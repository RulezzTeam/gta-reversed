_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0114d480`

> **Function:** `FUN_0114d480` | **Entry:** `0x114d480` | **Total ops:** 1273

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
| `FUN_0114db30` | `0x114db30` | — | [method.md](../FUN_0114db30_0x114db30/method.md) | No |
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
| uint | uint | — |
| int | int | — |
| char | char | — |
| undefined4 | undefined4 | — |
| uint[3] | uint[3 | — |
| void * | void | — |
| undefined * | undefined | — |
| byte | byte | — |
| uint[2] | uint[2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x114d489` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x114d48d` | **COPY** | `(stack, 0xfffffffffffffff5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x114d491` | **PTRSUB** | `(stack, 0xfffffffffffffcdc, 4)` | `(const, 0x0, 4), (const, 0x1153b90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x114d49b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x114d4a9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a2d0, 8), (unique, 0x100003a1, 4), (unique, 0x...` | Direct function call |
| 5 | `0x114d4a9` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x114d4a9` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x114d4a9` | **INDIRECT** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x114d4a9` | **INDIRECT** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x114d4a9` | **INDIRECT** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x114d4a9` | **INDIRECT** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x114d4a9` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x114d4a9` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x114d4a9` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x114d4a9` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x114d4a9` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x114d4a9` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x114d4a9` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x114d4a9` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x114d4a9` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x114d4a9` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x114d4a9` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x114d4a9` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x114d4a9` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x114d4a9` | **INDIRECT** | `(stack, 0xfffffffffffffcc4, 4)` | `(stack, 0xfffffffffffffcc4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x114d4a9` | **INDIRECT** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x114d4a9` | **INDIRECT** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x114d4a9` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x114d4a9` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x114d4a9` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x114d4a9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x114d4a9` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x114d4a9` | **PTRSUB** | `(unique, 0x100003a1, 4)` | `(const, 0x0, 4), (const, 0x1153b90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x114d4b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x114d4be` | **CBRANCH** | `` | `(ram, 0x114d8e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x114d4c4` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x114d4c8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffce8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x114d4cf` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x114d4dd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a350, 8), (stack, 0xfffffffffffffcdc, 4), (uni...` | Direct function call |
| 39 | `0x114d4dd` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x114d4dd` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x114d4dd` | **INDIRECT** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x114d4dd` | **INDIRECT** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x114d4dd` | **INDIRECT** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x114d4dd` | **INDIRECT** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x114d4dd` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x114d4dd` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x114d4dd` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x114d4dd` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x114d4dd` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x114d4dd` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x114d4dd` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x114d4dd` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x114d4dd` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x114d4dd` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x114d4dd` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x114d4dd` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x114d4dd` | **INDIRECT** | `(stack, 0xfffffffffffffcc4, 4)` | `(stack, 0xfffffffffffffcc4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x114d4dd` | **INDIRECT** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x114d4dd` | **INDIRECT** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x114d4dd` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x114d4dd` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x114d4dd` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(register, 0x0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x114d4dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x114d4dd` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x114d4eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x114d4f2` | **CBRANCH** | `` | `(ram, 0x114d6e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x114d4f8` | **COPY** | `(stack, 0xfffffffffffffcd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x114d502` | **BRANCH** | `` | `(ram, 0x114d513, 1)` | Unconditional jump to target address |
| 69 | `0x114d502` | **COPY** | `(unique, 0x1000039d, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x114d50a` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 71 | `0x114d513` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x114d513` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x114d513` | **MULTIEQUAL** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (stack, 0xfffffffffffff85...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x114d513` | **MULTIEQUAL** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (stack, 0xfffffffffffff85...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x114d513` | **MULTIEQUAL** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x114d513` | **MULTIEQUAL** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x114d513` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x114d513` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x114d513` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x114d513` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc9...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x114d513` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x114d513` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x114d513` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x114d513` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x114d513` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x114d513` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x114d513` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcc4, 4)` | `(stack, 0xfffffffffffffcc4, 4), (stack, 0xfffffffffffffcc...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x114d513` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x114d513` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x114d513` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x114d513` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x114d513` | **MULTIEQUAL** | `(stack, 0xfffffffffffffce4, 4)` | `(unique, 0x1000039d, 4), (stack, 0xfffffffffffffce4, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x114d513` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x114d513` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x114d51a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 96 | `0x114d51a` | **CBRANCH** | `` | `(ram, 0x114d596, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x114d51c` | **COPY** | `(stack, 0xfffffffffffffcd7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x114d523` | **COPY** | `(stack, 0xfffffffffffffcd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x114d52d` | **BRANCH** | `` | `(ram, 0x114d53e, 1)` | Unconditional jump to target address |
| | | | | | |
| 100 | `0x114d535` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 101 | `0x114d53e` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x114d53e` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x114d53e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (stack, 0xfffffffffffff85...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x114d53e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (stack, 0xfffffffffffff85...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x114d53e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x114d53e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x114d53e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x114d53e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x114d53e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x114d53e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc9...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x114d53e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x114d53e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x114d53e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x114d53e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x114d53e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x114d53e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x114d53e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcc4, 4)` | `(stack, 0xfffffffffffffcc4, 4), (stack, 0xfffffffffffffcc...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x114d53e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x114d53e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x114d53e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x114d53e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x114d53e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (stack, 0xfffffffffffffce...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x114d53e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x114d53e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 125 | `0x114d545` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffcd0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 126 | `0x114d545` | **CBRANCH** | `` | `(ram, 0x114d576, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x114d547` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 128 | `0x114d54e` | **CALLIND** | `` | `(ram, 0x1557682, 4), (unique, 0x6800, 4)` | Indirect (virtual/computed) function call |
| 129 | `0x114d54e` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x114d54e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x114d54e` | **INDIRECT** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x114d54e` | **INDIRECT** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x114d54e` | **INDIRECT** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x114d54e` | **INDIRECT** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x114d54e` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x114d54e` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x114d54e` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x114d54e` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x114d54e` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x114d54e` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x114d54e` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x114d54e` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x114d54e` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x114d54e` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x114d54e` | **INDIRECT** | `(stack, 0xfffffffffffffcc4, 4)` | `(stack, 0xfffffffffffffcc4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x114d54e` | **INDIRECT** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x114d54e` | **INDIRECT** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x114d54e` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x114d54e` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x114d54e` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x114d54e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x114d54e` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x114d561` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffcc4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 154 | `0x114d56a` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 155 | `0x114d56a` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 156 | `0x114d56a` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xfffffffffffffcd0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 157 | `0x114d56c` | **INT_OR** | `(register, 0x8, 1)` | `(stack, 0xfffffffffffffcd7, 1), (unique, 0x1000038c, 1)` | Bitwise OR |
| | | | | | |
| 158 | `0x114d56e` | **SUBPIECE** | `(unique, 0x1000038c, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 159 | `0x114d58a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 160 | `0x114d58a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x114d58a` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x114d58a` | **PTRSUB** | `(unique, 0x100003bd, 4)` | `(register, 0x10, 4), (const, 0xfffffdf0, 4)` | Pointer subtraction or struct field offset access |
| 163 | `0x114d58a` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100003bd, 4), (stack, 0xfffffffffffffcd8, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x114d5a9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c14d, 8), (const, 0x8, 4)` | Direct function call |
| 165 | `0x114d5a9` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x114d5a9` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x114d5a9` | **INDIRECT** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x114d5a9` | **INDIRECT** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x114d5a9` | **INDIRECT** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x114d5a9` | **INDIRECT** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x114d5a9` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x114d5a9` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x114d5a9` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x114d5a9` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x114d5a9` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x114d5a9` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x114d5a9` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x114d5a9` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x114d5a9` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x114d5a9` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x114d5a9` | **INDIRECT** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x114d5a9` | **INDIRECT** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x114d5a9` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x114d5a9` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x114d5a9` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x114d5a9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x114d5a9` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x114d5c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 189 | `0x114d5ca` | **CBRANCH** | `` | `(ram, 0x114d61e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x114d5cc` | **COPY** | `(stack, 0xfffffffffffffcbc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x114d5d6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 192 | `0x114d5e6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 193 | `0x114d5ef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x114db30, 8), (const, 0x1, 4), (unique, 0x6800, 4)...` | Direct function call |
| 194 | `0x114d5ef` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x114d5ef` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x114d5ef` | **INDIRECT** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x114d5ef` | **INDIRECT** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x114d5ef` | **INDIRECT** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x114d5ef` | **INDIRECT** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x114d5ef` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x114d5ef` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x114d5ef` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x114d5ef` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x114d5ef` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x114d5ef` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x114d5ef` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x114d5ef` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x114d5ef` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x114d5ef` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(register, 0x0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x114d5ef` | **INDIRECT** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x114d5ef` | **INDIRECT** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x114d5ef` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x114d5ef` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x114d5ef` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x114d5ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x114d5ef` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x114d5fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 218 | `0x114d604` | **CBRANCH** | `` | `(ram, 0x114d61e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x114d60f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 220 | `0x114d616` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 221 | `0x114d616` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x114d616` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x114d616` | **INDIRECT** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x114d616` | **INDIRECT** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x114d616` | **INDIRECT** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x114d616` | **INDIRECT** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x114d616` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x114d616` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x114d616` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x114d616` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x114d616` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x114d616` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x114d616` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x114d616` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x114d616` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(register, 0x0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x114d616` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x114d616` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x114d616` | **INDIRECT** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x114d616` | **INDIRECT** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x114d616` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x114d616` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x114d616` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x114d616` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x114d616` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 245 | `0x114d61e` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4), (ram, 0x1557682...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x114d61e` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x114d61e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (stack, 0xfffffffffffff85...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x114d61e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (stack, 0xfffffffffffff85...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x114d61e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x114d61e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x114d61e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x114d61e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x114d61e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x114d61e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc9...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x114d61e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x114d61e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x114d61e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x114d61e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x114d61e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x114d61e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x114d61e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcc0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffcc0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x114d61e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x114d61e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x114d61e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x114d61e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x114d61e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (stack, 0xfffffffffffffce...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x114d61e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x114d61e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 269 | `0x114d631` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c14d, 8), (const, 0x8, 4)` | Direct function call |
| 270 | `0x114d631` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x114d631` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x114d631` | **INDIRECT** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x114d631` | **INDIRECT** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x114d631` | **INDIRECT** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x114d631` | **INDIRECT** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x114d631` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x114d631` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x114d631` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x114d631` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x114d631` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x114d631` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x114d631` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x114d631` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x114d631` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x114d631` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x114d631` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x114d631` | **INDIRECT** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x114d631` | **INDIRECT** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x114d631` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x114d631` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x114d631` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x114d631` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x114d631` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 294 | `0x114d64b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 295 | `0x114d652` | **CBRANCH** | `` | `(ram, 0x114d6a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x114d654` | **COPY** | `(stack, 0xfffffffffffffcb0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 297 | `0x114d65e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 298 | `0x114d66e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdf0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 299 | `0x114d677` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x114db30, 8), (const, 0x1, 4), (unique, 0x6800, 4)...` | Direct function call |
| 300 | `0x114d677` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x114d677` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x114d677` | **INDIRECT** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x114d677` | **INDIRECT** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x114d677` | **INDIRECT** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x114d677` | **INDIRECT** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x114d677` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x114d677` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x114d677` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x114d677` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x114d677` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x114d677` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x114d677` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x114d677` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(register, 0x0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x114d677` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x114d677` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x114d677` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x114d677` | **INDIRECT** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x114d677` | **INDIRECT** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x114d677` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x114d677` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x114d677` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x114d677` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x114d677` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 324 | `0x114d685` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 325 | `0x114d68c` | **CBRANCH** | `` | `(ram, 0x114d6a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x114d697` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdf0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 327 | `0x114d69e` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 328 | `0x114d69e` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x114d69e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x114d69e` | **INDIRECT** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x114d69e` | **INDIRECT** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x114d69e` | **INDIRECT** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x114d69e` | **INDIRECT** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x114d69e` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x114d69e` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x114d69e` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x114d69e` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x114d69e` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x114d69e` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x114d69e` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(register, 0x0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x114d69e` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x114d69e` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x114d69e` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x114d69e` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x114d69e` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x114d69e` | **INDIRECT** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x114d69e` | **INDIRECT** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x114d69e` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x114d69e` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x114d69e` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x114d69e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x114d69e` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 353 | `0x114d6a6` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4), (ram, 0x1557682...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x114d6a6` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x114d6a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (stack, 0xfffffffffffff85...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x114d6a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (stack, 0xfffffffffffff85...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x114d6a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x114d6a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x114d6a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x114d6a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x114d6a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x114d6a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc9...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x114d6a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x114d6a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x114d6a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x114d6a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x114d6a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb4, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffcb4, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x114d6a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x114d6a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x114d6a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (stack, 0xfffffffffffffcc...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x114d6a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x114d6a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x114d6a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x114d6a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x114d6a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (stack, 0xfffffffffffffce...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x114d6a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x114d6a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 378 | `0x114d6ae` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 379 | `0x114d6b5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffce8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 380 | `0x114d6bc` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 381 | `0x114d6ca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a3a0, 8), (stack, 0xfffffffffffffcdc, 4), (uni...` | Direct function call |
| 382 | `0x114d6ca` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x114d6ca` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x114d6ca` | **INDIRECT** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x114d6ca` | **INDIRECT** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x114d6ca` | **INDIRECT** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x114d6ca` | **INDIRECT** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x114d6ca` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x114d6ca` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x114d6ca` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x114d6ca` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x114d6ca` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x114d6ca` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x114d6ca` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x114d6ca` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x114d6ca` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x114d6ca` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x114d6ca` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x114d6ca` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x114d6ca` | **INDIRECT** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x114d6ca` | **INDIRECT** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x114d6ca` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x114d6ca` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x114d6ca` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x114d6ca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x114d6ca` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 407 | `0x114d6d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 408 | `0x114d6df` | **CBRANCH** | `` | `(ram, 0x114d6e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 409 | `0x114d6e1` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 410 | `0x114d6e5` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4), (ram, 0x1557682...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x114d6e5` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x114d6e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (stack, 0xfffffffffffff85...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x114d6e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (stack, 0xfffffffffffff85...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x114d6e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x114d6e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x114d6e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x114d6e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x114d6e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x114d6e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc9...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x114d6e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x114d6e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x114d6e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x114d6e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x114d6e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x114d6e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x114d6e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x114d6e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (stack, 0xfffffffffffffcc...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x114d6e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x114d6e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x114d6e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x114d6e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x114d6e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffce4, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x114d6e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 434 | `0x114d6ed` | **COPY** | `(stack, 0xfffffffffffffff5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 435 | `0x114d6f1` | **COPY** | `(stack, 0xfffffffffffffca8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 436 | `0x114d6fb` | **BRANCH** | `` | `(ram, 0x114d70c, 1)` | Unconditional jump to target address |
| | | | | | |
| 437 | `0x114d703` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 438 | `0x114d70c` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x114d70c` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x114d70c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (stack, 0xfffffffffffff85...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x114d70c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (stack, 0xfffffffffffff85...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x114d70c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x114d70c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x114d70c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x114d70c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x114d70c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x114d70c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc9...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x114d70c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x114d70c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x114d70c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x114d70c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x114d70c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x114d70c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x114d70c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x114d70c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x114d70c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (stack, 0xfffffffffffffcc...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x114d70c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x114d70c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x114d70c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x114d70c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x114d70c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (stack, 0xfffffffffffffce...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x114d70c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x114d70c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 464 | `0x114d713` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 465 | `0x114d713` | **CBRANCH** | `` | `(ram, 0x114d78f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 466 | `0x114d715` | **COPY** | `(stack, 0xfffffffffffffca7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 467 | `0x114d71c` | **COPY** | `(stack, 0xfffffffffffffca0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 468 | `0x114d726` | **BRANCH** | `` | `(ram, 0x114d737, 1)` | Unconditional jump to target address |
| | | | | | |
| 469 | `0x114d72e` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 470 | `0x114d737` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x114d737` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x114d737` | **MULTIEQUAL** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (stack, 0xfffffffffffff85...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x114d737` | **MULTIEQUAL** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (stack, 0xfffffffffffff85...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x114d737` | **MULTIEQUAL** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x114d737` | **MULTIEQUAL** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x114d737` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x114d737` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x114d737` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x114d737` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc9...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x114d737` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x114d737` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x114d737` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x114d737` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x114d737` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x114d737` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x114d737` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x114d737` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x114d737` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (stack, 0xfffffffffffffcc...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x114d737` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x114d737` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x114d737` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x114d737` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x114d737` | **MULTIEQUAL** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (stack, 0xfffffffffffffce...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x114d737` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x114d737` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 496 | `0x114d73e` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 497 | `0x114d73e` | **CBRANCH** | `` | `(ram, 0x114d76f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 498 | `0x114d740` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffc94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 499 | `0x114d747` | **CALLIND** | `` | `(ram, 0x1557682, 4), (unique, 0x6800, 4)` | Indirect (virtual/computed) function call |
| 500 | `0x114d747` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x114d747` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x114d747` | **INDIRECT** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x114d747` | **INDIRECT** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x114d747` | **INDIRECT** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x114d747` | **INDIRECT** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x114d747` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x114d747` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x114d747` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x114d747` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x114d747` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x114d747` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x114d747` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x114d747` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x114d747` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x114d747` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x114d747` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x114d747` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x114d747` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x114d747` | **INDIRECT** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x114d747` | **INDIRECT** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x114d747` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x114d747` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x114d747` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x114d747` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x114d747` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 526 | `0x114d75a` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 527 | `0x114d763` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 528 | `0x114d763` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 529 | `0x114d763` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 530 | `0x114d765` | **INT_OR** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffffca7, 1), (unique, 0x10000386, 1)` | Bitwise OR |
| | | | | | |
| 531 | `0x114d767` | **SUBPIECE** | `(unique, 0x10000386, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 532 | `0x114d783` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 533 | `0x114d783` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x114d783` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x114d783` | **PTRSUB** | `(unique, 0x100003f5, 4)` | `(register, 0x10, 4), (const, 0xfffffcec, 4)` | Pointer subtraction or struct field offset access |
| 536 | `0x114d783` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100003f5, 4), (stack, 0xfffffffffffffca8, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 537 | `0x114d797` | **COPY** | `(stack, 0xfffffffffffffce8, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 538 | `0x114d7a1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffce8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 539 | `0x114d7a8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 540 | `0x114d7b6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a430, 8), (stack, 0xfffffffffffffcdc, 4), (uni...` | Direct function call |
| 541 | `0x114d7b6` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x114d7b6` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x114d7b6` | **INDIRECT** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x114d7b6` | **INDIRECT** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x114d7b6` | **INDIRECT** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x114d7b6` | **INDIRECT** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x114d7b6` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x114d7b6` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x114d7b6` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x114d7b6` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x114d7b6` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x114d7b6` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x114d7b6` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x114d7b6` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x114d7b6` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x114d7b6` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x114d7b6` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x114d7b6` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x114d7b6` | **INDIRECT** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x114d7b6` | **INDIRECT** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x114d7b6` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x114d7b6` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x114d7b6` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x114d7b6` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x114d7b6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x114d7b6` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 567 | `0x114d7c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 568 | `0x114d7cb` | **CBRANCH** | `` | `(ram, 0x114d8b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 569 | `0x114d7d1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 570 | `0x114d7d8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffb8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 571 | `0x114d7df` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 572 | `0x114d7ed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a480, 8), (stack, 0xfffffffffffffcdc, 4), (uni...` | Direct function call |
| 573 | `0x114d7ed` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x114d7ed` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x114d7ed` | **INDIRECT** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x114d7ed` | **INDIRECT** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x114d7ed` | **INDIRECT** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x114d7ed` | **INDIRECT** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x114d7ed` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x114d7ed` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x114d7ed` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x114d7ed` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x114d7ed` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x114d7ed` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x114d7ed` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x114d7ed` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x114d7ed` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x114d7ed` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x114d7ed` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x114d7ed` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x114d7ed` | **INDIRECT** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x114d7ed` | **INDIRECT** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x114d7ed` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x114d7ed` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x114d7ed` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(register, 0x0, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x114d7ed` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x114d7ed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x114d7ed` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 599 | `0x114d7fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 600 | `0x114d802` | **CBRANCH** | `` | `(ram, 0x114d8b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 601 | `0x114d813` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c14d, 8), (const, 0x8, 4)` | Direct function call |
| 602 | `0x114d813` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x114d813` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x114d813` | **INDIRECT** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x114d813` | **INDIRECT** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x114d813` | **INDIRECT** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x114d813` | **INDIRECT** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x114d813` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x114d813` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x114d813` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x114d813` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x114d813` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x114d813` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x114d813` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x114d813` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x114d813` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x114d813` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x114d813` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x114d813` | **INDIRECT** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x114d813` | **INDIRECT** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x114d813` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x114d813` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x114d813` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(register, 0x0, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x114d813` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x114d813` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x114d813` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 627 | `0x114d82d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 628 | `0x114d834` | **CBRANCH** | `` | `(ram, 0x114d888, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 629 | `0x114d836` | **COPY** | `(stack, 0xfffffffffffffb84, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 630 | `0x114d840` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffb84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 631 | `0x114d850` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffb90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 632 | `0x114d859` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x114db30, 8), (const, 0x2, 4), (unique, 0x6800, 4)...` | Direct function call |
| 633 | `0x114d859` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x114d859` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x114d859` | **INDIRECT** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x114d859` | **INDIRECT** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x114d859` | **INDIRECT** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x114d859` | **INDIRECT** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x114d859` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x114d859` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(register, 0x0, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x114d859` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x114d859` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x114d859` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x114d859` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x114d859` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x114d859` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x114d859` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x114d859` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x114d859` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x114d859` | **INDIRECT** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x114d859` | **INDIRECT** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x114d859` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x114d859` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x114d859` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x114d859` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x114d859` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x114d859` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 658 | `0x114d867` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 659 | `0x114d86e` | **CBRANCH** | `` | `(ram, 0x114d888, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 660 | `0x114d879` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffb90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 661 | `0x114d880` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 662 | `0x114d880` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x114d880` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x114d880` | **INDIRECT** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x114d880` | **INDIRECT** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x114d880` | **INDIRECT** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x114d880` | **INDIRECT** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x114d880` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(register, 0x0, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x114d880` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x114d880` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x114d880` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x114d880` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x114d880` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x114d880` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x114d880` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x114d880` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x114d880` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x114d880` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x114d880` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x114d880` | **INDIRECT** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x114d880` | **INDIRECT** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x114d880` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x114d880` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x114d880` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x114d880` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x114d880` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x114d880` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 688 | `0x114d888` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4), (ram, 0x1557682...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x114d888` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x114d888` | **MULTIEQUAL** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (stack, 0xfffffffffffff85...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x114d888` | **MULTIEQUAL** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (stack, 0xfffffffffffff85...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x114d888` | **MULTIEQUAL** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x114d888` | **MULTIEQUAL** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x114d888` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x114d888` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x114d888` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb88, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffb88, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x114d888` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x114d888` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x114d888` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x114d888` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x114d888` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x114d888` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x114d888` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x114d888` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x114d888` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (stack, 0xfffffffffffffcc...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x114d888` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x114d888` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x114d888` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x114d888` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x114d888` | **MULTIEQUAL** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (stack, 0xfffffffffffffce...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x114d888` | **MULTIEQUAL** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (stack, 0xfffffffffffffce...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x114d888` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x114d888` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 714 | `0x114d892` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 715 | `0x114d899` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffb90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 716 | `0x114d8a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c5b0, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 717 | `0x114d8a0` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x114d8a0` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x114d8a0` | **INDIRECT** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x114d8a0` | **INDIRECT** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x114d8a0` | **INDIRECT** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x114d8a0` | **INDIRECT** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x114d8a0` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x114d8a0` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x114d8a0` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x114d8a0` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x114d8a0` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x114d8a0` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x114d8a0` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x114d8a0` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x114d8a0` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x114d8a0` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x114d8a0` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x114d8a0` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x114d8a0` | **INDIRECT** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x114d8a0` | **INDIRECT** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x114d8a0` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x114d8a0` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x114d8a0` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x114d8a0` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x114d8a0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x114d8a0` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 743 | `0x114d8a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 744 | `0x114d8aa` | **CBRANCH** | `` | `(ram, 0x114d8b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 745 | `0x114d8ac` | **COPY** | `(stack, 0xfffffffffffffff5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 746 | `0x114d8b0` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4), (ram, 0x1557682...` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x114d8b0` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x114d8b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (stack, 0xfffffffffffff85...` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x114d8b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (stack, 0xfffffffffffff85...` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x114d8b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x114d8b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x114d8b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x114d8b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x114d8b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x114d8b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x114d8b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x114d8b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x114d8b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x114d8b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x114d8b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x114d8b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x114d8b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x114d8b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (stack, 0xfffffffffffffcc...` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x114d8b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x114d8b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x114d8b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x114d8b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x114d8b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffce4, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x114d8b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (stack, 0xfffffffffffffce...` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x114d8b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x114d8b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 772 | `0x114d8bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 773 | `0x114d8be` | **CBRANCH** | `` | `(ram, 0x114d8e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 774 | `0x114d8c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 775 | `0x114d8c6` | **CBRANCH** | `` | `(ram, 0x114d8e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 776 | `0x114d8c8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 777 | `0x114d8d6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a500, 8), (stack, 0xfffffffffffffcdc, 4), (uni...` | Direct function call |
| 778 | `0x114d8d6` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x114d8d6` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x114d8d6` | **INDIRECT** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x114d8d6` | **INDIRECT** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x114d8d6` | **INDIRECT** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x114d8d6` | **INDIRECT** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x114d8d6` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x114d8d6` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x114d8d6` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x114d8d6` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x114d8d6` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x114d8d6` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x114d8d6` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x114d8d6` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x114d8d6` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x114d8d6` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x114d8d6` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x114d8d6` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x114d8d6` | **INDIRECT** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x114d8d6` | **INDIRECT** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x114d8d6` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x114d8d6` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x114d8d6` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x114d8d6` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x114d8d6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x114d8d6` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 804 | `0x114d8e4` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4), (ram, 0x1557682...` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x114d8e4` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x114d8e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (stack, 0xfffffffffffff85...` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x114d8e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (stack, 0xfffffffffffff85...` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x114d8e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x114d8e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x114d8e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x114d8e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x114d8e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x114d8e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x114d8e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x114d8e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x114d8e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x114d8e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x114d8e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x114d8e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x114d8e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x114d8e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (stack, 0xfffffffffffffcc...` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x114d8e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 823 | `0x114d8e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 824 | `0x114d8e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x114d8e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 826 | `0x114d8e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffce4, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffce4, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 827 | `0x114d8e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (stack, 0xfffffffffffffce...` | SSA phi-node: merge values from multiple contro... |
| 828 | `0x114d8e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)