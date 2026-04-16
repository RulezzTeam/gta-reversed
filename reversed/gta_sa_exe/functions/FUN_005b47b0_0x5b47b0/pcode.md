# P-code Listing: `FUN_005b47b0`

> **Function:** `FUN_005b47b0` | **Entry:** `0x5b47b0` | **Total ops:** 113

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `FUN_00456f20` | `0x456f20` | — | [method.md](../FUN_00456f20_0x456f20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b47b3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5b47b8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5b47c1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x5b47c6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5b47d1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8220ad, 8), (stack, 0x4, 4), (unique, 0x10000064,...` | Direct function call |
| 5 | `0x5b47d1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5b47d1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5b47d1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5b47d1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5b47d1` | **COPY** | `(unique, 0x10000064, 4)` | `(const, 0x868cf8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x5b47d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x5b47dc` | **CBRANCH** | `` | `(ram, 0x5b49ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x5b47ee` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x5b47fc` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x5b4800` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x5b480a` | **BRANCHIND** | `` | `(stack, 0xfffffffffffffff0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 16 | `0x5b4811` | **COPY** | `(register, 0x0, 4)` | `(const, 0x14b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x5b4816` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x5b481b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x14e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x5b4820` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x5b4825` | **COPY** | `(register, 0x0, 4)` | `(const, 0x14f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x5b482a` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x5b482f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x14d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x5b4834` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x5b4839` | **COPY** | `(register, 0x0, 4)` | `(const, 0x150, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x5b483e` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x5b4843` | **COPY** | `(register, 0x0, 4)` | `(const, 0x151, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x5b4848` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x5b484d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x152, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x5b4852` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x5b4857` | **COPY** | `(register, 0x0, 4)` | `(const, 0x153, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x5b485c` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x5b4861` | **COPY** | `(register, 0x0, 4)` | `(const, 0x155, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x5b4866` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x5b486b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x158, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x5b4870` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x5b4875` | **COPY** | `(register, 0x0, 4)` | `(const, 0x156, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x5b487a` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x5b487f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x16b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x5b4884` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x5b4889` | **COPY** | `(register, 0x0, 4)` | `(const, 0x15a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x5b488e` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x5b4893` | **COPY** | `(register, 0x0, 4)` | `(const, 0x15b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x5b4898` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x5b489d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x15c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x5b48a2` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x5b48a7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x15d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x5b48ac` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x5b48b1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x174, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x5b48b6` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 50 | `0x5b48bb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x160, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x5b48c0` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x5b48c5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x161, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x5b48ca` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 54 | `0x5b48cf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x163, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x5b48d4` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x5b48d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x164, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x5b48de` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x5b48e3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x165, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x5b48e8` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x5b48ed` | **COPY** | `(register, 0x0, 4)` | `(const, 0x166, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x5b48f2` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 62 | `0x5b48f7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x169, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x5b48fc` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 64 | `0x5b4901` | **COPY** | `(register, 0x0, 4)` | `(const, 0x141, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x5b4906` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 66 | `0x5b490b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x142, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x5b4910` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 68 | `0x5b4915` | **COPY** | `(register, 0x0, 4)` | `(const, 0x143, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x5b491a` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 70 | `0x5b491f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x144, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x5b4924` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x5b4926` | **COPY** | `(register, 0x0, 4)` | `(const, 0x145, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x5b492b` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x5b492d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x146, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x5b4932` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x5b4934` | **COPY** | `(register, 0x0, 4)` | `(const, 0x147, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x5b4939` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 78 | `0x5b493b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x148, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x5b4940` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 80 | `0x5b4942` | **COPY** | `(register, 0x0, 4)` | `(const, 0x14a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x5b4947` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x5b4949` | **COPY** | `(register, 0x0, 4)` | `(const, 0x157, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x5b494e` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 84 | `0x5b4950` | **COPY** | `(register, 0x0, 4)` | `(const, 0x16a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x5b4955` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 86 | `0x5b4957` | **COPY** | `(register, 0x0, 4)` | `(const, 0x15f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x5b495c` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x5b495e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x167, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x5b4963` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 90 | `0x5b4965` | **COPY** | `(register, 0x0, 4)` | `(const, 0x168, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x5b496a` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 92 | `0x5b496c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x16c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x5b4971` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 94 | `0x5b4973` | **COPY** | `(register, 0x0, 4)` | `(const, 0x16d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x5b4978` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 96 | `0x5b497a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x16e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x5b497f` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 98 | `0x5b4981` | **COPY** | `(register, 0x0, 4)` | `(const, 0x16f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x5b4986` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 100 | `0x5b4988` | **COPY** | `(register, 0x0, 4)` | `(const, 0x170, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x5b498d` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 102 | `0x5b498f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x171, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x5b4994` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 104 | `0x5b4996` | **COPY** | `(register, 0x0, 4)` | `(const, 0x172, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x5b499b` | **BRANCH** | `` | `(ram, 0x5b49a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 106 | `0x5b499d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x173, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x5b49a2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x5b49c6` | **CALL** | `` | `(ram, 0x456f20, 8), (stack, 0xffffffffffffffe4, 4), (stac...` | Direct function call |
| 109 | `0x5b49c6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5b49c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5b49c6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x5b49d1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |