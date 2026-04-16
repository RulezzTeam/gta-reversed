_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00612716`

> **Function:** `FUN_00612716` | **Entry:** `0x612716` | **Total ops:** 917

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e4720` | `0x5e4720` | — | [method.md](../FUN_005e4720_0x5e4720/method.md) | No |
| `FUN_005ddb70` | `0x5ddb70` | — | [method.md](../FUN_005ddb70_0x5ddb70/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_005e89b0` | `0x5e89b0` | — | [method.md](../FUN_005e89b0_0x5e89b0/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_005e61f0` | `0x5e61f0` | — | [method.md](../FUN_005e61f0_0x5e61f0/method.md) | No |
| `FUN_005ddc60` | `0x5ddc60` | — | [method.md](../FUN_005ddc60_0x5ddc60/method.md) | No |
| `FUN_005de340` | `0x5de340` | — | [method.md](../FUN_005de340_0x5de340/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_00439a80` | `0x439a80` | — | [method.md](../FUN_00439a80_0x439a80/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00460c80` | `0x460c80` | — | [method.md](../FUN_00460c80_0x460c80/method.md) | No |
| `FUN_00681af0` | `0x681af0` | — | [method.md](../FUN_00681af0_0x681af0/method.md) | No |
| `FUN_0062f310` | `0x62f310` | — | [method.md](../FUN_0062f310_0x62f310/method.md) | No |
| `FUN_00673d00` | `0x673d00` | — | [method.md](../FUN_00673d00_0x673d00/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_004aedf0` | `0x4aedf0` | — | [method.md](../FUN_004aedf0_0x4aedf0/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_005e6280` | `0x5e6280` | — | [method.md](../FUN_005e6280_0x5e6280/method.md) | No |
| `FUN_004aeea0` | `0x4aeea0` | — | [method.md](../FUN_004aeea0_0x4aeea0/method.md) | No |
| `FUN_004af820` | `0x4af820` | — | [method.md](../FUN_004af820_0x4af820/method.md) | No |
| `FUN_004af890` | `0x4af890` | — | [method.md](../FUN_004af890_0x4af890/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * *[3] | undefined * *[3 | — |
| undefined2 | undefined2 | — |
| float * | float | — |
| int | int | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| char * | char | — |
| undefined1 * | undefined1 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb74490` | `DAT_00b74490` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74490/code.c) | [references.md](../../data/globals/DAT_00b74490/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x612716` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1 | `0x612716` | **COPY** | `(unique, 0x1000041b, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x612718` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83ee28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x61271d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x61271d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x61271d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x61271d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x61271d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x61271d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x61271d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x612742` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| 11 | `0x612742` | **COPY** | `(unique, 0x100004c3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x61274e` | **CALL** | `(unique, 0x100004f3, 4)` | `(ram, 0x5e4720, 8), (const, 0x79c, 4)` | Direct function call |
| 13 | `0x61274e` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x61274e` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x61274e` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x61274e` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x61274e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x61274e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000447, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x61274e` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x61274e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100004c3, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x61274e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x61274e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x61274e` | **COPY** | `(unique, 0x10000447, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 24 | `0x61274e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x61275a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x61275c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x612764` | **CBRANCH** | `` | `(ram, 0x612777, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x61276e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5ddb70, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 29 | `0x61276e` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x61276e` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x61276e` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x61276e` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x61276e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x61276e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x61276e` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x61276e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x61276e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x61276e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x612775` | **BRANCH** | `` | `(ram, 0x612779, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x612777` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x612779` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x612779` | **MULTIEQUAL** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (ram, 0x96913e, 1)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x612779` | **MULTIEQUAL** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (ram, 0x969140, 1)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x612779` | **MULTIEQUAL** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (ram, 0x96915c, 1)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x612779` | **MULTIEQUAL** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (ram, 0x96915d, 1)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x612779` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x612779` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x612779` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x612779` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x612779` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x61277e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x969140, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x612780` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x612788` | **CBRANCH** | `` | `(ram, 0x612797, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x61278f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96913e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x612791` | **CBRANCH** | `` | `(ram, 0x6129d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 56 | `0x612791` | **COPY** | `(unique, 0x10000483, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x612797` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 58 | `0x612797` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x612797` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x612797` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x612797` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x612797` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x612797` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x612797` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x612797` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x612797` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x612797` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x6127a2` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 69 | `0x6127a9` | **BRANCHIND** | `` | `(register, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 70 | `0x6127b0` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x6127b5` | **BRANCH** | `` | `(ram, 0x6127df, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x6127b7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x6127bc` | **BRANCH** | `` | `(ram, 0x6127df, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x6127be` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x6127c3` | **BRANCH** | `` | `(ram, 0x6127df, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x6127c5` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x6127ca` | **BRANCH** | `` | `(ram, 0x6127df, 1)` | Unconditional jump to target address |
| | | | | | |
| 78 | `0x6127cc` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x23, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x6127d1` | **BRANCH** | `` | `(ram, 0x6127df, 1)` | Unconditional jump to target address |
| | | | | | |
| 80 | `0x6127d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x6127d9` | **CBRANCH** | `` | `(ram, 0x6129d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 82 | `0x6127d9` | **COPY** | `(unique, 0x10000433, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 83 | `0x6127d9` | **COPY** | `(unique, 0x10000487, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x6127df` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000433, 4), (register, 0x1c, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x6127e7` | **CALL** | `` | `(ram, 0x5e89b0, 8), (register, 0x1c, 4), (const, 0x61a9, 4)` | Direct function call |
| 86 | `0x6127e7` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6127e7` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6127e7` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6127e7` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6127e7` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6127e7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6127e7` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6127e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6127e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6127e7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x6127ef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (register, 0x1c, 4), (const, 0x1, 4)` | Direct function call |
| 97 | `0x6127ef` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6127ef` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6127ef` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6127ef` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6127ef` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6127ef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6127ef` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6127ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6127ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6127ef` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x6127f4` | **INT_ADD** | `(unique, 0x100004f7, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 108 | `0x6127f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x6127f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x6127fd` | **CALL** | `` | `(ram, 0x5e61f0, 8), (unique, 0x17200, 4)` | Direct function call |
| 111 | `0x6127fd` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6127fd` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6127fd` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6127fd` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6127fd` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6127fd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6127fd` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6127fd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6127fd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6127fd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x612802` | **BRANCH** | `` | `(ram, 0x6129d5, 1)` | Unconditional jump to target address |
| 122 | `0x612802` | **COPY** | `(unique, 0x1000048b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x61280c` | **CALL** | `(unique, 0x100004ef, 4)` | `(ram, 0x5e4720, 8), (const, 0x7c4, 4)` | Direct function call |
| 124 | `0x61280c` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x61280c` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x61280c` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x61280c` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x61280c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x61280c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000443, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x61280c` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x61280c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100004c3, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x61280c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x61280c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x61280c` | **COPY** | `(unique, 0x10000443, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 135 | `0x61280c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x612818` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 137 | `0x61281a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x612822` | **CBRANCH** | `` | `(ram, 0x6129c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 139 | `0x612822` | **COPY** | `(unique, 0x1000049f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x61282f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5ddc60, 8), (stack, 0x8, 4)` | Direct function call |
| 141 | `0x61282f` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x61282f` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x61282f` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x61282f` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x61282f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x61282f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x61282f` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x61282f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x61282f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x61282f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x612834` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x61283e` | **BRANCH** | `` | `(ram, 0x6129d5, 1)` | Unconditional jump to target address |
| 153 | `0x61283e` | **COPY** | `(unique, 0x1000047f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x612848` | **CALL** | `(unique, 0x100004cb, 4)` | `(ram, 0x5e4720, 8), (const, 0x79c, 4)` | Direct function call |
| 155 | `0x612848` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x612848` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x612848` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x612848` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x612848` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x612848` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000437, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x612848` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x612848` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100004c3, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x612848` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x612848` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x612848` | **COPY** | `(unique, 0x10000437, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 166 | `0x612848` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x612854` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 168 | `0x612856` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x61285e` | **CBRANCH** | `` | `(ram, 0x6129c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 170 | `0x61285e` | **COPY** | `(unique, 0x1000049b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x61286d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5de340, 8), (const, 0x12, 4), (stack, 0x8, 4)` | Direct function call |
| 172 | `0x61286d` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x61286d` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x61286d` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x61286d` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x61286d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x61286d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x61286d` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x61286d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x61286d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x61286d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x612872` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x61287c` | **BRANCH** | `` | `(ram, 0x6129d5, 1)` | Unconditional jump to target address |
| 184 | `0x61287c` | **COPY** | `(unique, 0x1000046f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x612886` | **CALL** | `(unique, 0x100004c7, 4)` | `(ram, 0x5e4720, 8), (const, 0x79c, 4)` | Direct function call |
| 186 | `0x612886` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x612886` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x612886` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x612886` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x612886` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x612886` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(register, 0x10, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x612886` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x612886` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100004c3, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x612886` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x612886` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x612886` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x612892` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 198 | `0x612894` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x61289c` | **CBRANCH** | `` | `(ram, 0x6129c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 200 | `0x61289c` | **COPY** | `(unique, 0x10000497, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x6128ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5de340, 8), (const, 0x13, 4), (stack, 0x8, 4)` | Direct function call |
| 202 | `0x6128ab` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6128ab` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6128ab` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6128ab` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6128ab` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6128ab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6128ab` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6128ab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6128ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6128ab` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0x6128b0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x6128ba` | **BRANCH** | `` | `(ram, 0x6129d5, 1)` | Unconditional jump to target address |
| 214 | `0x6128ba` | **COPY** | `(unique, 0x1000046b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x6128c4` | **CALL** | `(unique, 0x100004d3, 4)` | `(ram, 0x5e4720, 8), (const, 0x79c, 4)` | Direct function call |
| 216 | `0x6128c4` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6128c4` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6128c4` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6128c4` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6128c4` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6128c4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000043f, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6128c4` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6128c4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100004c3, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6128c4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6128c4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6128c4` | **COPY** | `(unique, 0x1000043f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 227 | `0x6128c4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x6128d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 229 | `0x6128d2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x6128da` | **CBRANCH** | `` | `(ram, 0x6128ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x6128e4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5ddb70, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 232 | `0x6128e4` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6128e4` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6128e4` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6128e4` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6128e4` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6128e4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6128e4` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6128e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6128e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6128e4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 242 | `0x6128eb` | **BRANCH** | `` | `(ram, 0x6128ef, 1)` | Unconditional jump to target address |
| | | | | | |
| 243 | `0x6128ed` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x6128ef` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x6128ef` | **MULTIEQUAL** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (ram, 0x96913e, 1)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x6128ef` | **MULTIEQUAL** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (ram, 0x969140, 1)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x6128ef` | **MULTIEQUAL** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (ram, 0x96915c, 1)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x6128ef` | **MULTIEQUAL** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (ram, 0x96915d, 1)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x6128ef` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x6128ef` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x6128ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x6128ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x6128ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 254 | `0x6128f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96915c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 255 | `0x6128f6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x6128fe` | **CBRANCH** | `` | `(ram, 0x61290c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x612900` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xd, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 258 | `0x612903` | **CBRANCH** | `` | `(ram, 0x61290c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x612905` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x61290a` | **BRANCH** | `` | `(ram, 0x612968, 1)` | Unconditional jump to target address |
| | | | | | |
| 261 | `0x612910` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x64, 4)` | Direct function call |
| 262 | `0x612910` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x612910` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x612910` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x612910` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x612910` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x612910` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x612910` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x612910` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x612910` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x612910` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x61291b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x20, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 273 | `0x61291b` | **CBRANCH** | `` | `(ram, 0x6129d5, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 274 | `0x61291b` | **COPY** | `(unique, 0x10000477, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x612925` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x64, 4)` | Direct function call |
| 276 | `0x612925` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x612925` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x612925` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x612925` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x612925` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x612925` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x612925` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x612925` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x612925` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x612925` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 286 | `0x61292a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004d7, 4), (const, 0xfffffff9, 4)` | Integer addition |
| 287 | `0x61292a` | **CAST** | `(unique, 0x100004d7, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x61292d` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 289 | `0x612930` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003d3, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 290 | `0x612930` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004db, 4)` | Load value from memory address |
| 291 | `0x612930` | **PTRSUB** | `(unique, 0x100003d3, 4)` | `(const, 0x0, 4), (const, 0xc091fc, 4)` | Pointer subtraction or struct field offset access |
| 292 | `0x612930` | **CAST** | `(unique, 0x100004db, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x612939` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 294 | `0x61293b` | **CBRANCH** | `` | `(ram, 0x61294f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 295 | `0x612940` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x21, 4)` | Signed integer less-than (<) |
| 296 | `0x612940` | **CBRANCH** | `` | `(ram, 0x61295e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x612945` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x42, 4)` | Signed integer less-than (<) |
| 298 | `0x612945` | **CBRANCH** | `` | `(ram, 0x612964, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x612947` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003cb, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 300 | `0x612947` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004e7, 4)` | Load value from memory address |
| 301 | `0x612947` | **PTRSUB** | `(unique, 0x100003cb, 4)` | `(const, 0x0, 4), (const, 0xc091f8, 4)` | Pointer subtraction or struct field offset access |
| 302 | `0x612947` | **CAST** | `(unique, 0x100004e7, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x61294d` | **BRANCH** | `` | `(ram, 0x612964, 1)` | Unconditional jump to target address |
| | | | | | |
| 304 | `0x61294f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003cf, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 305 | `0x61294f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004df, 4)` | Load value from memory address |
| 306 | `0x61294f` | **PTRSUB** | `(unique, 0x100003cf, 4)` | `(const, 0x0, 4), (const, 0xc091f8, 4)` | Pointer subtraction or struct field offset access |
| 307 | `0x61294f` | **CAST** | `(unique, 0x100004df, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x612955` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 309 | `0x612957` | **CBRANCH** | `` | `(ram, 0x61295e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x61295c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x32, 4)` | Signed integer less-than (<) |
| 311 | `0x61295c` | **CBRANCH** | `` | `(ram, 0x612964, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x61295e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003c7, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 313 | `0x61295e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004e3, 4)` | Load value from memory address |
| 314 | `0x61295e` | **PTRSUB** | `(unique, 0x100003c7, 4)` | `(const, 0x0, 4), (const, 0xc091f4, 4)` | Pointer subtraction or struct field offset access |
| 315 | `0x61295e` | **CAST** | `(unique, 0x100004e3, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x612964` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 317 | `0x612964` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 318 | `0x612966` | **CBRANCH** | `` | `(ram, 0x6129d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 319 | `0x612966` | **COPY** | `(unique, 0x1000047b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x612968` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x612968` | **MULTIEQUAL** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (ram, 0x96913e, 1)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x612968` | **MULTIEQUAL** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (ram, 0x969140, 1)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x612968` | **MULTIEQUAL** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (ram, 0x96915c, 1)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x612968` | **MULTIEQUAL** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (ram, 0x96915d, 1)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x612968` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x612968` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x612968` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x612968` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x612968` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x612968` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 331 | `0x612970` | **CALL** | `` | `(ram, 0x5e89b0, 8), (register, 0x1c, 4), (const, 0x61a9, 4)` | Direct function call |
| 332 | `0x612970` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x612970` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x612970` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x612970` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x612970` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x612970` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x612970` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x612970` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x612970` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x612970` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 342 | `0x612978` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (register, 0x1c, 4), (const, 0x1, 4)` | Direct function call |
| 343 | `0x612978` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x612978` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x612978` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x612978` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x612978` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x612978` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x612978` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x612978` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x612978` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x612978` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 353 | `0x61297d` | **INT_ADD** | `(unique, 0x100004eb, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 354 | `0x61297d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 355 | `0x61297d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x612986` | **CALL** | `` | `(ram, 0x5e61f0, 8), (unique, 0x17200, 4)` | Direct function call |
| 357 | `0x612986` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x612986` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x612986` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x612986` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x612986` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x612986` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x612986` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x612986` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x612986` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x612986` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 367 | `0x61298b` | **BRANCH** | `` | `(ram, 0x6129d5, 1)` | Unconditional jump to target address |
| 368 | `0x61298b` | **COPY** | `(unique, 0x10000473, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 369 | `0x612992` | **CALL** | `(unique, 0x100004cf, 4)` | `(ram, 0x5e4720, 8), (const, 0x79c, 4)` | Direct function call |
| 370 | `0x612992` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x612992` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x612992` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x612992` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x612992` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x612992` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000043b, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x612992` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x612992` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100004c3, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x612992` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x612992` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x612992` | **COPY** | `(unique, 0x1000043b, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 381 | `0x612992` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x61299e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 383 | `0x6129a0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x6129a8` | **CBRANCH** | `` | `(ram, 0x6129c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 385 | `0x6129a8` | **COPY** | `(unique, 0x10000493, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 386 | `0x6129b2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5ddb70, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 387 | `0x6129b2` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6129b2` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6129b2` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6129b2` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6129b2` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6129b2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6129b2` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6129b2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6129b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6129b2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 397 | `0x6129b7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 398 | `0x6129c1` | **BRANCH** | `` | `(ram, 0x6129d5, 1)` | Unconditional jump to target address |
| 399 | `0x6129c1` | **COPY** | `(unique, 0x10000463, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 400 | `0x6129c3` | **MULTIEQUAL** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (ram, 0x96913e, 1), (ram, 0x96913e, 1...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x6129c3` | **MULTIEQUAL** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (ram, 0x969140, 1), (ram, 0x969140, 1...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x6129c3` | **MULTIEQUAL** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (ram, 0x96915c, 1), (ram, 0x96915c, 1...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x6129c3` | **MULTIEQUAL** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (ram, 0x96915d, 1), (ram, 0x96915d, 1...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x6129c3` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x6129c3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x6129c3` | **MULTIEQUAL** | `(unique, 0x100004a3, 4)` | `(unique, 0x10000493, 4), (unique, 0x10000497, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x6129c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x6129c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x6129c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x6129c3` | **COPY** | `(stack, 0x4, 4)` | `(unique, 0x100004a3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 411 | `0x6129c5` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 412 | `0x6129cd` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 413 | `0x6129cf` | **BRANCH** | `` | `(ram, 0x6129d5, 1)` | Unconditional jump to target address |
| 414 | `0x6129cf` | **COPY** | `(unique, 0x10000467, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 415 | `0x6129d1` | **COPY** | `(unique, 0x1000042f, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 416 | `0x6129d1` | **COPY** | `(unique, 0x1000044b, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 417 | `0x6129d1` | **COPY** | `(unique, 0x1000045f, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 418 | `0x6129d5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000042f, 4), (register, 0x0, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x6129d5` | **MULTIEQUAL** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (ram, 0x96913e, 1), (ram, 0x96913e, 1...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x6129d5` | **MULTIEQUAL** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (ram, 0x969140, 1), (ram, 0x969140, 1...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x6129d5` | **MULTIEQUAL** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (ram, 0x96915c, 1), (ram, 0x96915c, 1...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x6129d5` | **MULTIEQUAL** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (ram, 0x96915d, 1), (ram, 0x96915d, 1...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x6129d5` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x6129d5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000044b, 4), (ram, 0xffdff000, 4), (ram, 0xff...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x6129d5` | **MULTIEQUAL** | `(unique, 0x1000048f, 4)` | `(unique, 0x1000045f, 4), (unique, 0x10000463, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x6129d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x6129d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100004c3, 4), (stack, 0xfffffffffffffff4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x6129d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x6129d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x6129d5` | **COPY** | `(stack, 0x4, 4)` | `(unique, 0x1000048f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 431 | `0x6129d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 432 | `0x6129d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 433 | `0x6129dc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 434 | `0x6129dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 435 | `0x6129df` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 436 | `0x6129e1` | **INT_ADD** | `(unique, 0x100004fb, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 437 | `0x6129e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 438 | `0x6129e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x6129e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 440 | `0x6129e6` | **CBRANCH** | `` | `(ram, 0x6129f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 441 | `0x6129e8` | **INT_ADD** | `(unique, 0x1000050b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 442 | `0x6129e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 443 | `0x6129e8` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x6129e8` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6129e8` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6129e8` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6129e8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x6129e8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x6129e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x6129eb` | **INT_ADD** | `(unique, 0x1000050f, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 451 | `0x6129eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 452 | `0x6129eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x6129ee` | **INT_ADD** | `(unique, 0x10000513, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 454 | `0x6129ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 455 | `0x6129ee` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6129ee` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6129ee` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6129ee` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6129ee` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6129ee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6129ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000513, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x6129f1` | **INT_ADD** | `(unique, 0x10000517, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 463 | `0x6129f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 464 | `0x6129f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000517, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x6129f4` | **INT_ADD** | `(unique, 0x1000051b, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 466 | `0x6129f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 467 | `0x6129f4` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6129f4` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6129f4` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6129f4` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6129f4` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6129f4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6129f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x6129f7` | **BRANCH** | `` | `(ram, 0x612a02, 1)` | Unconditional jump to target address |
| | | | | | |
| 475 | `0x6129f9` | **INT_ADD** | `(unique, 0x100004ff, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 476 | `0x6129f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 477 | `0x6129f9` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6129f9` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x6129f9` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x6129f9` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6129f9` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6129f9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6129f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 484 | `0x6129fc` | **INT_ADD** | `(unique, 0x10000503, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 485 | `0x6129fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 486 | `0x6129fc` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x6129fc` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x6129fc` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x6129fc` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x6129fc` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x6129fc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x6129fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000503, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x6129ff` | **INT_ADD** | `(unique, 0x10000507, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 494 | `0x6129ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 495 | `0x6129ff` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6129ff` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x6129ff` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6129ff` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6129ff` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6129ff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6129ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000507, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x612a02` | **MULTIEQUAL** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (ram, 0x96913e, 1)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x612a02` | **MULTIEQUAL** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (ram, 0x969140, 1)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x612a02` | **MULTIEQUAL** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (ram, 0x96915c, 1)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x612a02` | **MULTIEQUAL** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (ram, 0x96915d, 1)` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x612a02` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x612a02` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 508 | `0x612a0a` | **CALL** | `` | `(ram, 0x439a80, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 509 | `0x612a0a` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x612a0a` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x612a0a` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x612a0a` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x612a0a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x612a0a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x612a0a` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x612a0a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x612a0a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x612a0a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 519 | `0x612a10` | **CALL** | `` | `(ram, 0x563220, 8), (register, 0x18, 4)` | Direct function call |
| 520 | `0x612a10` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x612a10` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x612a10` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x612a10` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x612a10` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x612a10` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x612a10` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x612a10` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x612a10` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x612a10` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 530 | `0x612a15` | **SUBPIECE** | `(stack, 0x10, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 531 | `0x612a1c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 532 | `0x612a1e` | **CBRANCH** | `` | `(ram, 0x612c66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 533 | `0x612a24` | **INT_ADD** | `(unique, 0x1000051f, 4)` | `(register, 0x18, 4), (const, 0x598, 4)` | Integer addition |
| 534 | `0x612a24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 535 | `0x612a24` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000051f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 536 | `0x612a2a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 537 | `0x612a2e` | **CBRANCH** | `` | `(ram, 0x612acd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 538 | `0x612a36` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x50, 4)` | Direct function call |
| 539 | `0x612a36` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x612a36` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x612a36` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x612a36` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x612a36` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x612a36` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x612a36` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x612a36` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x612a36` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x612a36` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 549 | `0x612a44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 550 | `0x612a46` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 551 | `0x612a4e` | **CBRANCH** | `` | `(ram, 0x612a68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 552 | `0x612a54` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x8, 4)` | Direct function call |
| 553 | `0x612a54` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x612a54` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x612a54` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x612a54` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x612a54` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x612a54` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x612a54` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x612a54` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x612a54` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x612a54` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 563 | `0x612a61` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x460c80, 8), (const, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 564 | `0x612a61` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x612a61` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x612a61` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x612a61` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x612a61` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x612a61` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x612a61` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x612a61` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x612a61` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x612a61` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 574 | `0x612a66` | **BRANCH** | `` | `(ram, 0x612a6a, 1)` | Unconditional jump to target address |
| | | | | | |
| 575 | `0x612a68` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 576 | `0x612a6a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x612a6a` | **MULTIEQUAL** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (ram, 0x96913e, 1)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x612a6a` | **MULTIEQUAL** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (ram, 0x969140, 1)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x612a6a` | **MULTIEQUAL** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (ram, 0x96915c, 1)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x612a6a` | **MULTIEQUAL** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (ram, 0x96915d, 1)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x612a6a` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x612a6a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x612a6a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x612a6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x612a6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 586 | `0x612a7b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 587 | `0x612a7f` | **CALL** | `` | `(ram, 0x681af0, 8), (register, 0x0, 4), (const, 0x3, 4), ...` | Direct function call |
| 588 | `0x612a7f` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x612a7f` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x612a7f` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x612a7f` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x612a7f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x612a7f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x612a7f` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x612a7f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x612a7f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x612a7f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 598 | `0x612a86` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 599 | `0x612a86` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x612a86` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x612a86` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x612a86` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x612a86` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x612a86` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x612a86` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x612a86` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x612a86` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x612a86` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 609 | `0x612a92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 610 | `0x612a94` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 611 | `0x612a9c` | **CBRANCH** | `` | `(ram, 0x612ab2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 612 | `0x612aab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x62f310, 8), (const, 0x0, 4), (const, 0x1, 4), (co...` | Direct function call |
| 613 | `0x612aab` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x612aab` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x612aab` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x612aab` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x612aab` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x612aab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x612aab` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x612aab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x612aab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x612aab` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 623 | `0x612ab0` | **BRANCH** | `` | `(ram, 0x612ab4, 1)` | Unconditional jump to target address |
| | | | | | |
| 624 | `0x612ab2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 625 | `0x612ab4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x612ab4` | **MULTIEQUAL** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (ram, 0x96913e, 1)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x612ab4` | **MULTIEQUAL** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (ram, 0x969140, 1)` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x612ab4` | **MULTIEQUAL** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (ram, 0x96915c, 1)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x612ab4` | **MULTIEQUAL** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (ram, 0x96915d, 1)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x612ab4` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x612ab4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x612ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x612ab4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x612ab4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 635 | `0x612ac2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 636 | `0x612ac6` | **CALL** | `` | `(ram, 0x681af0, 8), (register, 0x0, 4), (const, 0x4, 4), ...` | Direct function call |
| 637 | `0x612ac6` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x612ac6` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x612ac6` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x612ac6` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x612ac6` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x612ac6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x612ac6` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x612ac6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x612ac6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x612ac6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 647 | `0x612acb` | **BRANCH** | `` | `(ram, 0x612aec, 1)` | Unconditional jump to target address |
| | | | | | |
| 648 | `0x612ad4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x673d00, 8), (register, 0x18, 4)` | Direct function call |
| 649 | `0x612ad4` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x612ad4` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x612ad4` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x612ad4` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x612ad4` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x612ad4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x612ad4` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x612ad4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x612ad4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x612ad4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 659 | `0x612ae4` | **CALL** | `` | `(ram, 0x681af0, 8), (register, 0x0, 4), (const, 0x4, 4), ...` | Direct function call |
| 660 | `0x612ae4` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x612ae4` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x612ae4` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x612ae4` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x612ae4` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x612ae4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x612ae4` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x612ae4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x612ae4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x612ae4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 670 | `0x612aec` | **MULTIEQUAL** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (ram, 0x96913e, 1)` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x612aec` | **MULTIEQUAL** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (ram, 0x969140, 1)` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x612aec` | **MULTIEQUAL** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (ram, 0x96915c, 1)` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x612aec` | **MULTIEQUAL** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (ram, 0x96915d, 1)` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x612aec` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x612aec` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x612aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x612aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x612aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x612aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 680 | `0x612af1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96915d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 681 | `0x612af3` | **CBRANCH** | `` | `(ram, 0x612b5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 682 | `0x612af5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000041b, 4), (const, 0x16, 4)` | Integer equality comparison (==) |
| | | | | | |
| 683 | `0x612af8` | **CBRANCH** | `` | `(ram, 0x612b5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 684 | `0x612afb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 685 | `0x612afb` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x612afb` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x612afb` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x612afb` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x612afb` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x612afb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x612afb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x612afb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x612afb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 694 | `0x612b08` | **CALL** | `` | `(ram, 0x4aedf0, 8), (register, 0x0, 4)` | Direct function call |
| 695 | `0x612b08` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x612b08` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x612b08` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x612b08` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x612b08` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x612b08` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x612b08` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x612b08` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x612b08` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 704 | `0x612b15` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 705 | `0x612b1d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 706 | `0x612b25` | **COPY** | `(stack, 0xffffffffffffffea, 2)` | `(const, 0x4bc, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 707 | `0x612b2c` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 708 | `0x612b2c` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x612b2c` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x612b2c` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x612b2c` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x612b2c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x612b2c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x612b2c` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x612b2c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x612b2c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x612b2c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 718 | `0x612b35` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0xa, 4), (const, 0xe, 4)` | Direct function call |
| 719 | `0x612b35` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x612b35` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x612b35` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x612b35` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x612b35` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x612b35` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x612b35` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x612b35` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x612b35` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x612b35` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 729 | `0x612b44` | **CALL** | `` | `(ram, 0x5e89b0, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 730 | `0x612b44` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x612b44` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x612b44` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x612b44` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x612b44` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x612b44` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x612b44` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x612b44` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x612b44` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x612b44` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 740 | `0x612b4c` | **CALL** | `` | `(ram, 0x5e6280, 8), (register, 0x0, 4)` | Direct function call |
| 741 | `0x612b4c` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x612b4c` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x612b4c` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x612b4c` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x612b4c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x612b4c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x612b4c` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x612b4c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x612b4c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x612b4c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 751 | `0x612b55` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 752 | `0x612b59` | **CALL** | `` | `(ram, 0x4aeea0, 8)` | Direct function call |
| 753 | `0x612b59` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x612b59` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x612b59` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x612b59` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)