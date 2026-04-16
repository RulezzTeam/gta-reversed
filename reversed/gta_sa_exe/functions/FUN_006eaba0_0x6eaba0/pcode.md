# P-code Listing: `FUN_006eaba0`

> **Function:** `FUN_006eaba0` | **Entry:** `0x6eaba0` | **Total ops:** 562

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_005a1ee0` | `0x5a1ee0` | — | [method.md](../FUN_005a1ee0_0x5a1ee0/method.md) | No |
| `FUN_005a1d70` | `0x5a1d70` | — | [method.md](../FUN_005a1d70_0x5a1d70/method.md) | No |
| `FUN_0059ad70` | `0x59ad70` | — | [method.md](../FUN_0059ad70_0x59ad70/method.md) | No |
| `FUN_0054ef40` | `0x54ef40` | — | [method.md](../FUN_0054ef40_0x54ef40/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |
| undefined2 | undefined2 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6eaba0` | **COPY** | `(unique, 0x1000013b, 2)` | `(ram, 0x8cd638, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6eaba6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x6eaba8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8488db, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x6eabad` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 4 | `0x6eabad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x6eabad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x6eabad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x6eabb8` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x95, 2), (ram, 0xbb4a70, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 8 | `0x6eabc1` | **CBRANCH** | `` | `(ram, 0x6eabd4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x6eabc3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x6eabc9` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x6eabd3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 12 | `0x6eabd3` | **COPY** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2)` | Direct copy/assignment of a value |
| 13 | `0x6eabd3` | **COPY** | `(ram, 0x8cd67c, 2)` | `(ram, 0x8cd67c, 2)` | Direct copy/assignment of a value |
| 14 | `0x6eabd3` | **COPY** | `(ram, 0x8cd680, 2)` | `(ram, 0x8cd680, 2)` | Direct copy/assignment of a value |
| 15 | `0x6eabd3` | **COPY** | `(ram, 0x8cd684, 2)` | `(ram, 0x8cd684, 2)` | Direct copy/assignment of a value |
| 16 | `0x6eabd3` | **COPY** | `(ram, 0x8cd688, 2)` | `(ram, 0x8cd688, 2)` | Direct copy/assignment of a value |
| 17 | `0x6eabd3` | **COPY** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2)` | Direct copy/assignment of a value |
| 18 | `0x6eabd3` | **COPY** | `(ram, 0x8cd690, 2)` | `(ram, 0x8cd690, 2)` | Direct copy/assignment of a value |
| 19 | `0x6eabd3` | **COPY** | `(ram, 0x8cd694, 2)` | `(ram, 0x8cd694, 2)` | Direct copy/assignment of a value |
| 20 | `0x6eabd3` | **COPY** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2)` | Direct copy/assignment of a value |
| 21 | `0x6eabd3` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 22 | `0x6eabd3` | **COPY** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2)` | Direct copy/assignment of a value |
| 23 | `0x6eabd3` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x6eabd8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x6eabe3` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x6eabe8` | **CBRANCH** | `` | `(ram, 0x6eac3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x6eabea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x6eabed` | **CBRANCH** | `` | `(ram, 0x6eac63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6eabed` | **COPY** | `(unique, 0x10000145, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x6eabef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 31 | `0x6eabef` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6eabef` | **INDIRECT** | `(ram, 0x8cd67c, 2)` | `(ram, 0x8cd67c, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6eabef` | **INDIRECT** | `(ram, 0x8cd680, 2)` | `(ram, 0x8cd680, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6eabef` | **INDIRECT** | `(ram, 0x8cd684, 2)` | `(ram, 0x8cd684, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6eabef` | **INDIRECT** | `(ram, 0x8cd688, 2)` | `(ram, 0x8cd688, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6eabef` | **INDIRECT** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6eabef` | **INDIRECT** | `(ram, 0x8cd690, 2)` | `(ram, 0x8cd690, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6eabef` | **INDIRECT** | `(ram, 0x8cd694, 2)` | `(ram, 0x8cd694, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6eabef` | **INDIRECT** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6eabef` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6eabef` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6eabef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000141, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6eabef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6eabef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6eabef` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6eabef` | **COPY** | `(unique, 0x10000141, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x6eabf4` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 48 | `0x6eabfd` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 49 | `0x6eac04` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x6eac09` | **BRANCH** | `` | `(ram, 0x6eac1e, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x6eac0b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x6eac10` | **BRANCH** | `` | `(ram, 0x6eac1e, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x6eac12` | **COPY** | `(register, 0x0, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x6eac17` | **BRANCH** | `` | `(ram, 0x6eac1e, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x6eac19` | **COPY** | `(register, 0x0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x6eac1e` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x90, 2), (ram, 0xbb4a70, 2)` | Unsigned integer less-than (<) |
| 57 | `0x6eac1e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x6eac27` | **CBRANCH** | `` | `(ram, 0x6eac63, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x6eac29` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 60 | `0x6eac29` | **COPY** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2)` | Direct copy/assignment of a value |
| 61 | `0x6eac29` | **COPY** | `(ram, 0x8cd67c, 2)` | `(ram, 0x8cd67c, 2)` | Direct copy/assignment of a value |
| 62 | `0x6eac29` | **COPY** | `(ram, 0x8cd680, 2)` | `(ram, 0x8cd680, 2)` | Direct copy/assignment of a value |
| 63 | `0x6eac29` | **COPY** | `(ram, 0x8cd684, 2)` | `(ram, 0x8cd684, 2)` | Direct copy/assignment of a value |
| 64 | `0x6eac29` | **COPY** | `(ram, 0x8cd688, 2)` | `(ram, 0x8cd688, 2)` | Direct copy/assignment of a value |
| 65 | `0x6eac29` | **COPY** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2)` | Direct copy/assignment of a value |
| 66 | `0x6eac29` | **COPY** | `(ram, 0x8cd690, 2)` | `(ram, 0x8cd690, 2)` | Direct copy/assignment of a value |
| 67 | `0x6eac29` | **COPY** | `(ram, 0x8cd694, 2)` | `(ram, 0x8cd694, 2)` | Direct copy/assignment of a value |
| 68 | `0x6eac29` | **COPY** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2)` | Direct copy/assignment of a value |
| 69 | `0x6eac29` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 70 | `0x6eac29` | **COPY** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2)` | Direct copy/assignment of a value |
| 71 | `0x6eac29` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x6eac30` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x6eac3a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 74 | `0x6eac3a` | **COPY** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2)` | Direct copy/assignment of a value |
| 75 | `0x6eac3a` | **COPY** | `(ram, 0x8cd67c, 2)` | `(ram, 0x8cd67c, 2)` | Direct copy/assignment of a value |
| 76 | `0x6eac3a` | **COPY** | `(ram, 0x8cd680, 2)` | `(ram, 0x8cd680, 2)` | Direct copy/assignment of a value |
| 77 | `0x6eac3a` | **COPY** | `(ram, 0x8cd684, 2)` | `(ram, 0x8cd684, 2)` | Direct copy/assignment of a value |
| 78 | `0x6eac3a` | **COPY** | `(ram, 0x8cd688, 2)` | `(ram, 0x8cd688, 2)` | Direct copy/assignment of a value |
| 79 | `0x6eac3a` | **COPY** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2)` | Direct copy/assignment of a value |
| 80 | `0x6eac3a` | **COPY** | `(ram, 0x8cd690, 2)` | `(ram, 0x8cd690, 2)` | Direct copy/assignment of a value |
| 81 | `0x6eac3a` | **COPY** | `(ram, 0x8cd694, 2)` | `(ram, 0x8cd694, 2)` | Direct copy/assignment of a value |
| 82 | `0x6eac3a` | **COPY** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2)` | Direct copy/assignment of a value |
| 83 | `0x6eac3a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 84 | `0x6eac3a` | **COPY** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2)` | Direct copy/assignment of a value |
| 85 | `0x6eac3a` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 86 | `0x6eac3a` | **COPY** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2)` | Direct copy/assignment of a value |
| 87 | `0x6eac3a` | **COPY** | `(ram, 0x8cd67c, 2)` | `(ram, 0x8cd67c, 2)` | Direct copy/assignment of a value |
| 88 | `0x6eac3a` | **COPY** | `(ram, 0x8cd680, 2)` | `(ram, 0x8cd680, 2)` | Direct copy/assignment of a value |
| 89 | `0x6eac3a` | **COPY** | `(ram, 0x8cd684, 2)` | `(ram, 0x8cd684, 2)` | Direct copy/assignment of a value |
| 90 | `0x6eac3a` | **COPY** | `(ram, 0x8cd688, 2)` | `(ram, 0x8cd688, 2)` | Direct copy/assignment of a value |
| 91 | `0x6eac3a` | **COPY** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2)` | Direct copy/assignment of a value |
| 92 | `0x6eac3a` | **COPY** | `(ram, 0x8cd690, 2)` | `(ram, 0x8cd690, 2)` | Direct copy/assignment of a value |
| 93 | `0x6eac3a` | **COPY** | `(ram, 0x8cd694, 2)` | `(ram, 0x8cd694, 2)` | Direct copy/assignment of a value |
| 94 | `0x6eac3a` | **COPY** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2)` | Direct copy/assignment of a value |
| 95 | `0x6eac3a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 96 | `0x6eac3a` | **COPY** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2)` | Direct copy/assignment of a value |
| 97 | `0x6eac3a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 98 | `0x6eac3a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 99 | `0x6eac3b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 100 | `0x6eac3b` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6eac3b` | **INDIRECT** | `(ram, 0x8cd67c, 2)` | `(ram, 0x8cd67c, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6eac3b` | **INDIRECT** | `(ram, 0x8cd680, 2)` | `(ram, 0x8cd680, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6eac3b` | **INDIRECT** | `(ram, 0x8cd684, 2)` | `(ram, 0x8cd684, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6eac3b` | **INDIRECT** | `(ram, 0x8cd688, 2)` | `(ram, 0x8cd688, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6eac3b` | **INDIRECT** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6eac3b` | **INDIRECT** | `(ram, 0x8cd690, 2)` | `(ram, 0x8cd690, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6eac3b` | **INDIRECT** | `(ram, 0x8cd694, 2)` | `(ram, 0x8cd694, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6eac3b` | **INDIRECT** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6eac3b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6eac3b` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6eac3b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000013d, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6eac3b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6eac3b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6eac3b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6eac3b` | **COPY** | `(unique, 0x1000013d, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x6eac40` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 117 | `0x6eac49` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 118 | `0x6eac50` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x6eac55` | **BRANCH** | `` | `(ram, 0x6eac63, 1)` | Unconditional jump to target address |
| | | | | | |
| 120 | `0x6eac57` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x6eac5c` | **BRANCH** | `` | `(ram, 0x6eac63, 1)` | Unconditional jump to target address |
| | | | | | |
| 122 | `0x6eac5e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x6eac63` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (register, 0x0, 4), (register, 0x0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x6eac63` | **MULTIEQUAL** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (ram, 0x8cd638, 2), (ram, 0x8cd638, 2...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x6eac63` | **MULTIEQUAL** | `(ram, 0x8cd67c, 2)` | `(ram, 0x8cd67c, 2), (ram, 0x8cd67c, 2), (ram, 0x8cd67c, 2...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x6eac63` | **MULTIEQUAL** | `(ram, 0x8cd680, 2)` | `(ram, 0x8cd680, 2), (ram, 0x8cd680, 2), (ram, 0x8cd680, 2...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x6eac63` | **MULTIEQUAL** | `(ram, 0x8cd684, 2)` | `(ram, 0x8cd684, 2), (ram, 0x8cd684, 2), (ram, 0x8cd684, 2...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x6eac63` | **MULTIEQUAL** | `(ram, 0x8cd688, 2)` | `(ram, 0x8cd688, 2), (ram, 0x8cd688, 2), (ram, 0x8cd688, 2...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x6eac63` | **MULTIEQUAL** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (ram, 0x8cd68c, 2), (ram, 0x8cd68c, 2...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x6eac63` | **MULTIEQUAL** | `(ram, 0x8cd690, 2)` | `(ram, 0x8cd690, 2), (ram, 0x8cd690, 2), (ram, 0x8cd690, 2...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x6eac63` | **MULTIEQUAL** | `(ram, 0x8cd694, 2)` | `(ram, 0x8cd694, 2), (ram, 0x8cd694, 2), (ram, 0x8cd694, 2...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x6eac63` | **MULTIEQUAL** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (ram, 0x8cd698, 2), (ram, 0x8cd698, 2...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x6eac63` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x6eac63` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x6eac63` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000145, 4), (ram, 0xffdff000, 4), (ram, 0xff...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x6eac63` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x6eac63` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x6eac63` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x6eac6f` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| 140 | `0x6eac6f` | **COPY** | `(unique, 0x1000014f, 2)` | `(unique, 0x1000013b, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x6eac7d` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x6eac82` | **BRANCH** | `` | `(ram, 0x6eacdd, 1)` | Unconditional jump to target address |
| 143 | `0x6eac82` | **COPY** | `(unique, 0x1000014d, 2)` | `(ram, 0x8cd638, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x6eac8b` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x6eac90` | **BRANCH** | `` | `(ram, 0x6eacdd, 1)` | Unconditional jump to target address |
| 146 | `0x6eac90` | **COPY** | `(unique, 0x1000014b, 2)` | `(ram, 0x8cd67c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x6eac99` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x6eac9e` | **BRANCH** | `` | `(ram, 0x6eacdd, 1)` | Unconditional jump to target address |
| 149 | `0x6eac9e` | **COPY** | `(unique, 0x10000149, 2)` | `(ram, 0x8cd680, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x6eaca7` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x6eacac` | **BRANCH** | `` | `(ram, 0x6eacdd, 1)` | Unconditional jump to target address |
| 152 | `0x6eacac` | **COPY** | `(unique, 0x10000153, 2)` | `(ram, 0x8cd684, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x6eacb5` | **BRANCH** | `` | `(ram, 0x6eacd9, 1)` | Unconditional jump to target address |
| 154 | `0x6eacb5` | **COPY** | `(unique, 0x1000015b, 2)` | `(ram, 0x8cd688, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x6eacbe` | **BRANCH** | `` | `(ram, 0x6eacd9, 1)` | Unconditional jump to target address |
| 156 | `0x6eacbe` | **COPY** | `(unique, 0x10000159, 2)` | `(ram, 0x8cd68c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x6eacc7` | **BRANCH** | `` | `(ram, 0x6eacd9, 1)` | Unconditional jump to target address |
| 158 | `0x6eacc7` | **COPY** | `(unique, 0x10000157, 2)` | `(ram, 0x8cd690, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x6eacd0` | **BRANCH** | `` | `(ram, 0x6eacd9, 1)` | Unconditional jump to target address |
| 160 | `0x6eacd0` | **COPY** | `(unique, 0x10000155, 2)` | `(ram, 0x8cd694, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x6eacd2` | **COPY** | `(unique, 0x1000015d, 2)` | `(ram, 0x8cd698, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x6eacd9` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 163 | `0x6eacd9` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(unique, 0x1000015d, 2), (unique, 0x10000155, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x6eacd9` | **COPY** | `(unique, 0x10000151, 2)` | `(register, 0x18, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x6eacdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x6eacdd` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(unique, 0x1000014f, 2), (unique, 0x10000151, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 167 | `0x6eace2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a1ee0, 8), (const, 0x17c, 4)` | Direct function call |
| 168 | `0x6eace2` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6eace2` | **INDIRECT** | `(ram, 0x8cd67c, 2)` | `(ram, 0x8cd67c, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6eace2` | **INDIRECT** | `(ram, 0x8cd680, 2)` | `(ram, 0x8cd680, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6eace2` | **INDIRECT** | `(ram, 0x8cd684, 2)` | `(ram, 0x8cd684, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6eace2` | **INDIRECT** | `(ram, 0x8cd688, 2)` | `(ram, 0x8cd688, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6eace2` | **INDIRECT** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6eace2` | **INDIRECT** | `(ram, 0x8cd690, 2)` | `(ram, 0x8cd690, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6eace2` | **INDIRECT** | `(ram, 0x8cd694, 2)` | `(ram, 0x8cd694, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6eace2` | **INDIRECT** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6eace2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6eace2` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6eace2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6eace2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6eace2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6eace2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x6eacee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 184 | `0x6eacf0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x6eacf8` | **CBRANCH** | `` | `(ram, 0x6ead0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x6ead01` | **CALL** | `(unique, 0x1000015f, 4)` | `(ram, 0x5a1d70, 8), (register, 0x18, 2), (const, 0x1, 4)` | Direct function call |
| 187 | `0x6ead01` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6ead01` | **INDIRECT** | `(ram, 0x8cd67c, 2)` | `(ram, 0x8cd67c, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6ead01` | **INDIRECT** | `(ram, 0x8cd680, 2)` | `(ram, 0x8cd680, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6ead01` | **INDIRECT** | `(ram, 0x8cd684, 2)` | `(ram, 0x8cd684, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6ead01` | **INDIRECT** | `(ram, 0x8cd688, 2)` | `(ram, 0x8cd688, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6ead01` | **INDIRECT** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6ead01` | **INDIRECT** | `(ram, 0x8cd690, 2)` | `(ram, 0x8cd690, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6ead01` | **INDIRECT** | `(ram, 0x8cd694, 2)` | `(ram, 0x8cd694, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6ead01` | **INDIRECT** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6ead01` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6ead01` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6ead01` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6ead01` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6ead01` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6ead01` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6ead01` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x6ead08` | **BRANCH** | `` | `(ram, 0x6ead0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 204 | `0x6ead0a` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x6ead0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 206 | `0x6ead0c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x6ead0c` | **MULTIEQUAL** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (ram, 0x8cd638, 2)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x6ead0c` | **MULTIEQUAL** | `(ram, 0x8cd67c, 2)` | `(ram, 0x8cd67c, 2), (ram, 0x8cd67c, 2)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x6ead0c` | **MULTIEQUAL** | `(ram, 0x8cd680, 2)` | `(ram, 0x8cd680, 2), (ram, 0x8cd680, 2)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x6ead0c` | **MULTIEQUAL** | `(ram, 0x8cd684, 2)` | `(ram, 0x8cd684, 2), (ram, 0x8cd684, 2)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x6ead0c` | **MULTIEQUAL** | `(ram, 0x8cd688, 2)` | `(ram, 0x8cd688, 2), (ram, 0x8cd688, 2)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x6ead0c` | **MULTIEQUAL** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (ram, 0x8cd68c, 2)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x6ead0c` | **MULTIEQUAL** | `(ram, 0x8cd690, 2)` | `(ram, 0x8cd690, 2), (ram, 0x8cd690, 2)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x6ead0c` | **MULTIEQUAL** | `(ram, 0x8cd694, 2)` | `(ram, 0x8cd694, 2), (ram, 0x8cd694, 2)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x6ead0c` | **MULTIEQUAL** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (ram, 0x8cd698, 2)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x6ead0c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x6ead0c` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x6ead0c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x6ead0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x6ead0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 221 | `0x6ead0e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x6ead17` | **CBRANCH** | `` | `(ram, 0x6eac29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x6ead21` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x6ead21` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x6ead24` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x6ead24` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x6ead27` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 228 | `0x6ead29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x6ead29` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x6ead2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 231 | `0x6ead2e` | **CBRANCH** | `` | `(ram, 0x6ead41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x6ead30` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 233 | `0x6ead30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 234 | `0x6ead30` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6ead30` | **INDIRECT** | `(ram, 0x8cd67c, 2)` | `(ram, 0x8cd67c, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6ead30` | **INDIRECT** | `(ram, 0x8cd680, 2)` | `(ram, 0x8cd680, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6ead30` | **INDIRECT** | `(ram, 0x8cd684, 2)` | `(ram, 0x8cd684, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6ead30` | **INDIRECT** | `(ram, 0x8cd688, 2)` | `(ram, 0x8cd688, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6ead30` | **INDIRECT** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6ead30` | **INDIRECT** | `(ram, 0x8cd690, 2)` | `(ram, 0x8cd690, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6ead30` | **INDIRECT** | `(ram, 0x8cd694, 2)` | `(ram, 0x8cd694, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6ead30` | **INDIRECT** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6ead30` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6ead30` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6ead30` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6ead30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x6ead33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 248 | `0x6ead33` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 249 | `0x6ead36` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 250 | `0x6ead36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 251 | `0x6ead36` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6ead36` | **INDIRECT** | `(ram, 0x8cd67c, 2)` | `(ram, 0x8cd67c, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6ead36` | **INDIRECT** | `(ram, 0x8cd680, 2)` | `(ram, 0x8cd680, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6ead36` | **INDIRECT** | `(ram, 0x8cd684, 2)` | `(ram, 0x8cd684, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6ead36` | **INDIRECT** | `(ram, 0x8cd688, 2)` | `(ram, 0x8cd688, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6ead36` | **INDIRECT** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6ead36` | **INDIRECT** | `(ram, 0x8cd690, 2)` | `(ram, 0x8cd690, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6ead36` | **INDIRECT** | `(ram, 0x8cd694, 2)` | `(ram, 0x8cd694, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6ead36` | **INDIRECT** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6ead36` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6ead36` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6ead36` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6ead36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x6ead39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 265 | `0x6ead39` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 266 | `0x6ead3c` | **INT_ADD** | `(unique, 0x1000016b, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 267 | `0x6ead3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 268 | `0x6ead3c` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x6ead3c` | **INDIRECT** | `(ram, 0x8cd67c, 2)` | `(ram, 0x8cd67c, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x6ead3c` | **INDIRECT** | `(ram, 0x8cd680, 2)` | `(ram, 0x8cd680, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x6ead3c` | **INDIRECT** | `(ram, 0x8cd684, 2)` | `(ram, 0x8cd684, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6ead3c` | **INDIRECT** | `(ram, 0x8cd688, 2)` | `(ram, 0x8cd688, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6ead3c` | **INDIRECT** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6ead3c` | **INDIRECT** | `(ram, 0x8cd690, 2)` | `(ram, 0x8cd690, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6ead3c` | **INDIRECT** | `(ram, 0x8cd694, 2)` | `(ram, 0x8cd694, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6ead3c` | **INDIRECT** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6ead3c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6ead3c` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6ead3c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6ead3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x6ead3f` | **BRANCH** | `` | `(ram, 0x6ead4a, 1)` | Unconditional jump to target address |
| | | | | | |
| 282 | `0x6ead41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 283 | `0x6ead41` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6ead41` | **INDIRECT** | `(ram, 0x8cd67c, 2)` | `(ram, 0x8cd67c, 2), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6ead41` | **INDIRECT** | `(ram, 0x8cd680, 2)` | `(ram, 0x8cd680, 2), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6ead41` | **INDIRECT** | `(ram, 0x8cd684, 2)` | `(ram, 0x8cd684, 2), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6ead41` | **INDIRECT** | `(ram, 0x8cd688, 2)` | `(ram, 0x8cd688, 2), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6ead41` | **INDIRECT** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6ead41` | **INDIRECT** | `(ram, 0x8cd690, 2)` | `(ram, 0x8cd690, 2), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6ead41` | **INDIRECT** | `(ram, 0x8cd694, 2)` | `(ram, 0x8cd694, 2), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6ead41` | **INDIRECT** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6ead41` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6ead41` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6ead41` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6ead41` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 296 | `0x6ead44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 297 | `0x6ead44` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6ead44` | **INDIRECT** | `(ram, 0x8cd67c, 2)` | `(ram, 0x8cd67c, 2), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6ead44` | **INDIRECT** | `(ram, 0x8cd680, 2)` | `(ram, 0x8cd680, 2), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6ead44` | **INDIRECT** | `(ram, 0x8cd684, 2)` | `(ram, 0x8cd684, 2), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6ead44` | **INDIRECT** | `(ram, 0x8cd688, 2)` | `(ram, 0x8cd688, 2), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6ead44` | **INDIRECT** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6ead44` | **INDIRECT** | `(ram, 0x8cd690, 2)` | `(ram, 0x8cd690, 2), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6ead44` | **INDIRECT** | `(ram, 0x8cd694, 2)` | `(ram, 0x8cd694, 2), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6ead44` | **INDIRECT** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6ead44` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x6ead44` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x6ead44` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x6ead44` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 310 | `0x6ead47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 311 | `0x6ead47` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6ead47` | **INDIRECT** | `(ram, 0x8cd67c, 2)` | `(ram, 0x8cd67c, 2), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6ead47` | **INDIRECT** | `(ram, 0x8cd680, 2)` | `(ram, 0x8cd680, 2), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6ead47` | **INDIRECT** | `(ram, 0x8cd684, 2)` | `(ram, 0x8cd684, 2), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6ead47` | **INDIRECT** | `(ram, 0x8cd688, 2)` | `(ram, 0x8cd688, 2), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6ead47` | **INDIRECT** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6ead47` | **INDIRECT** | `(ram, 0x8cd690, 2)` | `(ram, 0x8cd690, 2), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6ead47` | **INDIRECT** | `(ram, 0x8cd694, 2)` | `(ram, 0x8cd694, 2), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6ead47` | **INDIRECT** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6ead47` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6ead47` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6ead47` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6ead47` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 324 | `0x6ead4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 325 | `0x6ead4a` | **MULTIEQUAL** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (ram, 0x8cd638, 2)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x6ead4a` | **MULTIEQUAL** | `(ram, 0x8cd67c, 2)` | `(ram, 0x8cd67c, 2), (ram, 0x8cd67c, 2)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x6ead4a` | **MULTIEQUAL** | `(ram, 0x8cd680, 2)` | `(ram, 0x8cd680, 2), (ram, 0x8cd680, 2)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x6ead4a` | **MULTIEQUAL** | `(ram, 0x8cd684, 2)` | `(ram, 0x8cd684, 2), (ram, 0x8cd684, 2)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x6ead4a` | **MULTIEQUAL** | `(ram, 0x8cd688, 2)` | `(ram, 0x8cd688, 2), (ram, 0x8cd688, 2)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x6ead4a` | **MULTIEQUAL** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (ram, 0x8cd68c, 2)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x6ead4a` | **MULTIEQUAL** | `(ram, 0x8cd690, 2)` | `(ram, 0x8cd690, 2), (ram, 0x8cd690, 2)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x6ead4a` | **MULTIEQUAL** | `(ram, 0x8cd694, 2)` | `(ram, 0x8cd694, 2), (ram, 0x8cd694, 2)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x6ead4a` | **MULTIEQUAL** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (ram, 0x8cd698, 2)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x6ead4a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x6ead4a` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x6ead4a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x6ead4a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 338 | `0x6ead4d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 339 | `0x6ead4f` | **CBRANCH** | `` | `(ram, 0x6ead6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 340 | `0x6ead51` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 341 | `0x6ead51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 342 | `0x6ead51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x6ead54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x6ead54` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 345 | `0x6ead57` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 346 | `0x6ead5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 347 | `0x6ead5d` | **CBRANCH** | `` | `(ram, 0x6ead66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x6ead5f` | **CALL** | `` | `(ram, 0x59ad70, 8), (register, 0x0, 4)` | Direct function call |
| 349 | `0x6ead5f` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6ead5f` | **INDIRECT** | `(ram, 0x8cd67c, 2)` | `(ram, 0x8cd67c, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6ead5f` | **INDIRECT** | `(ram, 0x8cd680, 2)` | `(ram, 0x8cd680, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6ead5f` | **INDIRECT** | `(ram, 0x8cd684, 2)` | `(ram, 0x8cd684, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6ead5f` | **INDIRECT** | `(ram, 0x8cd688, 2)` | `(ram, 0x8cd688, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6ead5f` | **INDIRECT** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6ead5f` | **INDIRECT** | `(ram, 0x8cd690, 2)` | `(ram, 0x8cd690, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6ead5f` | **INDIRECT** | `(ram, 0x8cd694, 2)` | `(ram, 0x8cd694, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6ead5f` | **INDIRECT** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x6ead5f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6ead5f` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6ead5f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6ead5f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6ead5f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6ead5f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 364 | `0x6ead64` | **BRANCH** | `` | `(ram, 0x6ead6e, 1)` | Unconditional jump to target address |
| | | | | | |
| 365 | `0x6ead69` | **CALL** | `` | `(ram, 0x54ef40, 8), (register, 0x0, 4)` | Direct function call |
| 366 | `0x6ead69` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6ead69` | **INDIRECT** | `(ram, 0x8cd67c, 2)` | `(ram, 0x8cd67c, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6ead69` | **INDIRECT** | `(ram, 0x8cd680, 2)` | `(ram, 0x8cd680, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6ead69` | **INDIRECT** | `(ram, 0x8cd684, 2)` | `(ram, 0x8cd684, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6ead69` | **INDIRECT** | `(ram, 0x8cd688, 2)` | `(ram, 0x8cd688, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6ead69` | **INDIRECT** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6ead69` | **INDIRECT** | `(ram, 0x8cd690, 2)` | `(ram, 0x8cd690, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6ead69` | **INDIRECT** | `(ram, 0x8cd694, 2)` | `(ram, 0x8cd694, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6ead69` | **INDIRECT** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6ead69` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6ead69` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6ead69` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6ead69` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6ead69` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6ead69` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 381 | `0x6ead6e` | **MULTIEQUAL** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (ram, 0x8cd638, 2), (ram, 0x8cd638, 2)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x6ead6e` | **MULTIEQUAL** | `(ram, 0x8cd67c, 2)` | `(ram, 0x8cd67c, 2), (ram, 0x8cd67c, 2), (ram, 0x8cd67c, 2)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x6ead6e` | **MULTIEQUAL** | `(ram, 0x8cd680, 2)` | `(ram, 0x8cd680, 2), (ram, 0x8cd680, 2), (ram, 0x8cd680, 2)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x6ead6e` | **MULTIEQUAL** | `(ram, 0x8cd684, 2)` | `(ram, 0x8cd684, 2), (ram, 0x8cd684, 2), (ram, 0x8cd684, 2)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x6ead6e` | **MULTIEQUAL** | `(ram, 0x8cd688, 2)` | `(ram, 0x8cd688, 2), (ram, 0x8cd688, 2), (ram, 0x8cd688, 2)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x6ead6e` | **MULTIEQUAL** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (ram, 0x8cd68c, 2), (ram, 0x8cd68c, 2)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x6ead6e` | **MULTIEQUAL** | `(ram, 0x8cd690, 2)` | `(ram, 0x8cd690, 2), (ram, 0x8cd690, 2), (ram, 0x8cd690, 2)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x6ead6e` | **MULTIEQUAL** | `(ram, 0x8cd694, 2)` | `(ram, 0x8cd694, 2), (ram, 0x8cd694, 2), (ram, 0x8cd694, 2)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x6ead6e` | **MULTIEQUAL** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (ram, 0x8cd698, 2), (ram, 0x8cd698, 2)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x6ead6e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x6ead6e` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x6ead6e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x6ead6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x6ead6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x6ead6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 396 | `0x6ead7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 397 | `0x6ead7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 398 | `0x6ead7d` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6ead7d` | **INDIRECT** | `(ram, 0x8cd67c, 2)` | `(ram, 0x8cd67c, 2), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6ead7d` | **INDIRECT** | `(ram, 0x8cd680, 2)` | `(ram, 0x8cd680, 2), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6ead7d` | **INDIRECT** | `(ram, 0x8cd684, 2)` | `(ram, 0x8cd684, 2), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6ead7d` | **INDIRECT** | `(ram, 0x8cd688, 2)` | `(ram, 0x8cd688, 2), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6ead7d` | **INDIRECT** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6ead7d` | **INDIRECT** | `(ram, 0x8cd690, 2)` | `(ram, 0x8cd690, 2), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6ead7d` | **INDIRECT** | `(ram, 0x8cd694, 2)` | `(ram, 0x8cd694, 2), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6ead7d` | **INDIRECT** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6ead7d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6ead7d` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x6ead7d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 410 | `0x6ead8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 411 | `0x6ead8b` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x6ead8b` | **INDIRECT** | `(ram, 0x8cd67c, 2)` | `(ram, 0x8cd67c, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6ead8b` | **INDIRECT** | `(ram, 0x8cd680, 2)` | `(ram, 0x8cd680, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6ead8b` | **INDIRECT** | `(ram, 0x8cd684, 2)` | `(ram, 0x8cd684, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6ead8b` | **INDIRECT** | `(ram, 0x8cd688, 2)` | `(ram, 0x8cd688, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6ead8b` | **INDIRECT** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6ead8b` | **INDIRECT** | `(ram, 0x8cd690, 2)` | `(ram, 0x8cd690, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6ead8b` | **INDIRECT** | `(ram, 0x8cd694, 2)` | `(ram, 0x8cd694, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6ead8b` | **INDIRECT** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6ead8b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6ead8b` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x6ead8b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6ead8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 424 | `0x6ead9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 425 | `0x6ead9a` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6ead9a` | **INDIRECT** | `(ram, 0x8cd67c, 2)` | `(ram, 0x8cd67c, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6ead9a` | **INDIRECT** | `(ram, 0x8cd680, 2)` | `(ram, 0x8cd680, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x6ead9a` | **INDIRECT** | `(ram, 0x8cd684, 2)` | `(ram, 0x8cd684, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x6ead9a` | **INDIRECT** | `(ram, 0x8cd688, 2)` | `(ram, 0x8cd688, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6ead9a` | **INDIRECT** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6ead9a` | **INDIRECT** | `(ram, 0x8cd690, 2)` | `(ram, 0x8cd690, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6ead9a` | **INDIRECT** | `(ram, 0x8cd694, 2)` | `(ram, 0x8cd694, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6ead9a` | **INDIRECT** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x6ead9a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x6ead9a` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x6ead9a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x6ead9a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 438 | `0x6eada9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 439 | `0x6eadac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 440 | `0x6eadac` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x6eadac` | **INDIRECT** | `(ram, 0x8cd67c, 2)` | `(ram, 0x8cd67c, 2), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x6eadac` | **INDIRECT** | `(ram, 0x8cd680, 2)` | `(ram, 0x8cd680, 2), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x6eadac` | **INDIRECT** | `(ram, 0x8cd684, 2)` | `(ram, 0x8cd684, 2), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x6eadac` | **INDIRECT** | `(ram, 0x8cd688, 2)` | `(ram, 0x8cd688, 2), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6eadac` | **INDIRECT** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6eadac` | **INDIRECT** | `(ram, 0x8cd690, 2)` | `(ram, 0x8cd690, 2), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6eadac` | **INDIRECT** | `(ram, 0x8cd694, 2)` | `(ram, 0x8cd694, 2), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x6eadac` | **INDIRECT** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x6eadac` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x6eadac` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x6eadac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 452 | `0x6eadba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 453 | `0x6eadba` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x6eadba` | **INDIRECT** | `(ram, 0x8cd67c, 2)` | `(ram, 0x8cd67c, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6eadba` | **INDIRECT** | `(ram, 0x8cd680, 2)` | `(ram, 0x8cd680, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6eadba` | **INDIRECT** | `(ram, 0x8cd684, 2)` | `(ram, 0x8cd684, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6eadba` | **INDIRECT** | `(ram, 0x8cd688, 2)` | `(ram, 0x8cd688, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6eadba` | **INDIRECT** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6eadba` | **INDIRECT** | `(ram, 0x8cd690, 2)` | `(ram, 0x8cd690, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6eadba` | **INDIRECT** | `(ram, 0x8cd694, 2)` | `(ram, 0x8cd694, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6eadba` | **INDIRECT** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6eadba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6eadba` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6eadba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6eadba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 466 | `0x6eadbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 467 | `0x6eadcb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 468 | `0x6eadcb` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6eadcb` | **INDIRECT** | `(ram, 0x8cd67c, 2)` | `(ram, 0x8cd67c, 2), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6eadcb` | **INDIRECT** | `(ram, 0x8cd680, 2)` | `(ram, 0x8cd680, 2), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6eadcb` | **INDIRECT** | `(ram, 0x8cd684, 2)` | `(ram, 0x8cd684, 2), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6eadcb` | **INDIRECT** | `(ram, 0x8cd688, 2)` | `(ram, 0x8cd688, 2), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6eadcb` | **INDIRECT** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6eadcb` | **INDIRECT** | `(ram, 0x8cd690, 2)` | `(ram, 0x8cd690, 2), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6eadcb` | **INDIRECT** | `(ram, 0x8cd694, 2)` | `(ram, 0x8cd694, 2), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6eadcb` | **INDIRECT** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6eadcb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6eadcb` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x6eadcb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x6eadcb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 481 | `0x6eadd5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000173, 4), (const, 0x3, 1)` | Store value to memory address |
| 482 | `0x6eadd5` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6eadd5` | **INDIRECT** | `(ram, 0x8cd67c, 2)` | `(ram, 0x8cd67c, 2), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6eadd5` | **INDIRECT** | `(ram, 0x8cd680, 2)` | `(ram, 0x8cd680, 2), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x6eadd5` | **INDIRECT** | `(ram, 0x8cd684, 2)` | `(ram, 0x8cd684, 2), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x6eadd5` | **INDIRECT** | `(ram, 0x8cd688, 2)` | `(ram, 0x8cd688, 2), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x6eadd5` | **INDIRECT** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x6eadd5` | **INDIRECT** | `(ram, 0x8cd690, 2)` | `(ram, 0x8cd690, 2), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x6eadd5` | **INDIRECT** | `(ram, 0x8cd694, 2)` | `(ram, 0x8cd694, 2), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x6eadd5` | **INDIRECT** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x6eadd5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x6eadd5` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x6eadd5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6eadd5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x4f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 495 | `0x6eadd5` | **CAST** | `(unique, 0x10000173, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x6eaddc` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 497 | `0x6eaddc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 498 | `0x6eaddc` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe0, 4)` | Indirect (virtual/computed) function call |
| 499 | `0x6eaddc` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6eaddc` | **INDIRECT** | `(ram, 0x8cd67c, 2)` | `(ram, 0x8cd67c, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6eaddc` | **INDIRECT** | `(ram, 0x8cd680, 2)` | `(ram, 0x8cd680, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6eaddc` | **INDIRECT** | `(ram, 0x8cd684, 2)` | `(ram, 0x8cd684, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x6eaddc` | **INDIRECT** | `(ram, 0x8cd688, 2)` | `(ram, 0x8cd688, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6eaddc` | **INDIRECT** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6eaddc` | **INDIRECT** | `(ram, 0x8cd690, 2)` | `(ram, 0x8cd690, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6eaddc` | **INDIRECT** | `(ram, 0x8cd694, 2)` | `(ram, 0x8cd694, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6eaddc` | **INDIRECT** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6eaddc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6eaddc` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6eaddc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6eaddc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6eaddc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6eaddc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6eaddc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 515 | `0x6eade5` | **INT_ADD** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 516 | `0x6eadec` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2932e00, 4)` | Integer addition |
| | | | | | |
| 517 | `0x6eadf3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 518 | `0x6eadf3` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x6eadf3` | **INDIRECT** | `(ram, 0x8cd67c, 2)` | `(ram, 0x8cd67c, 2), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x6eadf3` | **INDIRECT** | `(ram, 0x8cd680, 2)` | `(ram, 0x8cd680, 2), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6eadf3` | **INDIRECT** | `(ram, 0x8cd684, 2)` | `(ram, 0x8cd684, 2), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6eadf3` | **INDIRECT** | `(ram, 0x8cd688, 2)` | `(ram, 0x8cd688, 2), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6eadf3` | **INDIRECT** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6eadf3` | **INDIRECT** | `(ram, 0x8cd690, 2)` | `(ram, 0x8cd690, 2), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6eadf3` | **INDIRECT** | `(ram, 0x8cd694, 2)` | `(ram, 0x8cd694, 2), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6eadf3` | **INDIRECT** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6eadf3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6eadf3` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6eadf3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6eadf3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x54, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 531 | `0x6eadf9` | **CALL** | `` | `(ram, 0x563220, 8), (register, 0x18, 4)` | Direct function call |
| 532 | `0x6eadf9` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x6eadf9` | **INDIRECT** | `(ram, 0x8cd67c, 2)` | `(ram, 0x8cd67c, 2), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x6eadf9` | **INDIRECT** | `(ram, 0x8cd680, 2)` | `(ram, 0x8cd680, 2), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x6eadf9` | **INDIRECT** | `(ram, 0x8cd684, 2)` | `(ram, 0x8cd684, 2), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x6eadf9` | **INDIRECT** | `(ram, 0x8cd688, 2)` | `(ram, 0x8cd688, 2), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x6eadf9` | **INDIRECT** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x6eadf9` | **INDIRECT** | `(ram, 0x8cd690, 2)` | `(ram, 0x8cd690, 2), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x6eadf9` | **INDIRECT** | `(ram, 0x8cd694, 2)` | `(ram, 0x8cd694, 2), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x6eadf9` | **INDIRECT** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x6eadf9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x6eadf9` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x6eadf9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x6eadf9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x6eadf9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x6eadf9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 547 | `0x6eae05` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 548 | `0x6eae08` | **COPY** | `(ram, 0xffdff000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 549 | `0x6eae12` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 550 | `0x6eae12` | **COPY** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2)` | Direct copy/assignment of a value |
| 551 | `0x6eae12` | **COPY** | `(ram, 0x8cd67c, 2)` | `(ram, 0x8cd67c, 2)` | Direct copy/assignment of a value |
| 552 | `0x6eae12` | **COPY** | `(ram, 0x8cd680, 2)` | `(ram, 0x8cd680, 2)` | Direct copy/assignment of a value |
| 553 | `0x6eae12` | **COPY** | `(ram, 0x8cd684, 2)` | `(ram, 0x8cd684, 2)` | Direct copy/assignment of a value |
| 554 | `0x6eae12` | **COPY** | `(ram, 0x8cd688, 2)` | `(ram, 0x8cd688, 2)` | Direct copy/assignment of a value |
| 555 | `0x6eae12` | **COPY** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2)` | Direct copy/assignment of a value |
| 556 | `0x6eae12` | **COPY** | `(ram, 0x8cd690, 2)` | `(ram, 0x8cd690, 2)` | Direct copy/assignment of a value |
| 557 | `0x6eae12` | **COPY** | `(ram, 0x8cd694, 2)` | `(ram, 0x8cd694, 2)` | Direct copy/assignment of a value |
| 558 | `0x6eae12` | **COPY** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2)` | Direct copy/assignment of a value |
| 559 | `0x6eae12` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 560 | `0x6eae12` | **COPY** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2)` | Direct copy/assignment of a value |
| 561 | `0x6eae12` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |