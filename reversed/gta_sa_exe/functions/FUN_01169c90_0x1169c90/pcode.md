# P-code Listing: `FUN_01169c90`

> **Function:** `FUN_01169c90` | **Entry:** `0x1169c90` | **Total ops:** 243

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `_strcmp` | `0x115ce50` | — | [method.md](../strcmp_0x115ce50/method.md) | No |
| `FUN_01134cb0` | `0x1134cb0` | — | [method.md](../FUN_01134cb0_0x1134cb0/method.md) | No |
| `?` | `(ram, 0x155762a, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557626, 4)` | — | — | Yes |
| `FUN_01169bc0` | `0x1169bc0` | — | [method.md](../FUN_01169bc0_0x1169bc0/method.md) | No |
| `operator_new` | `0x115c14d` | — | [method.md](../operator_new_0x115c14d/method.md) | No |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `FUN_01169bf0` | `0x1169bf0` | — | [method.md](../FUN_01169bf0_0x1169bf0/method.md) | No |
| `?` | `(stack, 0xfffffffffffffff0, 4)` | — | — | Yes |
| `_free` | `0x115be08` | — | [method.md](../free_0x115be08/method.md) | No |
| `?` | `(stack, 0xfffffffffffffff4, 4)` | — | — | Yes |
| `?` | `(ram, 0x15576ca, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| char * | char | — |
| typedef size_t uint | typedef size_t uint | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1169c98` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1169c9d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1169ca7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x1169cab` | **CBRANCH** | `` | `(ram, 0x1169cb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1169cb3` | **PTRSUB** | `(stack, 0xc, 4)` | `(const, 0x0, 4), (const, 0x1547363, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1169cb6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x1169cb6` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x1169cba` | **CBRANCH** | `` | `(ram, 0x1169cc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1169cc2` | **PTRSUB** | `(stack, 0x8, 4)` | `(const, 0x0, 4), (const, 0x1547363, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x1169cc5` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x1169cc9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0x8, 4)` | Direct function call |
| 10 | `0x1169cc9` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1169cc9` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1169cc9` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1169cc9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x1169cd1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x1169cd3` | **CBRANCH** | `` | `(ram, 0x1169cea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x1169cde` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115ce50, 8), (unique, 0x10000225, 4), (stack, 0x8...` | Direct function call |
| 17 | `0x1169cde` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1169cde` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1169cde` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1169cde` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1169cde` | **PTRSUB** | `(unique, 0x10000225, 4)` | `(const, 0x0, 4), (const, 0x1547364, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x1169ce6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x1169ce8` | **CBRANCH** | `` | `(ram, 0x1169cf2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x1169cea` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 25 | `0x1169cea` | **MULTIEQUAL** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (ram, 0x1557626, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x1169cea` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x1169cea` | **MULTIEQUAL** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (ram, 0x15576ca, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x1169ced` | **BRANCH** | `` | `(ram, 0x1169eef, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x1169cf7` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffefec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x1169d03` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134cb0, 8), (unique, 0x10000229, 4), (unique, 0x...` | Direct function call |
| 31 | `0x1169d03` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1169d03` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1169d03` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1169d03` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1169d03` | **PTRSUB** | `(unique, 0x10000229, 4)` | `(const, 0x0, 4), (const, 0x1547368, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x1169d0c` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155762a, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 37 | `0x1169d0c` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1169d0c` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1169d0c` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1169d0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x1169d1a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffefec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x1169d26` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134cb0, 8), (unique, 0x1000022d, 4), (unique, 0x...` | Direct function call |
| 43 | `0x1169d26` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1169d26` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1169d26` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1169d26` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1169d26` | **PTRSUB** | `(unique, 0x1000022d, 4)` | `(const, 0x0, 4), (const, 0x1547378, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x1169d33` | **CALLIND** | `(unique, 0x10000243, 4)` | `(ram, 0x1557626, 4), (stack, 0xfffffffffffffff8, 4), (reg...` | Indirect (virtual/computed) function call |
| 49 | `0x1169d33` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1169d33` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1169d33` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1169d33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1169d33` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x1169d41` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffefec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x1169d4d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134cb0, 8), (unique, 0x10000231, 4), (unique, 0x...` | Direct function call |
| 56 | `0x1169d4d` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1169d4d` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1169d4d` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1169d4d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1169d4d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1169d4d` | **PTRSUB** | `(unique, 0x10000231, 4)` | `(const, 0x0, 4), (const, 0x1547388, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x1169d5a` | **CALLIND** | `(unique, 0x10000247, 4)` | `(ram, 0x1557626, 4), (stack, 0xfffffffffffffff8, 4), (reg...` | Indirect (virtual/computed) function call |
| 63 | `0x1169d5a` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1169d5a` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1169d5a` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1169d5a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1169d5a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1169d5a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000247, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x1169d63` | **COPY** | `(stack, 0xffffffffffffefe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x1169d71` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1169bc0, 8), (stack, 0x8, 4)` | Direct function call |
| 71 | `0x1169d71` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1169d71` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1169d71` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1169d71` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1169d71` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1169d71` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x1169d79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x1169d7b` | **CBRANCH** | `` | `(ram, 0x1169d91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x1169d81` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1169bc0, 8), (stack, 0xc, 4)` | Direct function call |
| 80 | `0x1169d81` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1169d81` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1169d81` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1169d81` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1169d81` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1169d81` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x1169d89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x1169d8b` | **CBRANCH** | `` | `(ram, 0x1169ec0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x1169d91` | **MULTIEQUAL** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (ram, 0x1557626, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x1169d91` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x1169d91` | **MULTIEQUAL** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (ram, 0x15576ca, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x1169d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x1169d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x1169d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x1169d95` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0x8, 4)` | Direct function call |
| 95 | `0x1169d95` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1169d95` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1169d95` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1169d95` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1169d95` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1169d95` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x1169d9d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000209, 4), (const, 0x4, 4)` | Integer addition |
| 102 | `0x1169d9d` | **INT_MULT** | `(unique, 0x10000209, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 103 | `0x1169da2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c14d, 8), (unique, 0x7100, 4)` | Direct function call |
| 104 | `0x1169da2` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1169da2` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1169da2` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1169da2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1169da2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1169da2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x1169dc0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0xc, 4)` | Direct function call |
| 111 | `0x1169dc0` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1169dc0` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1169dc0` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1169dc0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1169dc0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1169dc0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x1169dc8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x1000020d, 4), (const, 0x4, 4)` | Integer addition |
| 118 | `0x1169dc8` | **INT_MULT** | `(unique, 0x1000020d, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 119 | `0x1169dcd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c14d, 8), (unique, 0x7100, 4)` | Direct function call |
| 120 | `0x1169dcd` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1169dcd` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1169dcd` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1169dcd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1169dcd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1169dcd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x1169deb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0x8, 4)` | Direct function call |
| 127 | `0x1169deb` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1169deb` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1169deb` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1169deb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1169deb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1169deb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x1169df3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000211, 4), (const, 0x4, 4)` | Integer addition |
| 134 | `0x1169df3` | **INT_MULT** | `(unique, 0x10000211, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 135 | `0x1169e01` | **CALL** | `` | `(ram, 0x115ae00, 8), (register, 0x0, 4), (const, 0x0, 4),...` | Direct function call |
| 136 | `0x1169e01` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1169e01` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1169e01` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1169e01` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1169e01` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1169e01` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x1169e0d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0xc, 4)` | Direct function call |
| 143 | `0x1169e0d` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1169e0d` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1169e0d` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1169e0d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1169e0d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1169e0d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x1169e15` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000215, 4), (const, 0x4, 4)` | Integer addition |
| 150 | `0x1169e15` | **INT_MULT** | `(unique, 0x10000215, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 151 | `0x1169e23` | **CALL** | `` | `(ram, 0x115ae00, 8), (register, 0x0, 4), (const, 0x0, 4),...` | Direct function call |
| 152 | `0x1169e23` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1169e23` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1169e23` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x1169e23` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x1169e23` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1169e23` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x1169e36` | **CALL** | `` | `(ram, 0x1169bf0, 8), (stack, 0x8, 4), (register, 0x0, 4)` | Direct function call |
| 159 | `0x1169e36` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x1169e36` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x1169e36` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x1169e36` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x1169e36` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1169e36` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x1169e49` | **CALL** | `` | `(ram, 0x1169bf0, 8), (stack, 0xc, 4), (register, 0x0, 4)` | Direct function call |
| 166 | `0x1169e49` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1169e49` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x1169e49` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1169e49` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1169e49` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1169e49` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x1169e51` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 173 | `0x1169e55` | **CBRANCH** | `` | `(ram, 0x1169e76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x1169e6d` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0x4, 4), (registe...` | Indirect (virtual/computed) function call |
| 175 | `0x1169e6d` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x1169e6d` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x1169e6d` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x1169e6d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x1169e6d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x1169e6d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x1169e76` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 182 | `0x1169e76` | **MULTIEQUAL** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (ram, 0x1557626, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x1169e76` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x1169e76` | **MULTIEQUAL** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (ram, 0x15576ca, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x1169e76` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe8, 4)` | `(stack, 0xffffffffffffefe8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x1169e76` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x1169e76` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x1169e76` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 189 | `0x1169e7d` | **CBRANCH** | `` | `(ram, 0x1169e9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x1169e92` | **CALL** | `` | `(ram, 0x115be08, 8), (register, 0x0, 4)` | Direct function call |
| 191 | `0x1169e92` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x1169e92` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x1169e92` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x1169e92` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x1169e92` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x1169e92` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x1169e9a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 198 | `0x1169e9a` | **MULTIEQUAL** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (ram, 0x1557626, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x1169e9a` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x1169e9a` | **MULTIEQUAL** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (ram, 0x15576ca, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x1169e9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x1169e9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x1169e9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 204 | `0x1169ea1` | **CBRANCH** | `` | `(ram, 0x1169ebe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x1169eb6` | **CALL** | `` | `(ram, 0x115be08, 8), (register, 0x0, 4)` | Direct function call |
| 206 | `0x1169eb6` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x1169eb6` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x1169eb6` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x1169eb6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x1169eb6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x1169eb6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0x1169ec0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 213 | `0x1169ec4` | **CBRANCH** | `` | `(ram, 0x1169edf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x1169ed6` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0x4, 4), (stack, ...` | Indirect (virtual/computed) function call |
| 215 | `0x1169ed6` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x1169ed6` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x1169ed6` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x1169ed6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x1169ed6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x1169ed6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 221 | `0x1169edf` | **MULTIEQUAL** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (ram, 0x1557626, 4), (ram, 0x1557626...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x1169edf` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4), (ram, 0x155762a...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x1169edf` | **MULTIEQUAL** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (ram, 0x15576ca, 4), (ram, 0x15576ca...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x1169edf` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe8, 4)` | `(stack, 0xffffffffffffefe8, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x1169edf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x1169edf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x1169edf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 228 | `0x1169ee3` | **CALLIND** | `` | `(ram, 0x15576ca, 4), (stack, 0xfffffffffffffff8, 4)` | Indirect (virtual/computed) function call |
| 229 | `0x1169ee3` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x1169ee3` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x1169ee3` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x1169ee3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x1169ee3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x1169ee3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 235 | `0x1169eef` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffefe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x1169eef` | **MULTIEQUAL** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (ram, 0x1557626, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x1169eef` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x1169eef` | **MULTIEQUAL** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (ram, 0x15576ca, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 239 | `0x1169ef2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 240 | `0x1169ef2` | **COPY** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4)` | Direct copy/assignment of a value |
| 241 | `0x1169ef2` | **COPY** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4)` | Direct copy/assignment of a value |
| 242 | `0x1169ef2` | **COPY** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |