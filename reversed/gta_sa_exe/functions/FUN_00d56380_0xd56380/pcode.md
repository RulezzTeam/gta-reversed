_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00d56380`

> **Function:** `FUN_00d56380` | **Entry:** `0xd56380` | **Total ops:** 1309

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
| `operator_new` | `0x115c14d` | — | [method.md](../operator_new_0x115c14d/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `FUN_0108a3a0` | `0x108a3a0` | — | [method.md](../FUN_0108a3a0_0x108a3a0/method.md) | No |
| `FUN_0108a430` | `0x108a430` | — | [method.md](../FUN_0108a430_0x108a430/method.md) | No |
| `FUN_0108a480` | `0x108a480` | — | [method.md](../FUN_0108a480_0x108a480/method.md) | No |
| `_memcmp` | `0x115c5b0` | — | [method.md](../memcmp_0x115c5b0/method.md) | No |
| `FUN_0108a500` | `0x108a500` | — | [method.md](../FUN_0108a500_0x108a500/method.md) | No |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `FUN_0108a570` | `0x108a570` | — | [method.md](../FUN_0108a570_0x108a570/method.md) | No |
| `FUN_0108a540` | `0x108a540` | — | [method.md](../FUN_0108a540_0x108a540/method.md) | No |
| `_free` | `0x115be08` | — | [method.md](../free_0x115be08/method.md) | No |
| `FUN_0108a310` | `0x108a310` | — | [method.md](../FUN_0108a310_0x108a310/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| void * | void | — |
| int | int | — |
| uint[2] | uint[2 | — |
| char | char | — |
| byte | byte | — |
| uint[3] | uint[3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xd5638c` | **COPY** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0xd56392` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0xd56396` | **COPY** | `(stack, 0xfffffffffffffff5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0xd563a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0xd563a8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0xd563b6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a2d0, 8), (unique, 0x17200, 4), (unique, 0x680...` | Direct function call |
| 6 | `0xd563b6` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0xd563b6` | **INDIRECT** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0xd563b6` | **INDIRECT** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0xd563b6` | **INDIRECT** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0xd563b6` | **INDIRECT** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0xd563b6` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0xd563b6` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0xd563b6` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0xd563b6` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0xd563b6` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0xd563b6` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0xd563b6` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0xd563b6` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0xd563b6` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0xd563b6` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0xd563b6` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0xd563b6` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0xd563b6` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0xd563b6` | **INDIRECT** | `(stack, 0xfffffffffffffcc4, 4)` | `(stack, 0xfffffffffffffcc4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0xd563b6` | **INDIRECT** | `(stack, 0xfffffffffffffccc, 4)` | `(stack, 0xfffffffffffffccc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0xd563b6` | **INDIRECT** | `(stack, 0xfffffffffffffcd3, 1)` | `(stack, 0xfffffffffffffcd3, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0xd563b6` | **INDIRECT** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0xd563b6` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0xd563b6` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0xd563b6` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0xd563b6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0xd563b6` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0xd563c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0xd563cb` | **CBRANCH** | `` | `(ram, 0xd56806, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0xd563d1` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0xd563d5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffce8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0xd563dc` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0xd563ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a350, 8), (stack, 0xfffffffffffffcdc, 4), (uni...` | Direct function call |
| 39 | `0xd563ea` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0xd563ea` | **INDIRECT** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0xd563ea` | **INDIRECT** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0xd563ea` | **INDIRECT** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0xd563ea` | **INDIRECT** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0xd563ea` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0xd563ea` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0xd563ea` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0xd563ea` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0xd563ea` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0xd563ea` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0xd563ea` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0xd563ea` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0xd563ea` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0xd563ea` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0xd563ea` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0xd563ea` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0xd563ea` | **INDIRECT** | `(stack, 0xfffffffffffffcc4, 4)` | `(stack, 0xfffffffffffffcc4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0xd563ea` | **INDIRECT** | `(stack, 0xfffffffffffffccc, 4)` | `(stack, 0xfffffffffffffccc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0xd563ea` | **INDIRECT** | `(stack, 0xfffffffffffffcd3, 1)` | `(stack, 0xfffffffffffffcd3, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0xd563ea` | **INDIRECT** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0xd563ea` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0xd563ea` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0xd563ea` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(register, 0x0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0xd563ea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0xd563ea` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0xd563f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0xd563ff` | **CBRANCH** | `` | `(ram, 0xd56600, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0xd56405` | **COPY** | `(stack, 0xfffffffffffffcd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0xd5640f` | **BRANCH** | `` | `(ram, 0xd56420, 1)` | Unconditional jump to target address |
| 69 | `0xd5640f` | **COPY** | `(unique, 0x100003a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0xd56417` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 71 | `0xd56420` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0xd56420` | **MULTIEQUAL** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (stack, 0xfffffffffffff85...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0xd56420` | **MULTIEQUAL** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (stack, 0xfffffffffffff85...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0xd56420` | **MULTIEQUAL** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0xd56420` | **MULTIEQUAL** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0xd56420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0xd56420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0xd56420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0xd56420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc9...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0xd56420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0xd56420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0xd56420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0xd56420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0xd56420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0xd56420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0xd56420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0xd56420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (stack, 0xfffffffffffffcc...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0xd56420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcc4, 4)` | `(stack, 0xfffffffffffffcc4, 4), (stack, 0xfffffffffffffcc...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0xd56420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffccc, 4)` | `(stack, 0xfffffffffffffccc, 4), (stack, 0xfffffffffffffcc...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0xd56420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd3, 1)` | `(stack, 0xfffffffffffffcd3, 1), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0xd56420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0xd56420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0xd56420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0xd56420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffce4, 4)` | `(unique, 0x100003a0, 4), (stack, 0xfffffffffffffce4, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0xd56420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0xd56420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0xd56427` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 98 | `0xd56427` | **CBRANCH** | `` | `(ram, 0xd564a3, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0xd56429` | **COPY** | `(stack, 0xfffffffffffffcd3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0xd56430` | **COPY** | `(stack, 0xfffffffffffffccc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0xd5643a` | **BRANCH** | `` | `(ram, 0xd5644b, 1)` | Unconditional jump to target address |
| | | | | | |
| 102 | `0xd56442` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffccc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 103 | `0xd5644b` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0xd5644b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (stack, 0xfffffffffffff85...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0xd5644b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (stack, 0xfffffffffffff85...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0xd5644b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0xd5644b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0xd5644b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0xd5644b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0xd5644b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0xd5644b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc9...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0xd5644b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0xd5644b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0xd5644b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0xd5644b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0xd5644b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0xd5644b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0xd5644b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0xd5644b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (stack, 0xfffffffffffffcc...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0xd5644b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcc4, 4)` | `(stack, 0xfffffffffffffcc4, 4), (stack, 0xfffffffffffffcc...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0xd5644b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffccc, 4)` | `(stack, 0xfffffffffffffccc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0xd5644b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd3, 1)` | `(stack, 0xfffffffffffffcd3, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0xd5644b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0xd5644b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0xd5644b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0xd5644b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (stack, 0xfffffffffffffce...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0xd5644b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0xd5644b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0xd56452` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffccc, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 130 | `0xd56452` | **CBRANCH** | `` | `(ram, 0xd56483, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0xd56454` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 132 | `0xd5645b` | **CALLIND** | `` | `(ram, 0x1557682, 4), (unique, 0x6800, 4)` | Indirect (virtual/computed) function call |
| 133 | `0xd5645b` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0xd5645b` | **INDIRECT** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0xd5645b` | **INDIRECT** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0xd5645b` | **INDIRECT** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0xd5645b` | **INDIRECT** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0xd5645b` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0xd5645b` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0xd5645b` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0xd5645b` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0xd5645b` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0xd5645b` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0xd5645b` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0xd5645b` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0xd5645b` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0xd5645b` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0xd5645b` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0xd5645b` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0xd5645b` | **INDIRECT** | `(stack, 0xfffffffffffffcc4, 4)` | `(stack, 0xfffffffffffffcc4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0xd5645b` | **INDIRECT** | `(stack, 0xfffffffffffffccc, 4)` | `(stack, 0xfffffffffffffccc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0xd5645b` | **INDIRECT** | `(stack, 0xfffffffffffffcd3, 1)` | `(stack, 0xfffffffffffffcd3, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0xd5645b` | **INDIRECT** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0xd5645b` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0xd5645b` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0xd5645b` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0xd5645b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0xd5645b` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0xd5646e` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffcc4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 160 | `0xd56477` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 161 | `0xd56477` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 162 | `0xd56477` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xfffffffffffffccc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 163 | `0xd56479` | **INT_OR** | `(register, 0x8, 1)` | `(stack, 0xfffffffffffffcd3, 1), (unique, 0x1000038a, 1)` | Bitwise OR |
| | | | | | |
| 164 | `0xd5647b` | **SUBPIECE** | `(unique, 0x1000038a, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 165 | `0xd56497` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 166 | `0xd56497` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0xd56497` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0xd56497` | **PTRSUB** | `(unique, 0x100003bc, 4)` | `(register, 0x10, 4), (const, 0xfffffdf0, 4)` | Pointer subtraction or struct field offset access |
| 169 | `0xd56497` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100003bc, 4), (stack, 0xfffffffffffffcd4, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0xd564b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0xd564b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 172 | `0xd564b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0xd564b5` | **CBRANCH** | `` | `(ram, 0xd56532, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0xd564b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c14d, 8), (const, 0x8, 4)` | Direct function call |
| 175 | `0xd564b9` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0xd564b9` | **INDIRECT** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0xd564b9` | **INDIRECT** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0xd564b9` | **INDIRECT** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0xd564b9` | **INDIRECT** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0xd564b9` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0xd564b9` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0xd564b9` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0xd564b9` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0xd564b9` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0xd564b9` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0xd564b9` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0xd564b9` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0xd564b9` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0xd564b9` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0xd564b9` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0xd564b9` | **INDIRECT** | `(stack, 0xfffffffffffffccc, 4)` | `(stack, 0xfffffffffffffccc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0xd564b9` | **INDIRECT** | `(stack, 0xfffffffffffffcd3, 1)` | `(stack, 0xfffffffffffffcd3, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0xd564b9` | **INDIRECT** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0xd564b9` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0xd564b9` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0xd564b9` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0xd564b9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0xd564b9` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 199 | `0xd564d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 200 | `0xd564da` | **CBRANCH** | `` | `(ram, 0xd56532, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0xd564dc` | **COPY** | `(stack, 0xfffffffffffffcbc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0xd564e6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 203 | `0xd564f6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 204 | `0xd56505` | **LOAD** | `(unique, 0x10000484, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0xd56505` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (unique, 0x6800, 4...` | Indirect (virtual/computed) function call |
| 206 | `0xd56505` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0xd56505` | **INDIRECT** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0xd56505` | **INDIRECT** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0xd56505` | **INDIRECT** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0xd56505` | **INDIRECT** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0xd56505` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0xd56505` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0xd56505` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0xd56505` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0xd56505` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0xd56505` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0xd56505` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0xd56505` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0xd56505` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0xd56505` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0xd56505` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(register, 0x0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0xd56505` | **INDIRECT** | `(stack, 0xfffffffffffffccc, 4)` | `(stack, 0xfffffffffffffccc, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0xd56505` | **INDIRECT** | `(stack, 0xfffffffffffffcd3, 1)` | `(stack, 0xfffffffffffffcd3, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0xd56505` | **INDIRECT** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0xd56505` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0xd56505` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0xd56505` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0xd56505` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0xd56505` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0xd56505` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 231 | `0xd56505` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000484, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0xd56511` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 233 | `0xd56518` | **CBRANCH** | `` | `(ram, 0xd56532, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0xd56523` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 235 | `0xd5652a` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 236 | `0xd5652a` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0xd5652a` | **INDIRECT** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0xd5652a` | **INDIRECT** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0xd5652a` | **INDIRECT** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0xd5652a` | **INDIRECT** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0xd5652a` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0xd5652a` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0xd5652a` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0xd5652a` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0xd5652a` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0xd5652a` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0xd5652a` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0xd5652a` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0xd5652a` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0xd5652a` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(register, 0x0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0xd5652a` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0xd5652a` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0xd5652a` | **INDIRECT** | `(stack, 0xfffffffffffffccc, 4)` | `(stack, 0xfffffffffffffccc, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0xd5652a` | **INDIRECT** | `(stack, 0xfffffffffffffcd3, 1)` | `(stack, 0xfffffffffffffcd3, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0xd5652a` | **INDIRECT** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0xd5652a` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0xd5652a` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0xd5652a` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0xd5652a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0xd5652a` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 261 | `0xd56532` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4), (ram, 0x1557682...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0xd56532` | **MULTIEQUAL** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (stack, 0xfffffffffffff85...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0xd56532` | **MULTIEQUAL** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (stack, 0xfffffffffffff85...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0xd56532` | **MULTIEQUAL** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0xd56532` | **MULTIEQUAL** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0xd56532` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0xd56532` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0xd56532` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0xd56532` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc9...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0xd56532` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0xd56532` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0xd56532` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0xd56532` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0xd56532` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0xd56532` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0xd56532` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0xd56532` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0xd56532` | **MULTIEQUAL** | `(stack, 0xfffffffffffffccc, 4)` | `(stack, 0xfffffffffffffccc, 4), (stack, 0xfffffffffffffcc...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0xd56532` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd3, 1)` | `(stack, 0xfffffffffffffcd3, 1), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0xd56532` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0xd56532` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0xd56532` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0xd56532` | **MULTIEQUAL** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (stack, 0xfffffffffffffce...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0xd56532` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0xd56532` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 286 | `0xd56540` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0xd56540` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 288 | `0xd56540` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0xd56544` | **CBRANCH** | `` | `(ram, 0xd565c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0xd56548` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c14d, 8), (const, 0x8, 4)` | Direct function call |
| 291 | `0xd56548` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0xd56548` | **INDIRECT** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0xd56548` | **INDIRECT** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0xd56548` | **INDIRECT** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0xd56548` | **INDIRECT** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0xd56548` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0xd56548` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0xd56548` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0xd56548` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0xd56548` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0xd56548` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0xd56548` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0xd56548` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0xd56548` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0xd56548` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0xd56548` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0xd56548` | **INDIRECT** | `(stack, 0xfffffffffffffccc, 4)` | `(stack, 0xfffffffffffffccc, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0xd56548` | **INDIRECT** | `(stack, 0xfffffffffffffcd3, 1)` | `(stack, 0xfffffffffffffcd3, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0xd56548` | **INDIRECT** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0xd56548` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0xd56548` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0xd56548` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0xd56548` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0xd56548` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 315 | `0xd56562` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 316 | `0xd56569` | **CBRANCH** | `` | `(ram, 0xd565c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 317 | `0xd5656b` | **COPY** | `(stack, 0xfffffffffffffcb0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 318 | `0xd56575` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 319 | `0xd56585` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdf0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 320 | `0xd56594` | **LOAD** | `(unique, 0x10000488, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0xd56594` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (unique, 0x6800, 4...` | Indirect (virtual/computed) function call |
| 322 | `0xd56594` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0xd56594` | **INDIRECT** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0xd56594` | **INDIRECT** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0xd56594` | **INDIRECT** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0xd56594` | **INDIRECT** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0xd56594` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0xd56594` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0xd56594` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0xd56594` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0xd56594` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0xd56594` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0xd56594` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0xd56594` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(register, 0x0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0xd56594` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0xd56594` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0xd56594` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0xd56594` | **INDIRECT** | `(stack, 0xfffffffffffffccc, 4)` | `(stack, 0xfffffffffffffccc, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0xd56594` | **INDIRECT** | `(stack, 0xfffffffffffffcd3, 1)` | `(stack, 0xfffffffffffffcd3, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0xd56594` | **INDIRECT** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0xd56594` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0xd56594` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0xd56594` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0xd56594` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0xd56594` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0xd56594` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 347 | `0xd56594` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000488, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0xd565a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 349 | `0xd565a7` | **CBRANCH** | `` | `(ram, 0xd565c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 350 | `0xd565b2` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdf0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 351 | `0xd565b9` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 352 | `0xd565b9` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0xd565b9` | **INDIRECT** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0xd565b9` | **INDIRECT** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0xd565b9` | **INDIRECT** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0xd565b9` | **INDIRECT** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0xd565b9` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0xd565b9` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0xd565b9` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0xd565b9` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0xd565b9` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0xd565b9` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0xd565b9` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(register, 0x0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0xd565b9` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0xd565b9` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0xd565b9` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0xd565b9` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0xd565b9` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0xd565b9` | **INDIRECT** | `(stack, 0xfffffffffffffccc, 4)` | `(stack, 0xfffffffffffffccc, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0xd565b9` | **INDIRECT** | `(stack, 0xfffffffffffffcd3, 1)` | `(stack, 0xfffffffffffffcd3, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0xd565b9` | **INDIRECT** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0xd565b9` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0xd565b9` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0xd565b9` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0xd565b9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0xd565b9` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 377 | `0xd565c1` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4), (ram, 0x1557682...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0xd565c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (stack, 0xfffffffffffff85...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0xd565c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (stack, 0xfffffffffffff85...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0xd565c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0xd565c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0xd565c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0xd565c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0xd565c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0xd565c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc9...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0xd565c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0xd565c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0xd565c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0xd565c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0xd565c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0xd565c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0xd565c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0xd565c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (stack, 0xfffffffffffffcc...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0xd565c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffccc, 4)` | `(stack, 0xfffffffffffffccc, 4), (stack, 0xfffffffffffffcc...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0xd565c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd3, 1)` | `(stack, 0xfffffffffffffcd3, 1), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0xd565c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0xd565c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0xd565c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0xd565c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (stack, 0xfffffffffffffce...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0xd565c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0xd565c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 402 | `0xd565c9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 403 | `0xd565d0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffce8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 404 | `0xd565d7` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 405 | `0xd565e5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a3a0, 8), (stack, 0xfffffffffffffcdc, 4), (uni...` | Direct function call |
| 406 | `0xd565e5` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0xd565e5` | **INDIRECT** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0xd565e5` | **INDIRECT** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0xd565e5` | **INDIRECT** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0xd565e5` | **INDIRECT** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0xd565e5` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0xd565e5` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0xd565e5` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0xd565e5` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0xd565e5` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0xd565e5` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0xd565e5` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0xd565e5` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0xd565e5` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0xd565e5` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0xd565e5` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0xd565e5` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0xd565e5` | **INDIRECT** | `(stack, 0xfffffffffffffccc, 4)` | `(stack, 0xfffffffffffffccc, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0xd565e5` | **INDIRECT** | `(stack, 0xfffffffffffffcd3, 1)` | `(stack, 0xfffffffffffffcd3, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0xd565e5` | **INDIRECT** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0xd565e5` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0xd565e5` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0xd565e5` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0xd565e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0xd565e5` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 431 | `0xd565f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 432 | `0xd565fa` | **CBRANCH** | `` | `(ram, 0xd56600, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 433 | `0xd565fc` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 434 | `0xd56600` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4), (ram, 0x1557682...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0xd56600` | **MULTIEQUAL** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (stack, 0xfffffffffffff85...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0xd56600` | **MULTIEQUAL** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (stack, 0xfffffffffffff85...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0xd56600` | **MULTIEQUAL** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0xd56600` | **MULTIEQUAL** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0xd56600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0xd56600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0xd56600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0xd56600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc9...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0xd56600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0xd56600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0xd56600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0xd56600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0xd56600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0xd56600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0xd56600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0xd56600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (stack, 0xfffffffffffffcc...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0xd56600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffccc, 4)` | `(stack, 0xfffffffffffffccc, 4), (stack, 0xfffffffffffffcc...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0xd56600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd3, 1)` | `(stack, 0xfffffffffffffcd3, 1), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0xd56600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0xd56600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0xd56600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0xd56600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffce4, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0xd56600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 458 | `0xd56608` | **COPY** | `(stack, 0xfffffffffffffff5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 459 | `0xd5660c` | **COPY** | `(stack, 0xfffffffffffffca8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 460 | `0xd56616` | **BRANCH** | `` | `(ram, 0xd56627, 1)` | Unconditional jump to target address |
| | | | | | |
| 461 | `0xd5661e` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 462 | `0xd56627` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0xd56627` | **MULTIEQUAL** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (stack, 0xfffffffffffff85...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0xd56627` | **MULTIEQUAL** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (stack, 0xfffffffffffff85...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0xd56627` | **MULTIEQUAL** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0xd56627` | **MULTIEQUAL** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0xd56627` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0xd56627` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0xd56627` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0xd56627` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc9...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0xd56627` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0xd56627` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0xd56627` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0xd56627` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0xd56627` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0xd56627` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0xd56627` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0xd56627` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0xd56627` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (stack, 0xfffffffffffffcc...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0xd56627` | **MULTIEQUAL** | `(stack, 0xfffffffffffffccc, 4)` | `(stack, 0xfffffffffffffccc, 4), (stack, 0xfffffffffffffcc...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0xd56627` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd3, 1)` | `(stack, 0xfffffffffffffcd3, 1), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0xd56627` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0xd56627` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0xd56627` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0xd56627` | **MULTIEQUAL** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (stack, 0xfffffffffffffce...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0xd56627` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0xd56627` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 488 | `0xd5662e` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 489 | `0xd5662e` | **CBRANCH** | `` | `(ram, 0xd566aa, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 490 | `0xd56630` | **COPY** | `(stack, 0xfffffffffffffca7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 491 | `0xd56637` | **COPY** | `(stack, 0xfffffffffffffca0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 492 | `0xd56641` | **BRANCH** | `` | `(ram, 0xd56652, 1)` | Unconditional jump to target address |
| | | | | | |
| 493 | `0xd56649` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 494 | `0xd56652` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0xd56652` | **MULTIEQUAL** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (stack, 0xfffffffffffff85...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0xd56652` | **MULTIEQUAL** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (stack, 0xfffffffffffff85...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0xd56652` | **MULTIEQUAL** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0xd56652` | **MULTIEQUAL** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0xd56652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0xd56652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0xd56652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0xd56652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc9...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0xd56652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0xd56652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0xd56652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0xd56652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0xd56652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0xd56652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0xd56652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0xd56652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0xd56652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (stack, 0xfffffffffffffcc...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0xd56652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffccc, 4)` | `(stack, 0xfffffffffffffccc, 4), (stack, 0xfffffffffffffcc...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0xd56652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd3, 1)` | `(stack, 0xfffffffffffffcd3, 1), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0xd56652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0xd56652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0xd56652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0xd56652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (stack, 0xfffffffffffffce...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0xd56652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0xd56652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 520 | `0xd56659` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 521 | `0xd56659` | **CBRANCH** | `` | `(ram, 0xd5668a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 522 | `0xd5665b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffc94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 523 | `0xd56662` | **CALLIND** | `` | `(ram, 0x1557682, 4), (unique, 0x6800, 4)` | Indirect (virtual/computed) function call |
| 524 | `0xd56662` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0xd56662` | **INDIRECT** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0xd56662` | **INDIRECT** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0xd56662` | **INDIRECT** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0xd56662` | **INDIRECT** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0xd56662` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0xd56662` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0xd56662` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0xd56662` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0xd56662` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0xd56662` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0xd56662` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0xd56662` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0xd56662` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0xd56662` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0xd56662` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0xd56662` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0xd56662` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0xd56662` | **INDIRECT** | `(stack, 0xfffffffffffffccc, 4)` | `(stack, 0xfffffffffffffccc, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0xd56662` | **INDIRECT** | `(stack, 0xfffffffffffffcd3, 1)` | `(stack, 0xfffffffffffffcd3, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0xd56662` | **INDIRECT** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0xd56662` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0xd56662` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0xd56662` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0xd56662` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0xd56662` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 550 | `0xd56675` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 551 | `0xd5667e` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 552 | `0xd5667e` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 553 | `0xd5667e` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 554 | `0xd56680` | **INT_OR** | `(register, 0x8, 1)` | `(stack, 0xfffffffffffffca7, 1), (unique, 0x10000395, 1)` | Bitwise OR |
| | | | | | |
| 555 | `0xd56682` | **SUBPIECE** | `(unique, 0x10000395, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 556 | `0xd5669e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 557 | `0xd5669e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0xd5669e` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0xd5669e` | **PTRSUB** | `(unique, 0x10000404, 4)` | `(register, 0x10, 4), (const, 0xfffffcec, 4)` | Pointer subtraction or struct field offset access |
| 560 | `0xd5669e` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000404, 4), (stack, 0xfffffffffffffca8, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 561 | `0xd566b2` | **COPY** | `(stack, 0xfffffffffffffce8, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 562 | `0xd566bc` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffce8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 563 | `0xd566c3` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 564 | `0xd566d1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a430, 8), (stack, 0xfffffffffffffcdc, 4), (uni...` | Direct function call |
| 565 | `0xd566d1` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0xd566d1` | **INDIRECT** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0xd566d1` | **INDIRECT** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0xd566d1` | **INDIRECT** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0xd566d1` | **INDIRECT** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0xd566d1` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0xd566d1` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0xd566d1` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0xd566d1` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0xd566d1` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0xd566d1` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0xd566d1` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0xd566d1` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0xd566d1` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0xd566d1` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0xd566d1` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0xd566d1` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0xd566d1` | **INDIRECT** | `(stack, 0xfffffffffffffccc, 4)` | `(stack, 0xfffffffffffffccc, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0xd566d1` | **INDIRECT** | `(stack, 0xfffffffffffffcd3, 1)` | `(stack, 0xfffffffffffffcd3, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0xd566d1` | **INDIRECT** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0xd566d1` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0xd566d1` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0xd566d1` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0xd566d1` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0xd566d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0xd566d1` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 591 | `0xd566df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 592 | `0xd566e6` | **CBRANCH** | `` | `(ram, 0xd567d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 593 | `0xd566ec` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 594 | `0xd566f3` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffb8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 595 | `0xd566fa` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 596 | `0xd56708` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a480, 8), (stack, 0xfffffffffffffcdc, 4), (uni...` | Direct function call |
| 597 | `0xd56708` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0xd56708` | **INDIRECT** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0xd56708` | **INDIRECT** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0xd56708` | **INDIRECT** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0xd56708` | **INDIRECT** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0xd56708` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0xd56708` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0xd56708` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0xd56708` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0xd56708` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0xd56708` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0xd56708` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0xd56708` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0xd56708` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0xd56708` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0xd56708` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0xd56708` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0xd56708` | **INDIRECT** | `(stack, 0xfffffffffffffccc, 4)` | `(stack, 0xfffffffffffffccc, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0xd56708` | **INDIRECT** | `(stack, 0xfffffffffffffcd3, 1)` | `(stack, 0xfffffffffffffcd3, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0xd56708` | **INDIRECT** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0xd56708` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0xd56708` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0xd56708` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(register, 0x0, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0xd56708` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0xd56708` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0xd56708` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 623 | `0xd56716` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 624 | `0xd5671d` | **CBRANCH** | `` | `(ram, 0xd567d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 625 | `0xd56729` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 626 | `0xd56729` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 627 | `0xd56729` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 628 | `0xd5672d` | **CBRANCH** | `` | `(ram, 0xd567aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 629 | `0xd56731` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c14d, 8), (const, 0x8, 4)` | Direct function call |
| 630 | `0xd56731` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0xd56731` | **INDIRECT** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0xd56731` | **INDIRECT** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0xd56731` | **INDIRECT** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0xd56731` | **INDIRECT** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0xd56731` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0xd56731` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0xd56731` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0xd56731` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0xd56731` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0xd56731` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0xd56731` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0xd56731` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0xd56731` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0xd56731` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0xd56731` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0xd56731` | **INDIRECT** | `(stack, 0xfffffffffffffccc, 4)` | `(stack, 0xfffffffffffffccc, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0xd56731` | **INDIRECT** | `(stack, 0xfffffffffffffcd3, 1)` | `(stack, 0xfffffffffffffcd3, 1), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0xd56731` | **INDIRECT** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0xd56731` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0xd56731` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0xd56731` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(register, 0x0, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0xd56731` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0xd56731` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0xd56731` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 655 | `0xd5674b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 656 | `0xd56752` | **CBRANCH** | `` | `(ram, 0xd567aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 657 | `0xd56754` | **COPY** | `(stack, 0xfffffffffffffb84, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 658 | `0xd5675e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffb84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 659 | `0xd5676e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffb90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 660 | `0xd5677d` | **LOAD** | `(unique, 0x1000048c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 661 | `0xd5677d` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (unique, 0x6800, 4...` | Indirect (virtual/computed) function call |
| 662 | `0xd5677d` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0xd5677d` | **INDIRECT** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0xd5677d` | **INDIRECT** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0xd5677d` | **INDIRECT** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0xd5677d` | **INDIRECT** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0xd5677d` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0xd5677d` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(register, 0x0, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0xd5677d` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0xd5677d` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0xd5677d` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0xd5677d` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0xd5677d` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0xd5677d` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0xd5677d` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0xd5677d` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0xd5677d` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0xd5677d` | **INDIRECT** | `(stack, 0xfffffffffffffccc, 4)` | `(stack, 0xfffffffffffffccc, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0xd5677d` | **INDIRECT** | `(stack, 0xfffffffffffffcd3, 1)` | `(stack, 0xfffffffffffffcd3, 1), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0xd5677d` | **INDIRECT** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0xd5677d` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0xd5677d` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0xd5677d` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0xd5677d` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0xd5677d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0xd5677d` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0xd5677d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 688 | `0xd5677d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000048c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 689 | `0xd56789` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 690 | `0xd56790` | **CBRANCH** | `` | `(ram, 0xd567aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 691 | `0xd5679b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffb90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 692 | `0xd567a2` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 693 | `0xd567a2` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0xd567a2` | **INDIRECT** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0xd567a2` | **INDIRECT** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0xd567a2` | **INDIRECT** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0xd567a2` | **INDIRECT** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0xd567a2` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(register, 0x0, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0xd567a2` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0xd567a2` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0xd567a2` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0xd567a2` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0xd567a2` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0xd567a2` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0xd567a2` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0xd567a2` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0xd567a2` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0xd567a2` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0xd567a2` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0xd567a2` | **INDIRECT** | `(stack, 0xfffffffffffffccc, 4)` | `(stack, 0xfffffffffffffccc, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0xd567a2` | **INDIRECT** | `(stack, 0xfffffffffffffcd3, 1)` | `(stack, 0xfffffffffffffcd3, 1), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0xd567a2` | **INDIRECT** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0xd567a2` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0xd567a2` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0xd567a2` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0xd567a2` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0xd567a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0xd567a2` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 719 | `0xd567aa` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4), (ram, 0x1557682...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0xd567aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (stack, 0xfffffffffffff85...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0xd567aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (stack, 0xfffffffffffff85...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0xd567aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0xd567aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0xd567aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0xd567aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0xd567aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0xd567aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0xd567aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0xd567aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0xd567aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0xd567aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0xd567aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0xd567aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0xd567aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 735 | `0xd567aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (stack, 0xfffffffffffffcc...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0xd567aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffccc, 4)` | `(stack, 0xfffffffffffffccc, 4), (stack, 0xfffffffffffffcc...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0xd567aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd3, 1)` | `(stack, 0xfffffffffffffcd3, 1), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 738 | `0xd567aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 739 | `0xd567aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 740 | `0xd567aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 741 | `0xd567aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffce4, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffce4, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0xd567aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (stack, 0xfffffffffffffce...` | SSA phi-node: merge values from multiple contro... |
| 743 | `0xd567aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0xd567aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 745 | `0xd567b4` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 746 | `0xd567bb` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffb90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 747 | `0xd567c2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c5b0, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 748 | `0xd567c2` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0xd567c2` | **INDIRECT** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0xd567c2` | **INDIRECT** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0xd567c2` | **INDIRECT** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0xd567c2` | **INDIRECT** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0xd567c2` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0xd567c2` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0xd567c2` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0xd567c2` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0xd567c2` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0xd567c2` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0xd567c2` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0xd567c2` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0xd567c2` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0xd567c2` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0xd567c2` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0xd567c2` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0xd567c2` | **INDIRECT** | `(stack, 0xfffffffffffffccc, 4)` | `(stack, 0xfffffffffffffccc, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0xd567c2` | **INDIRECT** | `(stack, 0xfffffffffffffcd3, 1)` | `(stack, 0xfffffffffffffcd3, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0xd567c2` | **INDIRECT** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0xd567c2` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0xd567c2` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0xd567c2` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0xd567c2` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0xd567c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0xd567c2` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 774 | `0xd567ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 775 | `0xd567cc` | **CBRANCH** | `` | `(ram, 0xd567d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 776 | `0xd567ce` | **COPY** | `(stack, 0xfffffffffffffff5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 777 | `0xd567d2` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4), (ram, 0x1557682...` | SSA phi-node: merge values from multiple contro... |
| 778 | `0xd567d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (stack, 0xfffffffffffff85...` | SSA phi-node: merge values from multiple contro... |
| 779 | `0xd567d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (stack, 0xfffffffffffff85...` | SSA phi-node: merge values from multiple contro... |
| 780 | `0xd567d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0xd567d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| 782 | `0xd567d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 783 | `0xd567d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 784 | `0xd567d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 785 | `0xd567d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 786 | `0xd567d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 787 | `0xd567d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 788 | `0xd567d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 789 | `0xd567d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 790 | `0xd567d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 791 | `0xd567d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 792 | `0xd567d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 793 | `0xd567d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (stack, 0xfffffffffffffcc...` | SSA phi-node: merge values from multiple contro... |
| 794 | `0xd567d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffccc, 4)` | `(stack, 0xfffffffffffffccc, 4), (stack, 0xfffffffffffffcc...` | SSA phi-node: merge values from multiple contro... |
| 795 | `0xd567d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd3, 1)` | `(stack, 0xfffffffffffffcd3, 1), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 796 | `0xd567d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 797 | `0xd567d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 798 | `0xd567d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 799 | `0xd567d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffce4, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 800 | `0xd567d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (stack, 0xfffffffffffffce...` | SSA phi-node: merge values from multiple contro... |
| 801 | `0xd567d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 802 | `0xd567d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 803 | `0xd567de` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 804 | `0xd567e0` | **CBRANCH** | `` | `(ram, 0xd56806, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 805 | `0xd567e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 806 | `0xd567e8` | **CBRANCH** | `` | `(ram, 0xd56806, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 807 | `0xd567ea` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 808 | `0xd567f8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a500, 8), (stack, 0xfffffffffffffcdc, 4), (uni...` | Direct function call |
| 809 | `0xd567f8` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0xd567f8` | **INDIRECT** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0xd567f8` | **INDIRECT** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0xd567f8` | **INDIRECT** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0xd567f8` | **INDIRECT** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0xd567f8` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0xd567f8` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0xd567f8` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0xd567f8` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0xd567f8` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0xd567f8` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0xd567f8` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0xd567f8` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0xd567f8` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0xd567f8` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)