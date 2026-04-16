_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0046a000`

> **Function:** `FUN_0046a000` | **Entry:** `0x46a000` | **Total ops:** 855

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_004655e0` | `0x4655e0` | — | [method.md](../FUN_004655e0_0x4655e0/method.md) | No |
| `FUN_00465680` | `0x465680` | — | [method.md](../FUN_00465680_0x465680/method.md) | No |
| `thunk_FUN_01569d40` | `0x4652d0` | — | [method.md](../thunk_FUN_01569d40_0x4652d0/method.md) | No |
| `thunk_FUN_015647c0` | `0x4810e0` | — | [method.md](../thunk_FUN_015647c0_0x4810e0/method.md) | No |
| `FUN_004939f0` | `0x4939f0` | — | [method.md](../FUN_004939f0_0x4939f0/method.md) | No |
| `FUN_0046cf00` | `0x46cf00` | — | [method.md](../FUN_0046cf00_0x46cf00/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00590d00` | `0x590d00` | — | [method.md](../FUN_00590d00_0x590d00/method.md) | No |
| `FUN_00469f00` | `0x469f00` | — | [method.md](../FUN_00469f00_0x469f00/method.md) | No |
| `FUN_00602050` | `0x602050` | — | [method.md](../FUN_00602050_0x602050/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46a008` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x46a00a` | **CBRANCH** | `` | `(ram, 0x46a27f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x46a028` | **COPY** | `(ram, 0xa447f4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x46a02f` | **COPY** | `(ram, 0xa447f8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x46a036` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 5 | `0x46a036` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x46a036` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x46a036` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x46a036` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x46a036` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x46a036` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x46a036` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x46a036` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x46a036` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x46a036` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x46a036` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x46a044` | **CALL** | `` | `(ram, 0x4655e0, 8)` | Direct function call |
| 17 | `0x46a044` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x46a044` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x46a044` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x46a044` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x46a044` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x46a044` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x46a044` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x46a044` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x46a044` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x46a044` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x46a044` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x46a04e` | **CALL** | `` | `(ram, 0x465680, 8)` | Direct function call |
| 29 | `0x46a04e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x46a04e` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x46a04e` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x46a04e` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x46a04e` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x46a04e` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x46a04e` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x46a04e` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x46a04e` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x46a04e` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x46a04e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x46a058` | **CALL** | `` | `(ram, 0x4652d0, 8)` | Direct function call |
| 41 | `0x46a058` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x46a058` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x46a058` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x46a058` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x46a058` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x46a058` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x46a058` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x46a058` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x46a058` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x46a058` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x46a058` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x46a05d` | **CALL** | `` | `(ram, 0x4810e0, 8)` | Direct function call |
| 53 | `0x46a05d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x46a05d` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x46a05d` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x46a05d` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x46a05d` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x46a05d` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x46a05d` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x46a05d` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x46a05d` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x46a05d` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x46a05d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x46a062` | **CALL** | `` | `(ram, 0x4939f0, 8)` | Direct function call |
| 65 | `0x46a062` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x46a062` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x46a062` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x46a062` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x46a062` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x46a062` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x46a062` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x46a062` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x46a062` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x46a062` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x46a062` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x46a067` | **CALL** | `` | `(ram, 0x46cf00, 8)` | Direct function call |
| 77 | `0x46a067` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x46a067` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x46a067` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x46a067` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x46a067` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x46a067` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x46a067` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x46a067` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x46a067` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x46a067` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x46a067` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x46a073` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0xa444b0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 89 | `0x46a073` | **CBRANCH** | `` | `(ram, 0x46a07c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x46a075` | **INT_ADD** | `(register, 0x0, 1)` | `(ram, 0xa444b0, 1), (const, 0xff, 1)` | Integer addition |
| | | | | | |
| 91 | `0x46a07c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa44b67, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 92 | `0x46a07c` | **MULTIEQUAL** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x46a082` | **CBRANCH** | `` | `(ram, 0x46a1c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x46a088` | **INT_ADD** | `(unique, 0x10000136, 4)` | `(unique, 0x10000132, 4), (const, 0x2, 4)` | Integer addition |
| 95 | `0x46a088` | **PTRSUB** | `(unique, 0x10000102, 4)` | `(const, 0x0, 4), (const, 0xa913f0, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x46a088` | **CAST** | `(unique, 0x10000132, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| 97 | `0x46a088` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x46a08d` | **COPY** | `(register, 0x14, 4)` | `(const, 0x60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x46a095` | **BRANCH** | `` | `(ram, 0x46a0a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 100 | `0x46a0a0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x46a0a0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x46a0a0` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x46a0a0` | **MULTIEQUAL** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (ram, 0xa444b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x46a0a0` | **MULTIEQUAL** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (ram, 0xa447f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x46a0a0` | **MULTIEQUAL** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (ram, 0xa447f8, 2)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x46a0a0` | **MULTIEQUAL** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (ram, 0xa44b5c, 2)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x46a0a0` | **MULTIEQUAL** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (ram, 0xa44b67, 1)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x46a0a0` | **MULTIEQUAL** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (ram, 0xa44b68, 2)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x46a0a0` | **MULTIEQUAL** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (ram, 0xa489e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x46a0a0` | **MULTIEQUAL** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (ram, 0xa489e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x46a0a0` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x46a0a0` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x46a0b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 114 | `0x46a0b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000013a, 4), (const, 0x3ef...` | Store value to memory address |
| 115 | `0x46a0b8` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x46a0b8` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x46a0b8` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x46a0b8` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x46a0b8` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x46a0b8` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x46a0b8` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x46a0b8` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x46a0b8` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x46a0b8` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x46a0b8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x46a0b8` | **CAST** | `(unique, 0x1000013a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x46a0bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 128 | `0x46a0bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000013e, 4), (const, 0x3f8...` | Store value to memory address |
| 129 | `0x46a0bf` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x46a0bf` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x46a0bf` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x46a0bf` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x46a0bf` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x46a0bf` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x46a0bf` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x46a0bf` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x46a0bf` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x46a0bf` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x46a0bf` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x46a0bf` | **CAST** | `(unique, 0x1000013e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x46a0c6` | **CALL** | `(unique, 0x10000142, 4)` | `(ram, 0x7170c0, 8), (const, 0xe1, 4), (const, 0xe1, 4), (...` | Direct function call |
| 142 | `0x46a0c6` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x46a0c6` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x46a0c6` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x46a0c6` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x46a0c6` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x46a0c6` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x46a0c6` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x46a0c6` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x46a0c6` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x46a0c6` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x46a0c6` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x46a0c6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x46a0cb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 155 | `0x46a0cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 156 | `0x46a0cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 157 | `0x46a0cd` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x46a0cd` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x46a0cd` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x46a0cd` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x46a0cd` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x46a0cd` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x46a0cd` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x46a0cd` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x46a0cd` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x46a0cd` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x46a0cd` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x46a0d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 169 | `0x46a0d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 170 | `0x46a0d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 171 | `0x46a0d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 172 | `0x46a0d3` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x46a0d3` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x46a0d3` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x46a0d3` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x46a0d3` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x46a0d3` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x46a0d3` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x46a0d3` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x46a0d3` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x46a0d3` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x46a0d3` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x46a0d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 184 | `0x46a0d6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 185 | `0x46a0d9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 186 | `0x46a0d9` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x46a0d9` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x46a0d9` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x46a0d9` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x46a0d9` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x46a0d9` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x46a0d9` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x46a0d9` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x46a0d9` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x46a0d9` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x46a0d9` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x46a0db` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 198 | `0x46a0db` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 199 | `0x46a0e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 200 | `0x46a0e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 201 | `0x46a0e3` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x46a0e3` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x46a0e3` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x46a0e3` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x46a0e3` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x46a0e3` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x46a0e3` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x46a0e3` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x46a0e3` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x46a0e3` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x46a0e3` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0x46a0f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 213 | `0x46a0f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 214 | `0x46a0f9` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x46a0f9` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x46a0f9` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x46a0f9` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x46a0f9` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x46a0f9` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x46a0f9` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x46a0f9` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x46a0f9` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x46a0f9` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x46a0f9` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x46a0fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 226 | `0x46a0fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 227 | `0x46a0fc` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x46a0fc` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x46a0fc` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x46a0fc` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x46a0fc` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x46a0fc` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x46a0fc` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x46a0fc` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x46a0fc` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x46a0fc` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x46a0fc` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 238 | `0x46a0ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 239 | `0x46a0ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 240 | `0x46a0ff` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x46a0ff` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x46a0ff` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x46a0ff` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x46a0ff` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x46a0ff` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x46a0ff` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x46a0ff` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x46a0ff` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x46a0ff` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x46a0ff` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 251 | `0x46a102` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 252 | `0x46a102` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 253 | `0x46a102` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x46a102` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x46a102` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x46a102` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x46a102` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x46a102` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x46a102` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x46a102` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x46a102` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x46a102` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x46a102` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 264 | `0x46a105` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 265 | `0x46a105` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 266 | `0x46a105` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x46a105` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x46a105` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x46a105` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x46a105` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x46a105` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x46a105` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x46a105` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x46a105` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x46a105` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x46a105` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0x46a108` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 278 | `0x46a108` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000146, 4), (const, 0x433...` | Store value to memory address |
| 279 | `0x46a108` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x46a108` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x46a108` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x46a108` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x46a108` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x46a108` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x46a108` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x46a108` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x46a108` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x46a108` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x46a108` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x46a108` | **CAST** | `(unique, 0x10000146, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x46a10f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 292 | `0x46a10f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000014a, 4), (const, 0x442...` | Store value to memory address |
| 293 | `0x46a10f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x46a10f` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x46a10f` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x46a10f` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x46a10f` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x46a10f` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x46a10f` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x46a10f` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x46a10f` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x46a10f` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x46a10f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x46a10f` | **CAST** | `(unique, 0x1000014a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x46a116` | **CALL** | `(unique, 0x1000014e, 4)` | `(ram, 0x7170c0, 8), (const, 0x80, 4), (const, 0x80, 4), (...` | Direct function call |
| 306 | `0x46a116` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x46a116` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x46a116` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x46a116` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x46a116` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x46a116` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x46a116` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x46a116` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x46a116` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x46a116` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x46a116` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x46a116` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x46a11b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 319 | `0x46a11d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 320 | `0x46a11d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 321 | `0x46a11d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x46a11d` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x46a11d` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x46a11d` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x46a11d` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x46a11d` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x46a11d` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x46a11d` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x46a11d` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x46a11d` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x46a11d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 332 | `0x46a120` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 333 | `0x46a120` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 334 | `0x46a123` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xf, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 335 | `0x46a123` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 336 | `0x46a123` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x46a123` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x46a123` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x46a123` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x46a123` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x46a123` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x46a123` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x46a123` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x46a123` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x46a123` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x46a123` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 347 | `0x46a126` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 348 | `0x46a126` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 349 | `0x46a12e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 350 | `0x46a12e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 351 | `0x46a12e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x46a12e` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x46a12e` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x46a12e` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x46a12e` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x46a12e` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x46a12e` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x46a12e` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x46a12e` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x46a12e` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x46a12e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 362 | `0x46a131` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 363 | `0x46a131` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 364 | `0x46a136` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x11, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 365 | `0x46a136` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 366 | `0x46a136` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x46a136` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x46a136` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x46a136` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x46a136` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x46a136` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x46a136` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x46a136` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x46a136` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x46a136` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x46a136` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 377 | `0x46a13e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x12, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 378 | `0x46a13e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 379 | `0x46a13e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x46a13e` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x46a13e` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x46a13e` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x46a13e` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x46a13e` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x46a13e` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x46a13e` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x46a13e` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x46a13e` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x46a13e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 390 | `0x46a142` | **CALL** | `(unique, 0x10000152, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 391 | `0x46a142` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x46a142` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x46a142` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x46a142` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x46a142` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x46a142` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x46a142` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x46a142` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x46a142` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x46a142` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x46a142` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x46a142` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x46a147` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 404 | `0x46a149` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x13, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 405 | `0x46a149` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 406 | `0x46a149` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x46a149` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x46a149` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x46a149` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x46a149` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x46a149` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x46a149` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x46a149` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x46a149` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x46a149` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x46a149` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 417 | `0x46a14c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 418 | `0x46a14c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 419 | `0x46a14f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 420 | `0x46a14f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 421 | `0x46a14f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x46a14f` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x46a14f` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x46a14f` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x46a14f` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x46a14f` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x46a14f` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x46a14f` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x46a14f` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x46a14f` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x46a14f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 432 | `0x46a152` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 433 | `0x46a152` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 434 | `0x46a155` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x15, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 435 | `0x46a155` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 436 | `0x46a155` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x46a155` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x46a155` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x46a155` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x46a155` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x46a155` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x46a155` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x46a155` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x46a155` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x46a155` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x46a155` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 447 | `0x46a158` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 448 | `0x46a158` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 449 | `0x46a15b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x16, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 450 | `0x46a15b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 451 | `0x46a15b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x46a15b` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x46a15b` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x46a15b` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x46a15b` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x46a15b` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x46a15b` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x46a15b` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x46a15b` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x46a15b` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x46a15b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 462 | `0x46a15e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 463 | `0x46a161` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x17, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 464 | `0x46a161` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 465 | `0x46a161` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x46a161` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x46a161` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x46a161` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x46a161` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x46a161` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x46a161` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x46a161` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x46a161` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x46a161` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x46a161` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 476 | `0x46a165` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 477 | `0x46a165` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 478 | `0x46a165` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x46a165` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x46a165` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x46a165` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x46a165` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x46a165` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x46a165` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x46a165` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x46a165` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x46a165` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x46a165` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 489 | `0x46a168` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x19, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 490 | `0x46a168` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 491 | `0x46a168` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x46a168` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x46a168` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x46a168` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x46a168` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x46a168` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x46a168` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x46a168` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x46a168` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x46a168` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x46a168` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 502 | `0x46a16b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1e, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 503 | `0x46a16b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000156, 4), (const, 0x1, 4)` | Store value to memory address |
| 504 | `0x46a16b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x46a16b` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x46a16b` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x46a16b` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x46a16b` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x46a16b` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x46a16b` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x46a16b` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x46a16b` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x46a16b` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x46a16b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x46a16b` | **CAST** | `(unique, 0x10000156, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 516 | `0x46a172` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x22, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 517 | `0x46a172` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000015a, 4), (const, 0x0, 4)` | Store value to memory address |
| 518 | `0x46a172` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x46a172` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x46a172` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x46a172` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x46a172` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x46a172` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x46a172` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x46a172` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x46a172` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x46a172` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x46a172` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x46a172` | **CAST** | `(unique, 0x1000015a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 530 | `0x46a175` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x26, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 531 | `0x46a175` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000015e, 4), (const, 0x0, 4)` | Store value to memory address |
| 532 | `0x46a175` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x46a175` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x46a175` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x46a175` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x46a175` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x46a175` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x46a175` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x46a175` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x46a175` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x46a175` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x46a175` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x46a175` | **CAST** | `(unique, 0x1000015e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x46a17a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000162, 4), (const, 0x0, 4)` | Store value to memory address |
| 545 | `0x46a17a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x46a17a` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x46a17a` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x46a17a` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x46a17a` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x46a17a` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x46a17a` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x46a17a` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x46a17a` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x46a17a` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x46a17a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x46a17a` | **CAST** | `(unique, 0x10000162, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 557 | `0x46a17c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2e, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 558 | `0x46a17c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000166, 4), (const, 0x0, 4)` | Store value to memory address |
| 559 | `0x46a17c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x46a17c` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x46a17c` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x46a17c` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x46a17c` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x46a17c` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x46a17c` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x46a17c` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x46a17c` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x46a17c` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x46a17c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x46a17c` | **CAST** | `(unique, 0x10000166, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 571 | `0x46a17f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x32, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 572 | `0x46a17f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000016a, 4), (const, 0xfff...` | Store value to memory address |
| 573 | `0x46a17f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x46a17f` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x46a17f` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x46a17f` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x46a17f` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x46a17f` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x46a17f` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x46a17f` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x46a17f` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x46a17f` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x46a17f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x46a17f` | **CAST** | `(unique, 0x1000016a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 585 | `0x46a182` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x36, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 586 | `0x46a182` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000016e, 4), (const, 0xfff...` | Store value to memory address |
| 587 | `0x46a182` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x46a182` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x46a182` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x46a182` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x46a182` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x46a182` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x46a182` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x46a182` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x46a182` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x46a182` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x46a182` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x46a182` | **CAST** | `(unique, 0x1000016e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 599 | `0x46a185` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x44, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 600 | `0x46a188` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 601 | `0x46a188` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 602 | `0x46a189` | **CBRANCH** | `` | `(ram, 0x46a0a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 603 | `0x46a18f` | **COPY** | `(ram, 0xa44b68, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 604 | `0x46a196` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xa92d6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 605 | `0x46a19b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 606 | `0x46a1a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 607 | `0x46a1a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000172, 4), (const, 0x0, 4)` | Store value to memory address |
| 608 | `0x46a1a0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x46a1a0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x46a1a0` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x46a1a0` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x46a1a0` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x46a1a0` | **MULTIEQUAL** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (ram, 0xa444b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x46a1a0` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x46a1a0` | **MULTIEQUAL** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (ram, 0xa447f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x46a1a0` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x46a1a0` | **MULTIEQUAL** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (ram, 0xa447f8, 2)` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x46a1a0` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x46a1a0` | **MULTIEQUAL** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (ram, 0xa44b67, 1)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x46a1a0` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x46a1a0` | **MULTIEQUAL** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (ram, 0xa44b68, 2)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x46a1a0` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x46a1a0` | **MULTIEQUAL** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (ram, 0xa489e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x46a1a0` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x46a1a0` | **MULTIEQUAL** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (ram, 0xa489e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x46a1a0` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x46a1a0` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x46a1a0` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x46a1a0` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x46a1a0` | **CAST** | `(unique, 0x10000172, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 631 | `0x46a1a3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 632 | `0x46a1a3` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x46a1a3` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x46a1a3` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x46a1a3` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x46a1a3` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x46a1a3` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x46a1a3` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x46a1a3` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x46a1a3` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x46a1a3` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 642 | `0x46a1a5` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 643 | `0x46a1a8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 644 | `0x46a1a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 645 | `0x46a1a9` | **CBRANCH** | `` | `(ram, 0x46a1a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 646 | `0x46a1ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa44b67, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 647 | `0x46a1b2` | **COPY** | `(ram, 0xa44b5c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 648 | `0x46a1b9` | **CBRANCH** | `` | `(ram, 0x46a1c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 649 | `0x46a1bb` | **COPY** | `(ram, 0xa44b67, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 650 | `0x46a1c1` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x46a1c1` | **MULTIEQUAL** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (ram, 0xa444b0, 1), (ram, 0xa444b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x46a1c1` | **MULTIEQUAL** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (ram, 0xa447f4, 2), (ram, 0xa447f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x46a1c1` | **MULTIEQUAL** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (ram, 0xa447f8, 2), (ram, 0xa447f8, 2)` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x46a1c1` | **MULTIEQUAL** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (ram, 0xa44b5c, 2), (ram, 0xa44b5c, 2)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x46a1c1` | **MULTIEQUAL** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (ram, 0xa44b67, 1), (ram, 0xa44b67, 1)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x46a1c1` | **MULTIEQUAL** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (ram, 0xa44b68, 2), (ram, 0xa44b68, 2)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x46a1c1` | **MULTIEQUAL** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (ram, 0xa489e0, 4), (ram, 0xa489e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x46a1c1` | **MULTIEQUAL** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (ram, 0xa489e4, 4), (ram, 0xa489e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x46a1c1` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x46a1c1` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x46a1c1` | **COPY** | `(unique, 0x10000122, 4)` | `(ram, 0xa8b42c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 662 | `0x46a1d7` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xa489e0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 663 | `0x46a1d9` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xa489e4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 664 | `0x46a1e7` | **CALL** | `` | `(ram, 0x590d00, 8)` | Direct function call |
| 665 | `0x46a1e7` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x46a1e7` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x46a1e7` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x46a1e7` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x46a1e7` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x46a1e7` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x46a1e7` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x46a1e7` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(register, 0x8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x46a1e7` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(register, 0x4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x46a1e7` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x46a1e7` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 676 | `0x46a1ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000122, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 677 | `0x46a1ee` | **CBRANCH** | `` | `(ram, 0x46a22e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 678 | `0x46a1ee` | **COPY** | `(unique, 0x1000012a, 4)` | `(unique, 0x10000122, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 679 | `0x46a1f0` | **INT_ADD** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0x1, 2)` | Integer addition |
| 680 | `0x46a1f0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000012a, 4), (unique, 0x1000012e, 4)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x46a1f0` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x46a1f0` | **MULTIEQUAL** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (ram, 0xa444b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x46a1f0` | **MULTIEQUAL** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (ram, 0xa447f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x46a1f0` | **MULTIEQUAL** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (ram, 0xa447f8, 2)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x46a1f0` | **MULTIEQUAL** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (ram, 0xa44b5c, 2)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x46a1f0` | **MULTIEQUAL** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (ram, 0xa44b67, 1)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x46a1f0` | **MULTIEQUAL** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (ram, 0xa44b68, 2)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x46a1f0` | **MULTIEQUAL** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (ram, 0xa489e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x46a1f0` | **MULTIEQUAL** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (ram, 0xa489e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x46a1f0` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x46a1f0` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 692 | `0x46a1fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 693 | `0x46a1fb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x30, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 694 | `0x46a201` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 695 | `0x46a201` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x2f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 696 | `0x46a207` | **LOAD** | `(unique, 0x10000176, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 697 | `0x46a207` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 698 | `0x46a209` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 699 | `0x46a20b` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 700 | `0x46a20d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 701 | `0x46a20d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x46a20d` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x46a20d` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x46a20d` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x46a20d` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x46a20d` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x46a20d` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x46a20d` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x46a20d` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x46a20d` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x46a20d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x46a20d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x30, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 713 | `0x46a215` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 714 | `0x46a215` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x46a215` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x46a215` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x46a215` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x46a215` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x46a215` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x46a215` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x46a215` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x46a215` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x46a215` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x46a215` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x46a215` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x2f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 726 | `0x46a21b` | **CALL** | `` | `(ram, 0x469f00, 8)` | Direct function call |
| 727 | `0x46a21b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x46a21b` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x46a21b` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x46a21b` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x46a21b` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x46a21b` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x46a21b` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x46a21b` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x46a21b` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x46a21b` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x46a21b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 738 | `0x46a220` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 739 | `0x46a224` | **CBRANCH** | `` | `(ram, 0x46a22e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 740 | `0x46a226` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000017a, 4)` | Load value from memory address |
| 741 | `0x46a226` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 742 | `0x46a226` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x31, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 743 | `0x46a226` | **CAST** | `(unique, 0x1000017a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 744 | `0x46a22c` | **CBRANCH** | `` | `(ram, 0x46a1f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 745 | `0x46a22c` | **COPY** | `(unique, 0x1000012e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 746 | `0x46a22e` | **CALL** | `` | `(ram, 0x590d00, 8)` | Direct function call |
| 747 | `0x46a22e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x46a22e` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x46a22e` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x46a22e` | **MULTIEQUAL** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (ram, 0xa444b0, 1), (ram, 0xa444b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x46a22e` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x46a22e` | **MULTIEQUAL** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (ram, 0xa447f4, 2), (ram, 0xa447f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x46a22e` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x46a22e` | **MULTIEQUAL** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (ram, 0xa447f8, 2), (ram, 0xa447f8, 2)` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x46a22e` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x46a22e` | **MULTIEQUAL** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (ram, 0xa44b5c, 2), (ram, 0xa44b5c, 2)` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x46a22e` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x46a22e` | **MULTIEQUAL** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (ram, 0xa44b67, 1), (ram, 0xa44b67, 1)` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x46a22e` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x46a22e` | **MULTIEQUAL** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (ram, 0xa44b68, 2), (ram, 0xa44b68, 2)` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x46a22e` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x46a22e` | **MULTIEQUAL** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (ram, 0xa489e0, 4), (ram, 0xa489e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x46a22e` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x46a22e` | **MULTIEQUAL** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (ram, 0xa489e4, 4), (ram, 0xa489e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x46a22e` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x46a22e` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x46a22e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x46a22e` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x46a22e` | **COPY** | `(unique, 0x10000126, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 770 | `0x46a239` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 771 | `0x46a239` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 772 | `0x46a23c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 773 | `0x46a23e` | **CBRANCH** | `` | `(ram, 0x46a27b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 774 | `0x46a242` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x7c4, 4)` | Integer multiplication |
| | | | | | |
| 775 | `0x46a248` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 776 | `0x46a248` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x46a248` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x46a248` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x46a248` | **MULTIEQUAL** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (ram, 0xa444b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x46a248` | **MULTIEQUAL** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (ram, 0xa447f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x46a248` | **MULTIEQUAL** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (ram, 0xa447f8, 2)` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x46a248` | **MULTIEQUAL** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (ram, 0xa44b5c, 2)` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x46a248` | **MULTIEQUAL** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (ram, 0xa44b67, 1)` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x46a248` | **MULTIEQUAL** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (ram, 0xa44b68, 2)` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x46a248` | **MULTIEQUAL** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (ram, 0xa489e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x46a248` | **MULTIEQUAL** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (ram, 0xa489e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x46a248` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x46a248` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x46a248` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000126, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 790 | `0x46a24b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 791 | `0x46a24b` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 792 | `0x46a24b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 793 | `0x46a24b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 794 | `0x46a24f` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 795 | `0x46a250` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xfffff83c, 4)` | Integer addition |
| | | | | | |
| 796 | `0x46a256` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 797 | `0x46a258` | **CBRANCH** | `` | `(ram, 0x46a277, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 798 | `0x46a25a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000126, 4)` | Load value from memory address |
| | | | | | |
| 799 | `0x46a25d` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 800 | `0x46a25d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 801 | `0x46a25f` | **CBRANCH** | `` | `(ram, 0x46a277, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 802 | `0x46a261` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(register, 0x0, 4), (const, 0x484, 4)` | Integer addition |
| 803 | `0x46a261` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 804 | `0x46a261` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 805 | `0x46a261` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 806 | `0x46a268` | **CBRANCH** | `` | `(ram, 0x46a277, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 807 | `0x46a272` | **CALL** | `` | `(ram, 0x602050, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 808 | `0x46a272` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x46a272` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x46a272` | **INDIRECT** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x46a272` | **INDIRECT** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x46a272` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x46a272` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x46a272` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x46a272` | **INDIRECT** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x46a272` | **INDIRECT** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x46a272` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x46a272` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 819 | `0x46a277` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 820 | `0x46a277` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x46a277` | **MULTIEQUAL** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (ram, 0xa444b0, 1), (ram, 0xa444b0, 1...` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x46a277` | **MULTIEQUAL** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (ram, 0xa447f4, 2), (ram, 0xa447f4, 2...` | SSA phi-node: merge values from multiple contro... |
| 823 | `0x46a277` | **MULTIEQUAL** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (ram, 0xa447f8, 2), (ram, 0xa447f8, 2...` | SSA phi-node: merge values from multiple contro... |
| 824 | `0x46a277` | **MULTIEQUAL** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (ram, 0xa44b5c, 2), (ram, 0xa44b5c, 2...` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x46a277` | **MULTIEQUAL** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (ram, 0xa44b67, 1), (ram, 0xa44b67, 1...` | SSA phi-node: merge values from multiple contro... |
| 826 | `0x46a277` | **MULTIEQUAL** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (ram, 0xa44b68, 2), (ram, 0xa44b68, 2...` | SSA phi-node: merge values from multiple contro... |
| 827 | `0x46a277` | **MULTIEQUAL** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (ram, 0xa489e0, 4), (ram, 0xa489e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 828 | `0x46a277` | **MULTIEQUAL** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (ram, 0xa489e4, 4), (ram, 0xa489e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 829 | `0x46a277` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4...` | SSA phi-node: merge values from multiple contro... |
| 830 | `0x46a277` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 831 | `0x46a279` | **CBRANCH** | `` | `(ram, 0x46a248, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 832 | `0x46a27f` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 833 | `0x46a27f` | **MULTIEQUAL** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (ram, 0xa444b0, 1), (ram, 0xa444b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 834 | `0x46a27f` | **MULTIEQUAL** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2), (ram, 0xa447f4, 2), (ram, 0xa447f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 835 | `0x46a27f` | **MULTIEQUAL** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2), (ram, 0xa447f8, 2), (ram, 0xa447f8, 2)` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x46a27f` | **MULTIEQUAL** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (ram, 0xa44b5c, 2), (ram, 0xa44b5c, 2)` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x46a27f` | **MULTIEQUAL** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (ram, 0xa44b67, 1), (ram, 0xa44b67, 1)` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x46a27f` | **MULTIEQUAL** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (ram, 0xa44b68, 2), (ram, 0xa44b68, 2)` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x46a27f` | **MULTIEQUAL** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4), (ram, 0xa489e0, 4), (ram, 0xa489e0, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)