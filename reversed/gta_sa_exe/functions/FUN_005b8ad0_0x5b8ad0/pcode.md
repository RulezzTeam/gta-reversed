_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005b8ad0`

> **Function:** `FUN_005b8ad0` | **Entry:** `0x5b8ad0` | **Total ops:** 2950

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01567520` | `0x407460` | — | [method.md](../thunk_FUN_01567520_0x407460/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00611b90` | `0x611b90` | — | [method.md](../FUN_00611b90_0x611b90/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_005322a0` | `0x5322a0` | — | [method.md](../FUN_005322a0_0x5322a0/method.md) | No |
| `thunk_FUN_01562430` | `0x470660` | — | [method.md](../thunk_FUN_01562430_0x470660/method.md) | No |
| `FUN_005b82c0` | `0x5b82c0` | — | [method.md](../FUN_005b82c0_0x5b82c0/method.md) | No |
| `FUN_0072f4c0` | `0x72f4c0` | — | [method.md](../FUN_0072f4c0_0x72f4c0/method.md) | No |
| `operator_new` | `0x821195` | — | [method.md](../operator_new_0x821195/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined1 * | undefined1 | — |
| int * | int | — |
| undefined * | undefined | — |
| byte * | byte | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b8ad0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5b8ad2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83d53b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5b8add` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5b8add` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5b8ae7` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8e4cc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x5b8aec` | **COPY** | `(unique, 0x100001a3, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x5b8af0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (ram, 0x8a5a80, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x8e48d0, 4)` | `(ram, 0x8e48d0, 4), (ram, 0x8e48d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (ram, 0x8e4ae0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x8e4b94, 4)` | `(ram, 0x8e4b94, 4), (ram, 0x8e4b94, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x8e4b98, 4)` | `(ram, 0x8e4b98, 4), (ram, 0x8e4b98, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (ram, 0x8e4b9c, 1)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x8e4ba4, 4)` | `(ram, 0x8e4ba4, 4), (ram, 0x8e4ba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (ram, 0x8e4ca4, 1)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x8e4cac, 4)` | `(ram, 0x8e4cac, 4), (ram, 0x8e4cac, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x8e4cb0, 4)` | `(ram, 0x8e4cb0, 4), (ram, 0x8e4cb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x8e6a08, 1)` | `(ram, 0x8e6a08, 1), (ram, 0x8e6a08, 1)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x8e6a1c, 1)` | `(ram, 0x8e6a1c, 1), (ram, 0x8e6a1c, 1)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x8e6a30, 1)` | `(ram, 0x8e6a30, 1), (ram, 0x8e6a30, 1)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x8e6a44, 1)` | `(ram, 0x8e6a44, 1), (ram, 0x8e6a44, 1)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x8e6a58, 1)` | `(ram, 0x8e6a58, 1), (ram, 0x8e6a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x8e6a6c, 1)` | `(ram, 0x8e6a6c, 1), (ram, 0x8e6a6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x8e6a80, 1)` | `(ram, 0x8e6a80, 1), (ram, 0x8e6a80, 1)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x8e6a94, 1)` | `(ram, 0x8e6a94, 1), (ram, 0x8e6a94, 1)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x965460, 2)` | `(ram, 0x965460, 2), (ram, 0x965460, 2)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x965462, 2)` | `(ram, 0x965462, 2), (ram, 0x965462, 2)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x965474, 2)` | `(ram, 0x965474, 2), (ram, 0x965474, 2)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x965476, 2)` | `(ram, 0x965476, 2), (ram, 0x965476, 2)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x965488, 2)` | `(ram, 0x965488, 2), (ram, 0x965488, 2)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x96548a, 2)` | `(ram, 0x96548a, 2), (ram, 0x96548a, 2)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x96549c, 2)` | `(ram, 0x96549c, 2), (ram, 0x96549c, 2)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x96549e, 2)` | `(ram, 0x96549e, 2), (ram, 0x96549e, 2)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x9654b8, 4)` | `(ram, 0x9654b8, 4), (ram, 0x9654b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x9654f8, 4)` | `(ram, 0x9654f8, 4), (ram, 0x9654f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4), (ram, 0x965500, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x965510, 4)` | `(ram, 0x965510, 4), (ram, 0x965510, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x965518, 4)` | `(ram, 0x965518, 4), (ram, 0x965518, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0x965520, 4)` | `(ram, 0x965520, 4), (ram, 0x965520, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x5b8af0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001a3, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x5b8af0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x5b8af0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x5b8af0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x5b8af2` | **CALL** | `` | `(ram, 0x407460, 8)` | Direct function call |
| 62 | `0x5b8af2` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5b8af2` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5b8af2` | **INDIRECT** | `(ram, 0x8e48d0, 4)` | `(ram, 0x8e48d0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5b8af2` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5b8af2` | **INDIRECT** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5b8af2` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5b8af2` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5b8af2` | **INDIRECT** | `(ram, 0x8e4b94, 4)` | `(ram, 0x8e4b94, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5b8af2` | **INDIRECT** | `(ram, 0x8e4b98, 4)` | `(ram, 0x8e4b98, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5b8af2` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5b8af2` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5b8af2` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5b8af2` | **INDIRECT** | `(ram, 0x8e4ba4, 4)` | `(ram, 0x8e4ba4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5b8af2` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5b8af2` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5b8af2` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5b8af2` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5b8af2` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5b8af2` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5b8af2` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5b8af2` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5b8af2` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5b8af2` | **INDIRECT** | `(ram, 0x8e4cac, 4)` | `(ram, 0x8e4cac, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5b8af2` | **INDIRECT** | `(ram, 0x8e4cb0, 4)` | `(ram, 0x8e4cb0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5b8af2` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5b8af2` | **INDIRECT** | `(ram, 0x8e6a08, 1)` | `(ram, 0x8e6a08, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5b8af2` | **INDIRECT** | `(ram, 0x8e6a1c, 1)` | `(ram, 0x8e6a1c, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5b8af2` | **INDIRECT** | `(ram, 0x8e6a30, 1)` | `(ram, 0x8e6a30, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5b8af2` | **INDIRECT** | `(ram, 0x8e6a44, 1)` | `(ram, 0x8e6a44, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5b8af2` | **INDIRECT** | `(ram, 0x8e6a58, 1)` | `(ram, 0x8e6a58, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5b8af2` | **INDIRECT** | `(ram, 0x8e6a6c, 1)` | `(ram, 0x8e6a6c, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5b8af2` | **INDIRECT** | `(ram, 0x8e6a80, 1)` | `(ram, 0x8e6a80, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5b8af2` | **INDIRECT** | `(ram, 0x8e6a94, 1)` | `(ram, 0x8e6a94, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5b8af2` | **INDIRECT** | `(ram, 0x965460, 2)` | `(ram, 0x965460, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5b8af2` | **INDIRECT** | `(ram, 0x965462, 2)` | `(ram, 0x965462, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5b8af2` | **INDIRECT** | `(ram, 0x965474, 2)` | `(ram, 0x965474, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5b8af2` | **INDIRECT** | `(ram, 0x965476, 2)` | `(ram, 0x965476, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5b8af2` | **INDIRECT** | `(ram, 0x965488, 2)` | `(ram, 0x965488, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5b8af2` | **INDIRECT** | `(ram, 0x96548a, 2)` | `(ram, 0x96548a, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5b8af2` | **INDIRECT** | `(ram, 0x96549c, 2)` | `(ram, 0x96549c, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5b8af2` | **INDIRECT** | `(ram, 0x96549e, 2)` | `(ram, 0x96549e, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5b8af2` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5b8af2` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5b8af2` | **INDIRECT** | `(ram, 0x9654b8, 4)` | `(ram, 0x9654b8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5b8af2` | **INDIRECT** | `(ram, 0x9654f8, 4)` | `(ram, 0x9654f8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5b8af2` | **INDIRECT** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5b8af2` | **INDIRECT** | `(ram, 0x965510, 4)` | `(ram, 0x965510, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5b8af2` | **INDIRECT** | `(ram, 0x965518, 4)` | `(ram, 0x965518, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5b8af2` | **INDIRECT** | `(ram, 0x965520, 4)` | `(ram, 0x965520, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5b8af2` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5b8af2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5b8af2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5b8af2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5b8af2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x5b8af7` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x5b8b00` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100001a7, 4), (const, 0x9654b0, 4)` | Signed integer less-than (<) |
| 118 | `0x5b8b00` | **CBRANCH** | `` | `(ram, 0x5b8af0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 119 | `0x5b8b00` | **CAST** | `(unique, 0x100001a7, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x5b8b08` | **PTRSUB** | `(ram, 0x9654b4, 4)` | `(const, 0x0, 4), (const, 0x8e4cc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 121 | `0x5b8b12` | **PTRSUB** | `(ram, 0x8e4c60, 4)` | `(const, 0x0, 4), (const, 0x965460, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 122 | `0x5b8b1c` | **PTRSUB** | `(ram, 0x8e4c5c, 4)` | `(const, 0x0, 4), (const, 0x965474, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 123 | `0x5b8b26` | **PTRSUB** | `(ram, 0x8e4c58, 4)` | `(const, 0x0, 4), (const, 0x965488, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 124 | `0x5b8b30` | **PTRSUB** | `(ram, 0x8e4c54, 4)` | `(const, 0x0, 4), (const, 0x96549c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 125 | `0x5b8b3a` | **COPY** | `(ram, 0x965460, 2)` | `(const, 0x66c9, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x5b8b43` | **COPY** | `(ram, 0x965462, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x5b8b4a` | **COPY** | `(ram, 0x965474, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x5b8b51` | **COPY** | `(ram, 0x965476, 2)` | `(const, 0x66c8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x5b8b5a` | **COPY** | `(ram, 0x965488, 2)` | `(const, 0x66cb, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x5b8b63` | **COPY** | `(ram, 0x96548a, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x5b8b6a` | **COPY** | `(ram, 0x96549c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x5b8b71` | **COPY** | `(ram, 0x96549e, 2)` | `(const, 0x66ca, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x5b8b7a` | **COPY** | `(ram, 0x8e4b98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x5b8b80` | **COPY** | `(ram, 0x8e4b94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x5b8b86` | **COPY** | `(ram, 0x8e6a08, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x5b8b8d` | **COPY** | `(ram, 0x8e6a1c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x5b8b94` | **COPY** | `(ram, 0x8e6a30, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x5b8b9b` | **COPY** | `(ram, 0x8e6a44, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x5b8ba2` | **COPY** | `(ram, 0x8e6a58, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x5b8ba9` | **COPY** | `(ram, 0x8e6a6c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x5b8bb0` | **COPY** | `(ram, 0x8e6a80, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x5b8bb7` | **COPY** | `(ram, 0x8e6a94, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x5b8bbe` | **COPY** | `(ram, 0x8e4ca8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x5b8bc4` | **COPY** | `(ram, 0x9654b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x5b8bcb` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x5b8bd1` | **COPY** | `(ram, 0x8e4b90, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x5b8bd7` | **COPY** | `(ram, 0x8e4a58, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x5b8bde` | **COPY** | `(ram, 0x8e4ca4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x5b8be5` | **COPY** | `(ram, 0x8e4b9d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x5b8bec` | **COPY** | `(ram, 0x8e4b9c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x5b8bf3` | **COPY** | `(ram, 0x8e4ae0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x5b8bf9` | **COPY** | `(ram, 0x8e4b78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x5b8bff` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x8e4af8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 154 | `0x5b8c04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 155 | `0x5b8c04` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x5b8c04` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (ram, 0x8a5a80, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x5b8c04` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x5b8c04` | **INDIRECT** | `(ram, 0x8e48d0, 4)` | `(ram, 0x8e48d0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x8e48d0, 4)` | `(ram, 0x8e48d0, 4), (ram, 0x8e48d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x5b8c04` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x5b8c04` | **INDIRECT** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (ram, 0x8e4ae0, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x5b8c04` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x5b8c04` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x5b8c04` | **INDIRECT** | `(ram, 0x8e4b94, 4)` | `(ram, 0x8e4b94, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x8e4b94, 4)` | `(ram, 0x8e4b94, 4), (ram, 0x8e4b94, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x5b8c04` | **INDIRECT** | `(ram, 0x8e4b98, 4)` | `(ram, 0x8e4b98, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x8e4b98, 4)` | `(ram, 0x8e4b98, 4), (ram, 0x8e4b98, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x5b8c04` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (ram, 0x8e4b9c, 1)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x5b8c04` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x5b8c04` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x5b8c04` | **INDIRECT** | `(ram, 0x8e4ba4, 4)` | `(ram, 0x8e4ba4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x8e4ba4, 4)` | `(ram, 0x8e4ba4, 4), (ram, 0x8e4ba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x5b8c04` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x5b8c04` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x5b8c04` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x5b8c04` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x5b8c04` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x5b8c04` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x5b8c04` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x5b8c04` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (ram, 0x8e4ca4, 1)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x5b8c04` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x5b8c04` | **INDIRECT** | `(ram, 0x8e4cac, 4)` | `(ram, 0x8e4cac, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x8e4cac, 4)` | `(ram, 0x8e4cac, 4), (ram, 0x8e4cac, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x5b8c04` | **INDIRECT** | `(ram, 0x8e4cb0, 4)` | `(ram, 0x8e4cb0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x8e4cb0, 4)` | `(ram, 0x8e4cb0, 4), (ram, 0x8e4cb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x5b8c04` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x5b8c04` | **INDIRECT** | `(ram, 0x8e6a08, 1)` | `(ram, 0x8e6a08, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x8e6a08, 1)` | `(ram, 0x8e6a08, 1), (ram, 0x8e6a08, 1)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x5b8c04` | **INDIRECT** | `(ram, 0x8e6a1c, 1)` | `(ram, 0x8e6a1c, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x8e6a1c, 1)` | `(ram, 0x8e6a1c, 1), (ram, 0x8e6a1c, 1)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x5b8c04` | **INDIRECT** | `(ram, 0x8e6a30, 1)` | `(ram, 0x8e6a30, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x8e6a30, 1)` | `(ram, 0x8e6a30, 1), (ram, 0x8e6a30, 1)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x5b8c04` | **INDIRECT** | `(ram, 0x8e6a44, 1)` | `(ram, 0x8e6a44, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x8e6a44, 1)` | `(ram, 0x8e6a44, 1), (ram, 0x8e6a44, 1)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x5b8c04` | **INDIRECT** | `(ram, 0x8e6a58, 1)` | `(ram, 0x8e6a58, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x8e6a58, 1)` | `(ram, 0x8e6a58, 1), (ram, 0x8e6a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x5b8c04` | **INDIRECT** | `(ram, 0x8e6a6c, 1)` | `(ram, 0x8e6a6c, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x8e6a6c, 1)` | `(ram, 0x8e6a6c, 1), (ram, 0x8e6a6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x5b8c04` | **INDIRECT** | `(ram, 0x8e6a80, 1)` | `(ram, 0x8e6a80, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x8e6a80, 1)` | `(ram, 0x8e6a80, 1), (ram, 0x8e6a80, 1)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x5b8c04` | **INDIRECT** | `(ram, 0x8e6a94, 1)` | `(ram, 0x8e6a94, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x8e6a94, 1)` | `(ram, 0x8e6a94, 1), (ram, 0x8e6a94, 1)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x5b8c04` | **INDIRECT** | `(ram, 0x965460, 2)` | `(ram, 0x965460, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x965460, 2)` | `(ram, 0x965460, 2), (ram, 0x965460, 2)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x5b8c04` | **INDIRECT** | `(ram, 0x965462, 2)` | `(ram, 0x965462, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x965462, 2)` | `(ram, 0x965462, 2), (ram, 0x965462, 2)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x5b8c04` | **INDIRECT** | `(ram, 0x965474, 2)` | `(ram, 0x965474, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x965474, 2)` | `(ram, 0x965474, 2), (ram, 0x965474, 2)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x5b8c04` | **INDIRECT** | `(ram, 0x965476, 2)` | `(ram, 0x965476, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x965476, 2)` | `(ram, 0x965476, 2), (ram, 0x965476, 2)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x5b8c04` | **INDIRECT** | `(ram, 0x965488, 2)` | `(ram, 0x965488, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x965488, 2)` | `(ram, 0x965488, 2), (ram, 0x965488, 2)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x5b8c04` | **INDIRECT** | `(ram, 0x96548a, 2)` | `(ram, 0x96548a, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x96548a, 2)` | `(ram, 0x96548a, 2), (ram, 0x96548a, 2)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x5b8c04` | **INDIRECT** | `(ram, 0x96549c, 2)` | `(ram, 0x96549c, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x96549c, 2)` | `(ram, 0x96549c, 2), (ram, 0x96549c, 2)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x5b8c04` | **INDIRECT** | `(ram, 0x96549e, 2)` | `(ram, 0x96549e, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x96549e, 2)` | `(ram, 0x96549e, 2), (ram, 0x96549e, 2)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x5b8c04` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x5b8c04` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x5b8c04` | **INDIRECT** | `(ram, 0x9654b8, 4)` | `(ram, 0x9654b8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x9654b8, 4)` | `(ram, 0x9654b8, 4), (ram, 0x9654b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x5b8c04` | **INDIRECT** | `(ram, 0x9654f8, 4)` | `(ram, 0x9654f8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x9654f8, 4)` | `(ram, 0x9654f8, 4), (ram, 0x9654f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x5b8c04` | **INDIRECT** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4), (ram, 0x965500, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x5b8c04` | **INDIRECT** | `(ram, 0x965510, 4)` | `(ram, 0x965510, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x965510, 4)` | `(ram, 0x965510, 4), (ram, 0x965510, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x5b8c04` | **INDIRECT** | `(ram, 0x965518, 4)` | `(ram, 0x965518, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x965518, 4)` | `(ram, 0x965518, 4), (ram, 0x965518, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x5b8c04` | **INDIRECT** | `(ram, 0x965520, 4)` | `(ram, 0x965520, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0x965520, 4)` | `(ram, 0x965520, 4), (ram, 0x965520, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x5b8c04` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x5b8c04` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5b8c04` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x5b8c04` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xffffffda, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 259 | `0x5b8c0a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xffffffff...` | Store value to memory address |
| 260 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x8e48d0, 4)` | `(ram, 0x8e48d0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x8e4b94, 4)` | `(ram, 0x8e4b94, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x8e4b98, 4)` | `(ram, 0x8e4b98, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x8e4ba4, 4)` | `(ram, 0x8e4ba4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x8e4cac, 4)` | `(ram, 0x8e4cac, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x8e4cb0, 4)` | `(ram, 0x8e4cb0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x8e6a08, 1)` | `(ram, 0x8e6a08, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x8e6a1c, 1)` | `(ram, 0x8e6a1c, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x8e6a30, 1)` | `(ram, 0x8e6a30, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x8e6a44, 1)` | `(ram, 0x8e6a44, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x8e6a58, 1)` | `(ram, 0x8e6a58, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x8e6a6c, 1)` | `(ram, 0x8e6a6c, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x8e6a80, 1)` | `(ram, 0x8e6a80, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x8e6a94, 1)` | `(ram, 0x8e6a94, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x965460, 2)` | `(ram, 0x965460, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x965462, 2)` | `(ram, 0x965462, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x965474, 2)` | `(ram, 0x965474, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x965476, 2)` | `(ram, 0x965476, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x965488, 2)` | `(ram, 0x965488, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x96548a, 2)` | `(ram, 0x96548a, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x96549c, 2)` | `(ram, 0x96549c, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x96549e, 2)` | `(ram, 0x96549e, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x9654b8, 4)` | `(ram, 0x9654b8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x9654f8, 4)` | `(ram, 0x9654f8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x965510, 4)` | `(ram, 0x965510, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x965518, 4)` | `(ram, 0x965518, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5b8c0a` | **INDIRECT** | `(ram, 0x965520, 4)` | `(ram, 0x965520, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5b8c0a` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5b8c0a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 311 | `0x5b8c0c` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x5b8c14` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100001ab, 4), (const, 0x8e4b38, 4)` | Signed integer less-than (<) |
| 313 | `0x5b8c14` | **CBRANCH** | `` | `(ram, 0x5b8c04, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 314 | `0x5b8c14` | **CAST** | `(unique, 0x100001ab, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x5b8c18` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 316 | `0x5b8c1d` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 317 | `0x5b8c24` | **LOAD** | `(unique, 0x100001af, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 318 | `0x5b8c24` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x5b8c24` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (ram, 0x8a5a80, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x8e48d0, 4)` | `(ram, 0x8e48d0, 4), (ram, 0x8e48d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (ram, 0x8e4ae0, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x8e4b94, 4)` | `(ram, 0x8e4b94, 4), (ram, 0x8e4b94, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x8e4b98, 4)` | `(ram, 0x8e4b98, 4), (ram, 0x8e4b98, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (ram, 0x8e4b9c, 1)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x8e4ba4, 4)` | `(ram, 0x8e4ba4, 4), (ram, 0x8e4ba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (ram, 0x8e4ca4, 1)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x8e4cac, 4)` | `(ram, 0x8e4cac, 4), (ram, 0x8e4cac, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x8e4cb0, 4)` | `(ram, 0x8e4cb0, 4), (ram, 0x8e4cb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x8e6a08, 1)` | `(ram, 0x8e6a08, 1), (ram, 0x8e6a08, 1)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x8e6a1c, 1)` | `(ram, 0x8e6a1c, 1), (ram, 0x8e6a1c, 1)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x8e6a30, 1)` | `(ram, 0x8e6a30, 1), (ram, 0x8e6a30, 1)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x8e6a44, 1)` | `(ram, 0x8e6a44, 1), (ram, 0x8e6a44, 1)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x8e6a58, 1)` | `(ram, 0x8e6a58, 1), (ram, 0x8e6a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x8e6a6c, 1)` | `(ram, 0x8e6a6c, 1), (ram, 0x8e6a6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x8e6a80, 1)` | `(ram, 0x8e6a80, 1), (ram, 0x8e6a80, 1)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x8e6a94, 1)` | `(ram, 0x8e6a94, 1), (ram, 0x8e6a94, 1)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x965460, 2)` | `(ram, 0x965460, 2), (ram, 0x965460, 2)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x965462, 2)` | `(ram, 0x965462, 2), (ram, 0x965462, 2)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x965474, 2)` | `(ram, 0x965474, 2), (ram, 0x965474, 2)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x965476, 2)` | `(ram, 0x965476, 2), (ram, 0x965476, 2)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x965488, 2)` | `(ram, 0x965488, 2), (ram, 0x965488, 2)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x96548a, 2)` | `(ram, 0x96548a, 2), (ram, 0x96548a, 2)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x96549c, 2)` | `(ram, 0x96549c, 2), (ram, 0x96549c, 2)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x96549e, 2)` | `(ram, 0x96549e, 2), (ram, 0x96549e, 2)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x9654b8, 4)` | `(ram, 0x9654b8, 4), (ram, 0x9654b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x9654f8, 4)` | `(ram, 0x9654f8, 4), (ram, 0x9654f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4), (ram, 0x965500, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x965510, 4)` | `(ram, 0x965510, 4), (ram, 0x965510, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x965518, 4)` | `(ram, 0x965518, 4), (ram, 0x965518, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0x965520, 4)` | `(ram, 0x965520, 4), (ram, 0x965520, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x5b8c24` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x5b8c24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x5b8c24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x5b8c24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x5b8c24` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x5b8c26` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 376 | `0x5b8c28` | **CBRANCH** | `` | `(ram, 0x5b8c49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 377 | `0x5b8c2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 378 | `0x5b8c2a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 379 | `0x5b8c2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 380 | `0x5b8c2d` | **CBRANCH** | `` | `(ram, 0x5b8c49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 381 | `0x5b8c2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 382 | `0x5b8c31` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 383 | `0x5b8c31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 384 | `0x5b8c31` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 385 | `0x5b8c31` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5b8c31` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5b8c31` | **INDIRECT** | `(ram, 0x8e48d0, 4)` | `(ram, 0x8e48d0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5b8c31` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5b8c31` | **INDIRECT** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5b8c31` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5b8c31` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5b8c31` | **INDIRECT** | `(ram, 0x8e4b94, 4)` | `(ram, 0x8e4b94, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5b8c31` | **INDIRECT** | `(ram, 0x8e4b98, 4)` | `(ram, 0x8e4b98, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5b8c31` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5b8c31` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5b8c31` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5b8c31` | **INDIRECT** | `(ram, 0x8e4ba4, 4)` | `(ram, 0x8e4ba4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5b8c31` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5b8c31` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5b8c31` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5b8c31` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5b8c31` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5b8c31` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5b8c31` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5b8c31` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5b8c31` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5b8c31` | **INDIRECT** | `(ram, 0x8e4cac, 4)` | `(ram, 0x8e4cac, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5b8c31` | **INDIRECT** | `(ram, 0x8e4cb0, 4)` | `(ram, 0x8e4cb0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5b8c31` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5b8c31` | **INDIRECT** | `(ram, 0x8e6a08, 1)` | `(ram, 0x8e6a08, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5b8c31` | **INDIRECT** | `(ram, 0x8e6a1c, 1)` | `(ram, 0x8e6a1c, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5b8c31` | **INDIRECT** | `(ram, 0x8e6a30, 1)` | `(ram, 0x8e6a30, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5b8c31` | **INDIRECT** | `(ram, 0x8e6a44, 1)` | `(ram, 0x8e6a44, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5b8c31` | **INDIRECT** | `(ram, 0x8e6a58, 1)` | `(ram, 0x8e6a58, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x5b8c31` | **INDIRECT** | `(ram, 0x8e6a6c, 1)` | `(ram, 0x8e6a6c, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x5b8c31` | **INDIRECT** | `(ram, 0x8e6a80, 1)` | `(ram, 0x8e6a80, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x5b8c31` | **INDIRECT** | `(ram, 0x8e6a94, 1)` | `(ram, 0x8e6a94, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x5b8c31` | **INDIRECT** | `(ram, 0x965460, 2)` | `(ram, 0x965460, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x5b8c31` | **INDIRECT** | `(ram, 0x965462, 2)` | `(ram, 0x965462, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x5b8c31` | **INDIRECT** | `(ram, 0x965474, 2)` | `(ram, 0x965474, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5b8c31` | **INDIRECT** | `(ram, 0x965476, 2)` | `(ram, 0x965476, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5b8c31` | **INDIRECT** | `(ram, 0x965488, 2)` | `(ram, 0x965488, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5b8c31` | **INDIRECT** | `(ram, 0x96548a, 2)` | `(ram, 0x96548a, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5b8c31` | **INDIRECT** | `(ram, 0x96549c, 2)` | `(ram, 0x96549c, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5b8c31` | **INDIRECT** | `(ram, 0x96549e, 2)` | `(ram, 0x96549e, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5b8c31` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5b8c31` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5b8c31` | **INDIRECT** | `(ram, 0x9654b8, 4)` | `(ram, 0x9654b8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5b8c31` | **INDIRECT** | `(ram, 0x9654f8, 4)` | `(ram, 0x9654f8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5b8c31` | **INDIRECT** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5b8c31` | **INDIRECT** | `(ram, 0x965510, 4)` | `(ram, 0x965510, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5b8c31` | **INDIRECT** | `(ram, 0x965518, 4)` | `(ram, 0x965518, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5b8c31` | **INDIRECT** | `(ram, 0x965520, 4)` | `(ram, 0x965520, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5b8c31` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5b8c31` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5b8c31` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5b8c31` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5b8c31` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5b8c31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x5b8c34` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 1)` | Store value to memory address |
| 441 | `0x5b8c34` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5b8c34` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5b8c34` | **INDIRECT** | `(ram, 0x8e48d0, 4)` | `(ram, 0x8e48d0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5b8c34` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5b8c34` | **INDIRECT** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5b8c34` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5b8c34` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5b8c34` | **INDIRECT** | `(ram, 0x8e4b94, 4)` | `(ram, 0x8e4b94, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5b8c34` | **INDIRECT** | `(ram, 0x8e4b98, 4)` | `(ram, 0x8e4b98, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5b8c34` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5b8c34` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5b8c34` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5b8c34` | **INDIRECT** | `(ram, 0x8e4ba4, 4)` | `(ram, 0x8e4ba4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5b8c34` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5b8c34` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5b8c34` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5b8c34` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5b8c34` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5b8c34` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5b8c34` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5b8c34` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5b8c34` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5b8c34` | **INDIRECT** | `(ram, 0x8e4cac, 4)` | `(ram, 0x8e4cac, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5b8c34` | **INDIRECT** | `(ram, 0x8e4cb0, 4)` | `(ram, 0x8e4cb0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5b8c34` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5b8c34` | **INDIRECT** | `(ram, 0x8e6a08, 1)` | `(ram, 0x8e6a08, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5b8c34` | **INDIRECT** | `(ram, 0x8e6a1c, 1)` | `(ram, 0x8e6a1c, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5b8c34` | **INDIRECT** | `(ram, 0x8e6a30, 1)` | `(ram, 0x8e6a30, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5b8c34` | **INDIRECT** | `(ram, 0x8e6a44, 1)` | `(ram, 0x8e6a44, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5b8c34` | **INDIRECT** | `(ram, 0x8e6a58, 1)` | `(ram, 0x8e6a58, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5b8c34` | **INDIRECT** | `(ram, 0x8e6a6c, 1)` | `(ram, 0x8e6a6c, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5b8c34` | **INDIRECT** | `(ram, 0x8e6a80, 1)` | `(ram, 0x8e6a80, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5b8c34` | **INDIRECT** | `(ram, 0x8e6a94, 1)` | `(ram, 0x8e6a94, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5b8c34` | **INDIRECT** | `(ram, 0x965460, 2)` | `(ram, 0x965460, 2), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5b8c34` | **INDIRECT** | `(ram, 0x965462, 2)` | `(ram, 0x965462, 2), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5b8c34` | **INDIRECT** | `(ram, 0x965474, 2)` | `(ram, 0x965474, 2), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5b8c34` | **INDIRECT** | `(ram, 0x965476, 2)` | `(ram, 0x965476, 2), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5b8c34` | **INDIRECT** | `(ram, 0x965488, 2)` | `(ram, 0x965488, 2), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5b8c34` | **INDIRECT** | `(ram, 0x96548a, 2)` | `(ram, 0x96548a, 2), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5b8c34` | **INDIRECT** | `(ram, 0x96549c, 2)` | `(ram, 0x96549c, 2), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5b8c34` | **INDIRECT** | `(ram, 0x96549e, 2)` | `(ram, 0x96549e, 2), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5b8c34` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5b8c34` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5b8c34` | **INDIRECT** | `(ram, 0x9654b8, 4)` | `(ram, 0x9654b8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5b8c34` | **INDIRECT** | `(ram, 0x9654f8, 4)` | `(ram, 0x9654f8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5b8c34` | **INDIRECT** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5b8c34` | **INDIRECT** | `(ram, 0x965510, 4)` | `(ram, 0x965510, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5b8c34` | **INDIRECT** | `(ram, 0x965518, 4)` | `(ram, 0x965518, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5b8c34` | **INDIRECT** | `(ram, 0x965520, 4)` | `(ram, 0x965520, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5b8c34` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x5b8c34` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 492 | `0x5b8c37` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 493 | `0x5b8c39` | **INT_OR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise OR |
| | | | | | |
| 494 | `0x5b8c3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 495 | `0x5b8c3e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x8, 1)` | Store value to memory address |
| 496 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x8e48d0, 4)` | `(ram, 0x8e48d0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x8e4b94, 4)` | `(ram, 0x8e4b94, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x8e4b98, 4)` | `(ram, 0x8e4b98, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x8e4ba4, 4)` | `(ram, 0x8e4ba4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x8e4cac, 4)` | `(ram, 0x8e4cac, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x8e4cb0, 4)` | `(ram, 0x8e4cb0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x8e6a08, 1)` | `(ram, 0x8e6a08, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x8e6a1c, 1)` | `(ram, 0x8e6a1c, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x8e6a30, 1)` | `(ram, 0x8e6a30, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x8e6a44, 1)` | `(ram, 0x8e6a44, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x8e6a58, 1)` | `(ram, 0x8e6a58, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x8e6a6c, 1)` | `(ram, 0x8e6a6c, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x8e6a80, 1)` | `(ram, 0x8e6a80, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x8e6a94, 1)` | `(ram, 0x8e6a94, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x965460, 2)` | `(ram, 0x965460, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x965462, 2)` | `(ram, 0x965462, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x965474, 2)` | `(ram, 0x965474, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x965476, 2)` | `(ram, 0x965476, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x965488, 2)` | `(ram, 0x965488, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x96548a, 2)` | `(ram, 0x96548a, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x96549c, 2)` | `(ram, 0x96549c, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x96549e, 2)` | `(ram, 0x96549e, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x9654b8, 4)` | `(ram, 0x9654b8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x9654f8, 4)` | `(ram, 0x9654f8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x965510, 4)` | `(ram, 0x965510, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x965518, 4)` | `(ram, 0x965518, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x5b8c3e` | **INDIRECT** | `(ram, 0x965520, 4)` | `(ram, 0x965520, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x5b8c3e` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x5b8c3e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 547 | `0x5b8c40` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 548 | `0x5b8c40` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 549 | `0x5b8c40` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x5b8c40` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x5b8c40` | **INDIRECT** | `(ram, 0x8e48d0, 4)` | `(ram, 0x8e48d0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x5b8c40` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x5b8c40` | **INDIRECT** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x5b8c40` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x5b8c40` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x5b8c40` | **INDIRECT** | `(ram, 0x8e4b94, 4)` | `(ram, 0x8e4b94, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x5b8c40` | **INDIRECT** | `(ram, 0x8e4b98, 4)` | `(ram, 0x8e4b98, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x5b8c40` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x5b8c40` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x5b8c40` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x5b8c40` | **INDIRECT** | `(ram, 0x8e4ba4, 4)` | `(ram, 0x8e4ba4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x5b8c40` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5b8c40` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x5b8c40` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x5b8c40` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x5b8c40` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x5b8c40` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5b8c40` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5b8c40` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5b8c40` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5b8c40` | **INDIRECT** | `(ram, 0x8e4cac, 4)` | `(ram, 0x8e4cac, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5b8c40` | **INDIRECT** | `(ram, 0x8e4cb0, 4)` | `(ram, 0x8e4cb0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5b8c40` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5b8c40` | **INDIRECT** | `(ram, 0x8e6a08, 1)` | `(ram, 0x8e6a08, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5b8c40` | **INDIRECT** | `(ram, 0x8e6a1c, 1)` | `(ram, 0x8e6a1c, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5b8c40` | **INDIRECT** | `(ram, 0x8e6a30, 1)` | `(ram, 0x8e6a30, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5b8c40` | **INDIRECT** | `(ram, 0x8e6a44, 1)` | `(ram, 0x8e6a44, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5b8c40` | **INDIRECT** | `(ram, 0x8e6a58, 1)` | `(ram, 0x8e6a58, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x5b8c40` | **INDIRECT** | `(ram, 0x8e6a6c, 1)` | `(ram, 0x8e6a6c, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x5b8c40` | **INDIRECT** | `(ram, 0x8e6a80, 1)` | `(ram, 0x8e6a80, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5b8c40` | **INDIRECT** | `(ram, 0x8e6a94, 1)` | `(ram, 0x8e6a94, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x5b8c40` | **INDIRECT** | `(ram, 0x965460, 2)` | `(ram, 0x965460, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x5b8c40` | **INDIRECT** | `(ram, 0x965462, 2)` | `(ram, 0x965462, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x5b8c40` | **INDIRECT** | `(ram, 0x965474, 2)` | `(ram, 0x965474, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5b8c40` | **INDIRECT** | `(ram, 0x965476, 2)` | `(ram, 0x965476, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5b8c40` | **INDIRECT** | `(ram, 0x965488, 2)` | `(ram, 0x965488, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5b8c40` | **INDIRECT** | `(ram, 0x96548a, 2)` | `(ram, 0x96548a, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5b8c40` | **INDIRECT** | `(ram, 0x96549c, 2)` | `(ram, 0x96549c, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5b8c40` | **INDIRECT** | `(ram, 0x96549e, 2)` | `(ram, 0x96549e, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x5b8c40` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5b8c40` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x5b8c40` | **INDIRECT** | `(ram, 0x9654b8, 4)` | `(ram, 0x9654b8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5b8c40` | **INDIRECT** | `(ram, 0x9654f8, 4)` | `(ram, 0x9654f8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x5b8c40` | **INDIRECT** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x5b8c40` | **INDIRECT** | `(ram, 0x965510, 4)` | `(ram, 0x965510, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x5b8c40` | **INDIRECT** | `(ram, 0x965518, 4)` | `(ram, 0x965518, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x5b8c40` | **INDIRECT** | `(ram, 0x965520, 4)` | `(ram, 0x965520, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x5b8c40` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5b8c40` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 600 | `0x5b8c44` | **CBRANCH** | `` | `(ram, 0x5b8c49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 601 | `0x5b8c46` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 602 | `0x5b8c46` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 603 | `0x5b8c46` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x5b8c46` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x5b8c46` | **INDIRECT** | `(ram, 0x8e48d0, 4)` | `(ram, 0x8e48d0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x5b8c46` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x5b8c46` | **INDIRECT** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x5b8c46` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x5b8c46` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x5b8c46` | **INDIRECT** | `(ram, 0x8e4b94, 4)` | `(ram, 0x8e4b94, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x5b8c46` | **INDIRECT** | `(ram, 0x8e4b98, 4)` | `(ram, 0x8e4b98, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x5b8c46` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x5b8c46` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x5b8c46` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x5b8c46` | **INDIRECT** | `(ram, 0x8e4ba4, 4)` | `(ram, 0x8e4ba4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5b8c46` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x5b8c46` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x5b8c46` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5b8c46` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x5b8c46` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x5b8c46` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5b8c46` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x5b8c46` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x5b8c46` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x5b8c46` | **INDIRECT** | `(ram, 0x8e4cac, 4)` | `(ram, 0x8e4cac, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x5b8c46` | **INDIRECT** | `(ram, 0x8e4cb0, 4)` | `(ram, 0x8e4cb0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x5b8c46` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x5b8c46` | **INDIRECT** | `(ram, 0x8e6a08, 1)` | `(ram, 0x8e6a08, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x5b8c46` | **INDIRECT** | `(ram, 0x8e6a1c, 1)` | `(ram, 0x8e6a1c, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x5b8c46` | **INDIRECT** | `(ram, 0x8e6a30, 1)` | `(ram, 0x8e6a30, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x5b8c46` | **INDIRECT** | `(ram, 0x8e6a44, 1)` | `(ram, 0x8e6a44, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x5b8c46` | **INDIRECT** | `(ram, 0x8e6a58, 1)` | `(ram, 0x8e6a58, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x5b8c46` | **INDIRECT** | `(ram, 0x8e6a6c, 1)` | `(ram, 0x8e6a6c, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x5b8c46` | **INDIRECT** | `(ram, 0x8e6a80, 1)` | `(ram, 0x8e6a80, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x5b8c46` | **INDIRECT** | `(ram, 0x8e6a94, 1)` | `(ram, 0x8e6a94, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x5b8c46` | **INDIRECT** | `(ram, 0x965460, 2)` | `(ram, 0x965460, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x5b8c46` | **INDIRECT** | `(ram, 0x965462, 2)` | `(ram, 0x965462, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x5b8c46` | **INDIRECT** | `(ram, 0x965474, 2)` | `(ram, 0x965474, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x5b8c46` | **INDIRECT** | `(ram, 0x965476, 2)` | `(ram, 0x965476, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x5b8c46` | **INDIRECT** | `(ram, 0x965488, 2)` | `(ram, 0x965488, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x5b8c46` | **INDIRECT** | `(ram, 0x96548a, 2)` | `(ram, 0x96548a, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5b8c46` | **INDIRECT** | `(ram, 0x96549c, 2)` | `(ram, 0x96549c, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x5b8c46` | **INDIRECT** | `(ram, 0x96549e, 2)` | `(ram, 0x96549e, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x5b8c46` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x5b8c46` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x5b8c46` | **INDIRECT** | `(ram, 0x9654b8, 4)` | `(ram, 0x9654b8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x5b8c46` | **INDIRECT** | `(ram, 0x9654f8, 4)` | `(ram, 0x9654f8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x5b8c46` | **INDIRECT** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x5b8c46` | **INDIRECT** | `(ram, 0x965510, 4)` | `(ram, 0x965510, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x5b8c46` | **INDIRECT** | `(ram, 0x965518, 4)` | `(ram, 0x965518, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x5b8c46` | **INDIRECT** | `(ram, 0x965520, 4)` | `(ram, 0x965520, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x5b8c46` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x5b8c46` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x5b8c46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 655 | `0x5b8c49` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 656 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (ram, 0x8a5a80, 4), (ram, 0x8a5a80, 4...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x8e48d0, 4)` | `(ram, 0x8e48d0, 4), (ram, 0x8e48d0, 4), (ram, 0x8e48d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (ram, 0x8e4ae0, 4), (ram, 0x8e4ae0, 4...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x8e4b94, 4)` | `(ram, 0x8e4b94, 4), (ram, 0x8e4b94, 4), (ram, 0x8e4b94, 4...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x8e4b98, 4)` | `(ram, 0x8e4b98, 4), (ram, 0x8e4b98, 4), (ram, 0x8e4b98, 4...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (ram, 0x8e4b9c, 1), (ram, 0x8e4b9c, 1...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x8e4ba4, 4)` | `(ram, 0x8e4ba4, 4), (ram, 0x8e4ba4, 4), (ram, 0x8e4ba4, 4...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (ram, 0x8e4ca4, 1), (ram, 0x8e4ca4, 1...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x8e4cac, 4)` | `(ram, 0x8e4cac, 4), (ram, 0x8e4cac, 4), (ram, 0x8e4cac, 4...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x8e4cb0, 4)` | `(ram, 0x8e4cb0, 4), (ram, 0x8e4cb0, 4), (ram, 0x8e4cb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x8e6a08, 1)` | `(ram, 0x8e6a08, 1), (ram, 0x8e6a08, 1), (ram, 0x8e6a08, 1...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x8e6a1c, 1)` | `(ram, 0x8e6a1c, 1), (ram, 0x8e6a1c, 1), (ram, 0x8e6a1c, 1...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x8e6a30, 1)` | `(ram, 0x8e6a30, 1), (ram, 0x8e6a30, 1), (ram, 0x8e6a30, 1...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x8e6a44, 1)` | `(ram, 0x8e6a44, 1), (ram, 0x8e6a44, 1), (ram, 0x8e6a44, 1...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x8e6a58, 1)` | `(ram, 0x8e6a58, 1), (ram, 0x8e6a58, 1), (ram, 0x8e6a58, 1...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x8e6a6c, 1)` | `(ram, 0x8e6a6c, 1), (ram, 0x8e6a6c, 1), (ram, 0x8e6a6c, 1...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x8e6a80, 1)` | `(ram, 0x8e6a80, 1), (ram, 0x8e6a80, 1), (ram, 0x8e6a80, 1...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x8e6a94, 1)` | `(ram, 0x8e6a94, 1), (ram, 0x8e6a94, 1), (ram, 0x8e6a94, 1...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x965460, 2)` | `(ram, 0x965460, 2), (ram, 0x965460, 2), (ram, 0x965460, 2...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x965462, 2)` | `(ram, 0x965462, 2), (ram, 0x965462, 2), (ram, 0x965462, 2...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x965474, 2)` | `(ram, 0x965474, 2), (ram, 0x965474, 2), (ram, 0x965474, 2...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x965476, 2)` | `(ram, 0x965476, 2), (ram, 0x965476, 2), (ram, 0x965476, 2...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x965488, 2)` | `(ram, 0x965488, 2), (ram, 0x965488, 2), (ram, 0x965488, 2...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x96548a, 2)` | `(ram, 0x96548a, 2), (ram, 0x96548a, 2), (ram, 0x96548a, 2...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x96549c, 2)` | `(ram, 0x96549c, 2), (ram, 0x96549c, 2), (ram, 0x96549c, 2...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x96549e, 2)` | `(ram, 0x96549e, 2), (ram, 0x96549e, 2), (ram, 0x96549e, 2...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1), (ram, 0x9654b0, 1...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x9654b8, 4)` | `(ram, 0x9654b8, 4), (ram, 0x9654b8, 4), (ram, 0x9654b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x9654f8, 4)` | `(ram, 0x9654f8, 4), (ram, 0x9654f8, 4), (ram, 0x9654f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4), (ram, 0x965500, 4), (ram, 0x965500, 4...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x965510, 4)` | `(ram, 0x965510, 4), (ram, 0x965510, 4), (ram, 0x965510, 4...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x965518, 4)` | `(ram, 0x965518, 4), (ram, 0x965518, 4), (ram, 0x965518, 4...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0x965520, 4)` | `(ram, 0x965520, 4), (ram, 0x965520, 4), (ram, 0x965520, 4...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4), (ram, 0xc8800c, 4...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x5b8c49` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x5b8c49` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x5b8c49` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x5b8c49` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x5b8c49` | **COPY** | `(unique, 0x10000187, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 711 | `0x5b8c4c` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 712 | `0x5b8c55` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100001bb, 4), (const, 0x946746, 4)` | Signed integer less-than (<) |
| 713 | `0x5b8c55` | **CBRANCH** | `` | `(ram, 0x5b8c24, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 714 | `0x5b8c55` | **CAST** | `(unique, 0x100001bb, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 715 | `0x5b8c5c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 716 | `0x5b8c5e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 717 | `0x5b8c63` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x946764, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 718 | `0x5b8c70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 719 | `0x5b8c70` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x5b8c70` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x5b8c70` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (ram, 0x8a5a80, 4)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x8e48d0, 4)` | `(ram, 0x8e48d0, 4), (ram, 0x8e48d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (ram, 0x8e4ae0, 4)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x8e4b94, 4)` | `(ram, 0x8e4b94, 4), (ram, 0x8e4b94, 4)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x8e4b98, 4)` | `(ram, 0x8e4b98, 4), (ram, 0x8e4b98, 4)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (ram, 0x8e4b9c, 1)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x8e4ba4, 4)` | `(ram, 0x8e4ba4, 4), (ram, 0x8e4ba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (ram, 0x8e4ca4, 1)` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4)` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x8e4cac, 4)` | `(ram, 0x8e4cac, 4), (ram, 0x8e4cac, 4)` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x8e4cb0, 4)` | `(ram, 0x8e4cb0, 4), (ram, 0x8e4cb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x8e6a08, 1)` | `(ram, 0x8e6a08, 1), (ram, 0x8e6a08, 1)` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x8e6a1c, 1)` | `(ram, 0x8e6a1c, 1), (ram, 0x8e6a1c, 1)` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x8e6a30, 1)` | `(ram, 0x8e6a30, 1), (ram, 0x8e6a30, 1)` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x8e6a44, 1)` | `(ram, 0x8e6a44, 1), (ram, 0x8e6a44, 1)` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x8e6a58, 1)` | `(ram, 0x8e6a58, 1), (ram, 0x8e6a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x8e6a6c, 1)` | `(ram, 0x8e6a6c, 1), (ram, 0x8e6a6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x8e6a80, 1)` | `(ram, 0x8e6a80, 1), (ram, 0x8e6a80, 1)` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x8e6a94, 1)` | `(ram, 0x8e6a94, 1), (ram, 0x8e6a94, 1)` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x965460, 2)` | `(ram, 0x965460, 2), (ram, 0x965460, 2)` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x965462, 2)` | `(ram, 0x965462, 2), (ram, 0x965462, 2)` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x965474, 2)` | `(ram, 0x965474, 2), (ram, 0x965474, 2)` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x965476, 2)` | `(ram, 0x965476, 2), (ram, 0x965476, 2)` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x965488, 2)` | `(ram, 0x965488, 2), (ram, 0x965488, 2)` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x96548a, 2)` | `(ram, 0x96548a, 2), (ram, 0x96548a, 2)` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x96549c, 2)` | `(ram, 0x96549c, 2), (ram, 0x96549c, 2)` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x96549e, 2)` | `(ram, 0x96549e, 2), (ram, 0x96549e, 2)` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x9654b8, 4)` | `(ram, 0x9654b8, 4), (ram, 0x9654b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x9654f8, 4)` | `(ram, 0x9654f8, 4), (ram, 0x9654f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4), (ram, 0x965500, 4)` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x965510, 4)` | `(ram, 0x965510, 4), (ram, 0x965510, 4)` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x965518, 4)` | `(ram, 0x965518, 4), (ram, 0x965518, 4)` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0x965520, 4)` | `(ram, 0x965520, 4), (ram, 0x965520, 4)` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x5b8c70` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x5b8c70` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000187, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 774 | `0x5b8c73` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 775 | `0x5b8c73` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 776 | `0x5b8c73` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 777 | `0x5b8c73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 778 | `0x5b8c73` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 779 | `0x5b8c76` | **CBRANCH** | `` | `(ram, 0x5b8c8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 780 | `0x5b8c78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000187, 4)` | Load value from memory address |
| | | | | | |
| 781 | `0x5b8c7a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xffffffdc, 4)` | Integer addition |
| 782 | `0x5b8c7a` | **INT_ADD** | `(unique, 0x100001c3, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 783 | `0x5b8c7a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 784 | `0x5b8c7e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x7400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 785 | `0x5b8c80` | **CBRANCH** | `` | `(ram, 0x5b8c8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 786 | `0x5b8c82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 787 | `0x5b8c82` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 788 | `0x5b8c84` | **CBRANCH** | `` | `(ram, 0x5b8c8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 789 | `0x5b8c86` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 790 | `0x5b8c86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 791 | `0x5b8c86` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x5b8c86` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x5b8c86` | **INDIRECT** | `(ram, 0x8e48d0, 4)` | `(ram, 0x8e48d0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x5b8c86` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x5b8c86` | **INDIRECT** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x5b8c86` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x5b8c86` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x5b8c86` | **INDIRECT** | `(ram, 0x8e4b94, 4)` | `(ram, 0x8e4b94, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x5b8c86` | **INDIRECT** | `(ram, 0x8e4b98, 4)` | `(ram, 0x8e4b98, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x5b8c86` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x5b8c86` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x5b8c86` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x5b8c86` | **INDIRECT** | `(ram, 0x8e4ba4, 4)` | `(ram, 0x8e4ba4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x5b8c86` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x5b8c86` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x5b8c86` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x5b8c86` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x5b8c86` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x5b8c86` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x5b8c86` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x5b8c86` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x5b8c86` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x5b8c86` | **INDIRECT** | `(ram, 0x8e4cac, 4)` | `(ram, 0x8e4cac, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x5b8c86` | **INDIRECT** | `(ram, 0x8e4cb0, 4)` | `(ram, 0x8e4cb0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x5b8c86` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x5b8c86` | **INDIRECT** | `(ram, 0x8e6a08, 1)` | `(ram, 0x8e6a08, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x5b8c86` | **INDIRECT** | `(ram, 0x8e6a1c, 1)` | `(ram, 0x8e6a1c, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x5b8c86` | **INDIRECT** | `(ram, 0x8e6a30, 1)` | `(ram, 0x8e6a30, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x5b8c86` | **INDIRECT** | `(ram, 0x8e6a44, 1)` | `(ram, 0x8e6a44, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x5b8c86` | **INDIRECT** | `(ram, 0x8e6a58, 1)` | `(ram, 0x8e6a58, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x5b8c86` | **INDIRECT** | `(ram, 0x8e6a6c, 1)` | `(ram, 0x8e6a6c, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x5b8c86` | **INDIRECT** | `(ram, 0x8e6a80, 1)` | `(ram, 0x8e6a80, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x5b8c86` | **INDIRECT** | `(ram, 0x8e6a94, 1)` | `(ram, 0x8e6a94, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x5b8c86` | **INDIRECT** | `(ram, 0x965460, 2)` | `(ram, 0x965460, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x5b8c86` | **INDIRECT** | `(ram, 0x965462, 2)` | `(ram, 0x965462, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x5b8c86` | **INDIRECT** | `(ram, 0x965474, 2)` | `(ram, 0x965474, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x5b8c86` | **INDIRECT** | `(ram, 0x965476, 2)` | `(ram, 0x965476, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x5b8c86` | **INDIRECT** | `(ram, 0x965488, 2)` | `(ram, 0x965488, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x5b8c86` | **INDIRECT** | `(ram, 0x96548a, 2)` | `(ram, 0x96548a, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x5b8c86` | **INDIRECT** | `(ram, 0x96549c, 2)` | `(ram, 0x96549c, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x5b8c86` | **INDIRECT** | `(ram, 0x96549e, 2)` | `(ram, 0x96549e, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x5b8c86` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x5b8c86` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x5b8c86` | **INDIRECT** | `(ram, 0x9654b8, 4)` | `(ram, 0x9654b8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x5b8c86` | **INDIRECT** | `(ram, 0x9654f8, 4)` | `(ram, 0x9654f8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x5b8c86` | **INDIRECT** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x5b8c86` | **INDIRECT** | `(ram, 0x965510, 4)` | `(ram, 0x965510, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x5b8c86` | **INDIRECT** | `(ram, 0x965518, 4)` | `(ram, 0x965518, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x5b8c86` | **INDIRECT** | `(ram, 0x965520, 4)` | `(ram, 0x965520, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x5b8c86` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x5b8c86` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 842 | `0x5b8c8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 843 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (ram, 0x8a5a80, 4), (ram, 0x8a5a80, 4...` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4...` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x8e48d0, 4)` | `(ram, 0x8e48d0, 4), (ram, 0x8e48d0, 4), (ram, 0x8e48d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1...` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (ram, 0x8e4ae0, 4), (ram, 0x8e4ae0, 4...` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4...` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4...` | SSA phi-node: merge values from multiple contro... |
| 850 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x8e4b94, 4)` | `(ram, 0x8e4b94, 4), (ram, 0x8e4b94, 4), (ram, 0x8e4b94, 4...` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x8e4b98, 4)` | `(ram, 0x8e4b98, 4), (ram, 0x8e4b98, 4), (ram, 0x8e4b98, 4...` | SSA phi-node: merge values from multiple contro... |
| 852 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (ram, 0x8e4b9c, 1), (ram, 0x8e4b9c, 1...` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1...` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4...` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x8e4ba4, 4)` | `(ram, 0x8e4ba4, 4), (ram, 0x8e4ba4, 4), (ram, 0x8e4ba4, 4...` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2...` | SSA phi-node: merge values from multiple contro... |
| 857 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 858 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4...` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4...` | SSA phi-node: merge values from multiple contro... |
| 860 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4...` | SSA phi-node: merge values from multiple contro... |
| 861 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 862 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4...` | SSA phi-node: merge values from multiple contro... |
| 863 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (ram, 0x8e4ca4, 1), (ram, 0x8e4ca4, 1...` | SSA phi-node: merge values from multiple contro... |
| 864 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4), (ram, 0x8e4ca8, 4...` | SSA phi-node: merge values from multiple contro... |
| 865 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x8e4cac, 4)` | `(ram, 0x8e4cac, 4), (ram, 0x8e4cac, 4), (ram, 0x8e4cac, 4...` | SSA phi-node: merge values from multiple contro... |
| 866 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x8e4cb0, 4)` | `(ram, 0x8e4cb0, 4), (ram, 0x8e4cb0, 4), (ram, 0x8e4cb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 867 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4...` | SSA phi-node: merge values from multiple contro... |
| 868 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x8e6a08, 1)` | `(ram, 0x8e6a08, 1), (ram, 0x8e6a08, 1), (ram, 0x8e6a08, 1...` | SSA phi-node: merge values from multiple contro... |
| 869 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x8e6a1c, 1)` | `(ram, 0x8e6a1c, 1), (ram, 0x8e6a1c, 1), (ram, 0x8e6a1c, 1...` | SSA phi-node: merge values from multiple contro... |
| 870 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x8e6a30, 1)` | `(ram, 0x8e6a30, 1), (ram, 0x8e6a30, 1), (ram, 0x8e6a30, 1...` | SSA phi-node: merge values from multiple contro... |
| 871 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x8e6a44, 1)` | `(ram, 0x8e6a44, 1), (ram, 0x8e6a44, 1), (ram, 0x8e6a44, 1...` | SSA phi-node: merge values from multiple contro... |
| 872 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x8e6a58, 1)` | `(ram, 0x8e6a58, 1), (ram, 0x8e6a58, 1), (ram, 0x8e6a58, 1...` | SSA phi-node: merge values from multiple contro... |
| 873 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x8e6a6c, 1)` | `(ram, 0x8e6a6c, 1), (ram, 0x8e6a6c, 1), (ram, 0x8e6a6c, 1...` | SSA phi-node: merge values from multiple contro... |
| 874 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x8e6a80, 1)` | `(ram, 0x8e6a80, 1), (ram, 0x8e6a80, 1), (ram, 0x8e6a80, 1...` | SSA phi-node: merge values from multiple contro... |
| 875 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x8e6a94, 1)` | `(ram, 0x8e6a94, 1), (ram, 0x8e6a94, 1), (ram, 0x8e6a94, 1...` | SSA phi-node: merge values from multiple contro... |
| 876 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x965460, 2)` | `(ram, 0x965460, 2), (ram, 0x965460, 2), (ram, 0x965460, 2...` | SSA phi-node: merge values from multiple contro... |
| 877 | `0x5b8c8a` | **MULTIEQUAL** | `(ram, 0x965462, 2)` | `(ram, 0x965462, 2), (ram, 0x965462, 2), (ram, 0x965462, 2...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)