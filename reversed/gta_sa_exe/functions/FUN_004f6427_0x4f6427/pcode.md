_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004f6427`

> **Function:** `FUN_004f6427` | **Entry:** `0x4f6427` | **Total ops:** 2161

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_004efe50` | `0x4efe50` | — | [method.md](../FUN_004efe50_0x4efe50/method.md) | No |
| `FUN_004d9e50` | `0x4d9e50` | — | [method.md](../FUN_004d9e50_0x4d9e50/method.md) | No |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |
| `FUN_004d9c10` | `0x4d9c10` | — | [method.md](../FUN_004d9c10_0x4d9c10/method.md) | No |
| `FUN_004ef570` | `0x4ef570` | — | [method.md](../FUN_004ef570_0x4ef570/method.md) | No |
| `FUN_004ef820` | `0x4ef820` | — | [method.md](../FUN_004ef820_0x4ef820/method.md) | No |
| `FUN_0040a125` | `0x40a125` | — | [method.md](../FUN_0040a125_0x40a125/method.md) | No |
| `FUN_004ef660` | `0x4ef660` | — | [method.md](../FUN_004ef660_0x4ef660/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 | undefined2 | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| float | float | — |
| char | char | — |
| int | int | — |
| short | short | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f642d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1 | `0x4f642d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4f643f` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x4f644f` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4f6456` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x8a, 4), (const, 0x13, 4)` | Direct function call |
| 5 | `0x4f6456` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4f6456` | **INDIRECT** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4f6456` | **INDIRECT** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4f6456` | **INDIRECT** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4f6456` | **INDIRECT** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4f6456` | **INDIRECT** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4f6456` | **INDIRECT** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4f6456` | **INDIRECT** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4f6456` | **INDIRECT** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4f6456` | **INDIRECT** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4f6456` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4f6456` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4f6456` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4f6456` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000a0c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4f6456` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4f6456` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4f6456` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4f6456` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4f6456` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4f6456` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4f6456` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4f6456` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4f6456` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4f6456` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4f6456` | **COPY** | `(unique, 0x10000a0c, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x4f645b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x4f645d` | **CBRANCH** | `` | `(ram, 0x4f7494, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4f646c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x27, 4), (const, 0x2, 4)` | Direct function call |
| 33 | `0x4f646c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4f646c` | **INDIRECT** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4f646c` | **INDIRECT** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4f646c` | **INDIRECT** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4f646c` | **INDIRECT** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4f646c` | **INDIRECT** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4f646c` | **INDIRECT** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4f646c` | **INDIRECT** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4f646c` | **INDIRECT** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4f646c` | **INDIRECT** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4f646c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4f646c` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4f646c` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4f646c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4f646c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4f646c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4f646c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4f646c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4f646c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4f646c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4f646c` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4f646c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4f646c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4f646c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x4f6471` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x4f6473` | **CBRANCH** | `` | `(ram, 0x4f7494, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x4f6482` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x1b, 4), (const, 0x3, 4)` | Direct function call |
| 60 | `0x4f6482` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4f6482` | **INDIRECT** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4f6482` | **INDIRECT** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4f6482` | **INDIRECT** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4f6482` | **INDIRECT** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4f6482` | **INDIRECT** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4f6482` | **INDIRECT** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4f6482` | **INDIRECT** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4f6482` | **INDIRECT** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4f6482` | **INDIRECT** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4f6482` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4f6482` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4f6482` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4f6482` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4f6482` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4f6482` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4f6482` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4f6482` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4f6482` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4f6482` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4f6482` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4f6482` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4f6482` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4f6482` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x4f6487` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x4f6489` | **CBRANCH** | `` | `(ram, 0x4f7494, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x4f64ac` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 87 | `0x4f64b3` | **INT_ADD** | `(unique, 0x10000c44, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 88 | `0x4f64b3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 89 | `0x4f64b3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c44, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x4f64bf` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 91 | `0x4f64c6` | **COPY** | `(register, 0x8, 4)` | `(const, 0x2a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x4f64cb` | **BRANCH** | `` | `(ram, 0x4f64e7, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x4f64cd` | **COPY** | `(register, 0x8, 4)` | `(const, 0x27, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x4f64d2` | **BRANCH** | `` | `(ram, 0x4f64e7, 1)` | Unconditional jump to target address |
| | | | | | |
| 95 | `0x4f64d4` | **COPY** | `(register, 0x8, 4)` | `(const, 0x29, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x4f64d9` | **BRANCH** | `` | `(ram, 0x4f64e7, 1)` | Unconditional jump to target address |
| | | | | | |
| 97 | `0x4f64db` | **COPY** | `(register, 0x8, 4)` | `(const, 0x2b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x4f64e0` | **BRANCH** | `` | `(ram, 0x4f64e7, 1)` | Unconditional jump to target address |
| | | | | | |
| 99 | `0x4f64e2` | **COPY** | `(register, 0x8, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x4f64e7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x4f64ed` | **INT_ADD** | `(unique, 0x10000c48, 4)` | `(ram, 0xbd00f8, 4), (const, 0x4e, 4)` | Integer addition |
| 102 | `0x4f64ed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x4f64ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c48, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x4f64f9` | **BRANCH** | `` | `(ram, 0x4f6592, 1)` | Unconditional jump to target address |
| | | | | | |
| 105 | `0x4f64fe` | **INT_ADD** | `(unique, 0x10000c54, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 106 | `0x4f64fe` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000c54, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x4f6501` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x4f6505` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 109 | `0x4f6522` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x4f6522` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x4f6525` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x4f6525` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x4f6536` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x13, 4), (register, 0x8, 4),...` | Direct function call |
| 114 | `0x4f6536` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4f6536` | **INDIRECT** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4f6536` | **INDIRECT** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4f6536` | **INDIRECT** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4f6536` | **INDIRECT** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4f6536` | **INDIRECT** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4f6536` | **INDIRECT** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4f6536` | **INDIRECT** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4f6536` | **INDIRECT** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4f6536` | **INDIRECT** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4f6536` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4f6536` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4f6536` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4f6536` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4f6536` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4f6536` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4f6536` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4f6536` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4f6536` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4f6536` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4f6536` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4f6536` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x4f653f` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x4f6548` | **BRANCH** | `` | `(ram, 0x4f748a, 1)` | Unconditional jump to target address |
| 138 | `0x4f6548` | **COPY** | `(unique, 0x10000a30, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| 139 | `0x4f6548` | **COPY** | `(unique, 0x10000a54, 2)` | `(stack, 0xffffffffffffffdc, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x4f654d` | **INT_ADD** | `(unique, 0x10000c3c, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 141 | `0x4f654d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 142 | `0x4f654d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c3c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x4f6559` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 144 | `0x4f6560` | **COPY** | `(register, 0x8, 4)` | `(const, 0x23, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x4f6565` | **BRANCH** | `` | `(ram, 0x4f6581, 1)` | Unconditional jump to target address |
| | | | | | |
| 146 | `0x4f6567` | **COPY** | `(register, 0x8, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x4f656c` | **BRANCH** | `` | `(ram, 0x4f6581, 1)` | Unconditional jump to target address |
| | | | | | |
| 148 | `0x4f656e` | **COPY** | `(register, 0x8, 4)` | `(const, 0x22, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x4f6573` | **BRANCH** | `` | `(ram, 0x4f6581, 1)` | Unconditional jump to target address |
| | | | | | |
| 150 | `0x4f6575` | **COPY** | `(register, 0x8, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x4f657a` | **BRANCH** | `` | `(ram, 0x4f6581, 1)` | Unconditional jump to target address |
| | | | | | |
| 152 | `0x4f657c` | **COPY** | `(register, 0x8, 4)` | `(const, 0x21, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x4f6581` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0x4f6586` | **INT_ADD** | `(unique, 0x10000c40, 4)` | `(ram, 0xbd00f8, 4), (const, 0x54, 4)` | Integer addition |
| 155 | `0x4f6586` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x4f6586` | **INT_SEXT** | `(unique, 0xa300, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 157 | `0x4f6586` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c40, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x4f658e` | **INT2FLOAT** | `(unique, 0x1000019e, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| | | | | | |
| 159 | `0x4f6592` | **INT_ADD** | `(unique, 0x10000c4c, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 160 | `0x4f6592` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x4f6592` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x4f6592` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x4f6592` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c4c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x4f6599` | **INT_ADD** | `(unique, 0x10000c50, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 165 | `0x4f6599` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x4f6599` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c50, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x4f659c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 168 | `0x4f659e` | **CBRANCH** | `` | `(ram, 0x4f64fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x4f65a4` | **INT_ADD** | `(unique, 0x10000c58, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 170 | `0x4f65a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c58, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x4f65a7` | **BRANCH** | `` | `(ram, 0x4f6501, 1)` | Unconditional jump to target address |
| | | | | | |
| 172 | `0x4f65b2` | **INT_ADD** | `(unique, 0x10000c28, 4)` | `(ram, 0xbd00f8, 4), (const, 0x5a, 4)` | Integer addition |
| 173 | `0x4f65b2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x4f65b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c28, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x4f65ba` | **INT_ADD** | `(unique, 0x10000c2c, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 176 | `0x4f65ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x4f65ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x4f65bd` | **INT_ADD** | `(unique, 0x10000c30, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 179 | `0x4f65bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x4f65bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x4f65c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 182 | `0x4f65ca` | **CBRANCH** | `` | `(ram, 0x4f65d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x4f65cc` | **INT_ADD** | `(unique, 0x10000c38, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 184 | `0x4f65cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x4f65cf` | **BRANCH** | `` | `(ram, 0x4f65d4, 1)` | Unconditional jump to target address |
| | | | | | |
| 186 | `0x4f65d1` | **INT_ADD** | `(unique, 0x10000c34, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 187 | `0x4f65d1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000c34, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x4f65d4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 189 | `0x4f65f2` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x4f65f3` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x4f65f5` | **BRANCH** | `` | `(ram, 0x4f668e, 1)` | Unconditional jump to target address |
| | | | | | |
| 192 | `0x4f6600` | **INT_ADD** | `(unique, 0x10000c14, 4)` | `(ram, 0xbd00f8, 4), (const, 0x5b, 4)` | Integer addition |
| 193 | `0x4f6600` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x4f6600` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x4f6608` | **INT_ADD** | `(unique, 0x10000c18, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 196 | `0x4f6608` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x4f6608` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x4f660b` | **INT_ADD** | `(unique, 0x10000c1c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 199 | `0x4f660b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x4f660b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x4f660e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 202 | `0x4f6618` | **CBRANCH** | `` | `(ram, 0x4f661f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x4f661a` | **INT_ADD** | `(unique, 0x10000c24, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 204 | `0x4f661a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c24, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x4f661d` | **BRANCH** | `` | `(ram, 0x4f6622, 1)` | Unconditional jump to target address |
| | | | | | |
| 206 | `0x4f661f` | **INT_ADD** | `(unique, 0x10000c20, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 207 | `0x4f661f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000c20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x4f6622` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x4f6640` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x4f6642` | **BRANCH** | `` | `(ram, 0x4f668c, 1)` | Unconditional jump to target address |
| | | | | | |
| 211 | `0x4f664a` | **INT_ADD** | `(unique, 0x10000c00, 4)` | `(ram, 0xbd00f8, 4), (const, 0x5c, 4)` | Integer addition |
| 212 | `0x4f664a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x4f664a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 214 | `0x4f664a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x4f6652` | **INT_ADD** | `(unique, 0x10000c04, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 216 | `0x4f6652` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x4f6652` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c04, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x4f6655` | **INT_ADD** | `(unique, 0x10000c08, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 219 | `0x4f6655` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x4f6655` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c08, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x4f6658` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 222 | `0x4f665a` | **INT2FLOAT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 223 | `0x4f6662` | **CBRANCH** | `` | `(ram, 0x4f6669, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x4f6664` | **INT_ADD** | `(unique, 0x10000c10, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 225 | `0x4f6664` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x4f6667` | **BRANCH** | `` | `(ram, 0x4f666c, 1)` | Unconditional jump to target address |
| | | | | | |
| 227 | `0x4f6669` | **INT_ADD** | `(unique, 0x10000c0c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 228 | `0x4f6669` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000c0c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x4f666c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 230 | `0x4f668a` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x35, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x4f668c` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 232 | `0x4f668c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x4f668c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x4f668c` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 235 | `0x4f668e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 236 | `0x4f668e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x4f668e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x4f668e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x4f668e` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 240 | `0x4f6692` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 241 | `0x4f6692` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 242 | `0x4f6695` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 243 | `0x4f6695` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 244 | `0x4f66a2` | **CALL** | `` | `(ram, 0x4efe50, 8), (stack, 0xffffffffffffff34, 4), (stac...` | Direct function call |
| 245 | `0x4f66a2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x104e, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4f66a2` | **INDIRECT** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (const, 0x104e, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4f66a2` | **INDIRECT** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (const, 0x104e, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4f66a2` | **INDIRECT** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (const, 0x104e, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4f66a2` | **INDIRECT** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (const, 0x104e, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4f66a2` | **INDIRECT** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (const, 0x104e, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4f66a2` | **INDIRECT** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (const, 0x104e, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4f66a2` | **INDIRECT** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (const, 0x104e, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4f66a2` | **INDIRECT** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (const, 0x104e, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4f66a2` | **INDIRECT** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (const, 0x104e, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4f66a2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x104e, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4f66a2` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x104e, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4f66a2` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x104e, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4f66a2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x104e, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4f66a2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x104e, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4f66a2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x104e, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4f66a2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x104e, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4f66a2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x104e, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4f66a2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x104e, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4f66a2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x104e, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4f66a2` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x104e, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4f66a2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x104e, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4f66a2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x104e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 268 | `0x4f66ac` | **BRANCH** | `` | `(ram, 0x4f748a, 1)` | Unconditional jump to target address |
| 269 | `0x4f66ac` | **COPY** | `(unique, 0x10000a2c, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| 270 | `0x4f66ac` | **COPY** | `(unique, 0x10000a52, 2)` | `(stack, 0xffffffffffffffdc, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 271 | `0x4f66b7` | **INT_ADD** | `(unique, 0x10000bd6, 4)` | `(ram, 0xbd00f8, 4), (const, 0x63, 4)` | Integer addition |
| 272 | `0x4f66b7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x4f66b7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 274 | `0x4f66b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bd6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x4f66bb` | **INT_ADD** | `(unique, 0x10000bda, 4)` | `(register, 0x4, 4), (const, 0xcc, 4)` | Integer addition |
| 276 | `0x4f66bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 277 | `0x4f66bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bda, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x4f66d0` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (ram, 0x8cbd7c, 4)` | Integer addition |
| | | | | | |
| 279 | `0x4f66d2` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x10000bde, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than-or-equal (<=) |
| 280 | `0x4f66d2` | **CAST** | `(unique, 0x10000bde, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x4f66dc` | **CBRANCH** | `` | `(ram, 0x4f7494, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x4f66e9` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(ram, 0x8cbd74, 4), (stack, 0x8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 283 | `0x4f66f4` | **CBRANCH** | `` | `(ram, 0x4f7494, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 284 | `0x4f6701` | **FLOAT_DIV** | `(unique, 0x100008da, 4)` | `(stack, 0x8, 4), (ram, 0x8cbd78, 4)` | Floating-point division |
| | | | | | |
| 285 | `0x4f670b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100008da, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 286 | `0x4f6716` | **CBRANCH** | `` | `(ram, 0x4f672d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x4f6724` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100008da, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 288 | `0x4f6727` | **CBRANCH** | `` | `(ram, 0x4f7494, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x4f6731` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100008da, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 290 | `0x4f673c` | **CBRANCH** | `` | `(ram, 0x4f6748, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x4f673e` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 292 | `0x4f6746` | **BRANCH** | `` | `(ram, 0x4f675d, 1)` | Unconditional jump to target address |
| | | | | | |
| 293 | `0x4f6754` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100008da, 4), (const, 0x3727c5ac, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 294 | `0x4f6757` | **CBRANCH** | `` | `(ram, 0x4f7494, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 295 | `0x4f675d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (unique, 0x100008da, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 296 | `0x4f6763` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xc8132c, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| | | | | | |
| 297 | `0x4f676e` | **CBRANCH** | `` | `(ram, 0x4f7494, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x4f6779` | **CALL** | `(unique, 0x10000be2, 10)` | `(ram, 0x4d9e50, 8), (stack, 0xffffffffffffff7c, 4)` | Direct function call |
| 299 | `0x4f6779` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x4f6779` | **INDIRECT** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x4f6779` | **INDIRECT** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4f6779` | **INDIRECT** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x4f6779` | **INDIRECT** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x4f6779` | **INDIRECT** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x4f6779` | **INDIRECT** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4f6779` | **INDIRECT** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4f6779` | **INDIRECT** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x4f6779` | **INDIRECT** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x4f6779` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4f6779` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4f6779` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4f6779` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4f6779` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4f6779` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x4f6779` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4f6779` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4f6779` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000be2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x4f677e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 319 | `0x4f677e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 320 | `0x4f6784` | **INT_ADD** | `(unique, 0x10000bec, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 321 | `0x4f6784` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 322 | `0x4f6784` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x4f6787` | **INT_ADD** | `(unique, 0x10000bf0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 324 | `0x4f6787` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 325 | `0x4f6787` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bf0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x4f678a` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0xb6b9c8, 4)` | P-code operation |
| 327 | `0x4f678a` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 328 | `0x4f6793` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 329 | `0x4f6795` | **INT2FLOAT** | `(unique, 0xb2500, 10)` | `(register, 0x0, 4)` | P-code operation |
| 330 | `0x4f6795` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 331 | `0x4f6799` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 332 | `0x4f679d` | **CBRANCH** | `` | `(ram, 0x4f67a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x4f679f` | **INT_ADD** | `(unique, 0x10000bf8, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 334 | `0x4f679f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bf8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x4f67a2` | **BRANCH** | `` | `(ram, 0x4f67a7, 1)` | Unconditional jump to target address |
| | | | | | |
| 336 | `0x4f67a4` | **INT_ADD** | `(unique, 0x10000bf4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 337 | `0x4f67a4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000bf4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x4f67a7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 339 | `0x4f67bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 340 | `0x4f67c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 341 | `0x4f67c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 342 | `0x4f67cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 343 | `0x4f67cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 344 | `0x4f67dd` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x2, 4), (const, 0x42, 4), (r...` | Direct function call |
| 345 | `0x4f67dd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4f67dd` | **INDIRECT** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4f67dd` | **INDIRECT** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4f67dd` | **INDIRECT** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4f67dd` | **INDIRECT** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4f67dd` | **INDIRECT** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4f67dd` | **INDIRECT** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4f67dd` | **INDIRECT** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4f67dd` | **INDIRECT** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4f67dd` | **INDIRECT** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4f67dd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4f67dd` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4f67dd` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4f67dd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4f67dd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4f67dd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x4f67dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x4f67dd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 363 | `0x4f67e2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 364 | `0x4f67ec` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x7600, 4)` | Direct function call |
| 365 | `0x4f67ec` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf95, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x4f67ec` | **INDIRECT** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (const, 0xf95, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4f67ec` | **INDIRECT** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (const, 0xf95, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x4f67ec` | **INDIRECT** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (const, 0xf95, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x4f67ec` | **INDIRECT** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (const, 0xf95, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4f67ec` | **INDIRECT** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (const, 0xf95, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4f67ec` | **INDIRECT** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (const, 0xf95, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4f67ec` | **INDIRECT** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (const, 0xf95, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4f67ec` | **INDIRECT** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (const, 0xf95, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4f67ec` | **INDIRECT** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (const, 0xf95, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4f67ec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf95, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x4f67ec` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xf95, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x4f67ec` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xf95, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4f67ec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf95, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x4f67ec` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xf95, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x4f67ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf95, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4f67ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf95, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x4f67ec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf95, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 383 | `0x4f67f7` | **INT_ADD** | `(unique, 0x10000bfc, 4)` | `(register, 0x4, 4), (const, 0xcc, 4)` | Integer addition |
| 384 | `0x4f67f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 385 | `0x4f67f7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x4f67f7` | **INDIRECT** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x4f67f7` | **INDIRECT** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x4f67f7` | **INDIRECT** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x4f67f7` | **INDIRECT** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x4f67f7` | **INDIRECT** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x4f67f7` | **INDIRECT** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x4f67f7` | **INDIRECT** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x4f67f7` | **INDIRECT** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x4f67f7` | **INDIRECT** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x4f67f7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x4f67f7` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x4f67f7` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x4f67f7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x4f67f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bfc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x4f67fd` | **BRANCH** | `` | `(ram, 0x4f7494, 1)` | Unconditional jump to target address |
| | | | | | |
| 401 | `0x4f6807` | **INT_ADD** | `(unique, 0x10000bb6, 4)` | `(ram, 0xbd00f8, 4), (const, 0x64, 4)` | Integer addition |
| 402 | `0x4f6807` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 403 | `0x4f6807` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 404 | `0x4f6807` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bb6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x4f680b` | **INT_ADD** | `(unique, 0x10000bba, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 406 | `0x4f680b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 407 | `0x4f680b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x4f6812` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 409 | `0x4f6819` | **INT2FLOAT** | `(unique, 0x100002c0, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 410 | `0x4f6821` | **CBRANCH** | `` | `(ram, 0x4f683c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 411 | `0x4f6825` | **INT_ADD** | `(unique, 0x10000bbe, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 412 | `0x4f6825` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 413 | `0x4f6825` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bbe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x4f6833` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (unique, 0x17100, 2), (unique, 0x1710...` | Direct function call |
| 415 | `0x4f6833` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x4f6833` | **INDIRECT** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x4f6833` | **INDIRECT** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x4f6833` | **INDIRECT** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x4f6833` | **INDIRECT** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x4f6833` | **INDIRECT** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x4f6833` | **INDIRECT** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x4f6833` | **INDIRECT** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x4f6833` | **INDIRECT** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x4f6833` | **INDIRECT** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x4f6833` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x4f6833` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4f6833` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x4f6833` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x4f6833` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x4f6833` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x4f6833` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x4f6833` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x4f6833` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x4f6833` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x4f6833` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 436 | `0x4f6838` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 437 | `0x4f683a` | **CBRANCH** | `` | `(ram, 0x4f6848, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 438 | `0x4f684c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (const, 0x3, 4), (const, 0x5, 4)` | Direct function call |
| 439 | `0x4f684c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd42, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x4f684c` | **INDIRECT** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (const, 0xd42, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x4f684c` | **INDIRECT** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (const, 0xd42, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x4f684c` | **INDIRECT** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (const, 0xd42, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x4f684c` | **INDIRECT** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (const, 0xd42, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x4f684c` | **INDIRECT** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (const, 0xd42, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x4f684c` | **INDIRECT** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (const, 0xd42, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x4f684c` | **INDIRECT** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (const, 0xd42, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x4f684c` | **INDIRECT** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (const, 0xd42, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x4f684c` | **INDIRECT** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (const, 0xd42, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x4f684c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd42, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x4f684c` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xd42, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x4f684c` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xd42, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x4f684c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd42, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x4f684c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xd42, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x4f684c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd42, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x4f684c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd42, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x4f684c` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0xd42, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x4f684c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0xd42, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x4f684c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 459 | `0x4f6851` | **INT_ADD** | `(unique, 0x10000bc2, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 460 | `0x4f6851` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 461 | `0x4f6851` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bc2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x4f6854` | **INT_ADD** | `(unique, 0x10000bc6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 463 | `0x4f6854` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 464 | `0x4f6854` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bc6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x4f685a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 466 | `0x4f685c` | **CBRANCH** | `` | `(ram, 0x4f6863, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 467 | `0x4f685e` | **INT_ADD** | `(unique, 0x10000bce, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 468 | `0x4f685e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 469 | `0x4f6861` | **BRANCH** | `` | `(ram, 0x4f6866, 1)` | Unconditional jump to target address |
| | | | | | |
| 470 | `0x4f6863` | **INT_ADD** | `(unique, 0x10000bca, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 471 | `0x4f6863` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000bca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 472 | `0x4f6866` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 473 | `0x4f686a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 474 | `0x4f6887` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 475 | `0x4f6887` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 476 | `0x4f688a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 477 | `0x4f688a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 478 | `0x4f6895` | **INT_ADD** | `(unique, 0x10000bd2, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 479 | `0x4f6895` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 480 | `0x4f6895` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bd2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x4f68a3` | **CALL** | `` | `(ram, 0x4efe50, 8), (unique, 0x17100, 2), (register, 0x0,...` | Direct function call |
| 482 | `0x4f68a3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x4f68a3` | **INDIRECT** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x4f68a3` | **INDIRECT** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x4f68a3` | **INDIRECT** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x4f68a3` | **INDIRECT** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x4f68a3` | **INDIRECT** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x4f68a3` | **INDIRECT** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x4f68a3` | **INDIRECT** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x4f68a3` | **INDIRECT** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x4f68a3` | **INDIRECT** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x4f68a3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x4f68a3` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x4f68a3` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x4f68a3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x4f68a3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x4f68a3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x4f68a3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x4f68a3` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x4f68a3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x4f68a3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 502 | `0x4f68ac` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 503 | `0x4f68b4` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 504 | `0x4f68bc` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 505 | `0x4f68c5` | **BRANCH** | `` | `(ram, 0x4f748a, 1)` | Unconditional jump to target address |
| 506 | `0x4f68c5` | **COPY** | `(unique, 0x10000a28, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| 507 | `0x4f68c5` | **COPY** | `(unique, 0x10000a50, 2)` | `(stack, 0xffffffffffffffdc, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 508 | `0x4f68d0` | **INT_ADD** | `(unique, 0x10000ac6, 4)` | `(ram, 0xbd00f8, 4), (const, 0x77, 4)` | Integer addition |
| 509 | `0x4f68d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 510 | `0x4f68d0` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 511 | `0x4f68d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ac6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x4f68d4` | **INT_ADD** | `(unique, 0x10000aca, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 513 | `0x4f68d4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 514 | `0x4f68d4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 515 | `0x4f68db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 516 | `0x4f68e0` | **INT2FLOAT** | `(unique, 0x1000031c, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 517 | `0x4f68e8` | **CBRANCH** | `` | `(ram, 0x4f68f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 518 | `0x4f68ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 519 | `0x4f68eb` | **CBRANCH** | `` | `(ram, 0x4f6907, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 520 | `0x4f68f1` | **FLOAT_SUB** | `(unique, 0x10000328, 4)` | `(unique, 0x1000031c, 4), (const, 0x40c00000, 4)` | Floating-point subtraction |
| | | | | | |
| 521 | `0x4f68f7` | **BRANCH** | `` | `(ram, 0x4f6903, 1)` | Unconditional jump to target address |
| | | | | | |
| 522 | `0x4f68fd` | **FLOAT_SUB** | `(unique, 0x10000330, 4)` | `(unique, 0x1000031c, 4), (const, 0x40400000, 4)` | Floating-point subtraction |
| | | | | | |
| 523 | `0x4f6907` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000031c, 4), (unique, 0x10000328, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 524 | `0x4f6910` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x27, 4), (const, 0x2, 4)` | Direct function call |
| 525 | `0x4f6910` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x4f6910` | **INDIRECT** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x4f6910` | **INDIRECT** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x4f6910` | **INDIRECT** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x4f6910` | **INDIRECT** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x4f6910` | **INDIRECT** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x4f6910` | **INDIRECT** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x4f6910` | **INDIRECT** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x4f6910` | **INDIRECT** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x4f6910` | **INDIRECT** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x4f6910` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x4f6910` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x4f6910` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x4f6910` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x4f6910` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x4f6910` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x4f6910` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x4f6910` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 543 | `0x4f6915` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 544 | `0x4f6917` | **CBRANCH** | `` | `(ram, 0x4f7494, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 545 | `0x4f6925` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4ef570, 8), (const, 0x77, 4), (register, 0x4, 4)` | Direct function call |
| 546 | `0x4f6925` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x4f6925` | **INDIRECT** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x4f6925` | **INDIRECT** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x4f6925` | **INDIRECT** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x4f6925` | **INDIRECT** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x4f6925` | **INDIRECT** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x4f6925` | **INDIRECT** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x4f6925` | **INDIRECT** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x4f6925` | **INDIRECT** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x4f6925` | **INDIRECT** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x4f6925` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x4f6925` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x4f6925` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x4f6925` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x4f6925` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x4f6925` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x4f6925` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 563 | `0x4f692a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 564 | `0x4f692d` | **CBRANCH** | `` | `(ram, 0x4f693e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 565 | `0x4f692f` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x28, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 566 | `0x4f6934` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 567 | `0x4f693c` | **BRANCH** | `` | `(ram, 0x4f6948, 1)` | Unconditional jump to target address |
| | | | | | |
| 568 | `0x4f693e` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 569 | `0x4f6940` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x3f70a3d7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 570 | `0x4f6948` | **INT_ADD** | `(unique, 0x10000ace, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 571 | `0x4f6948` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 572 | `0x4f6948` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (register, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x4f6948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x4f6948` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ace, 4)` | Type cast without changing bit representation |
| | | | | | |
| 575 | `0x4f694b` | **INT_ADD** | `(unique, 0x10000ad2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 576 | `0x4f694b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 577 | `0x4f694b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ad2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 578 | `0x4f694e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 579 | `0x4f6950` | **CBRANCH** | `` | `(ram, 0x4f6957, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 580 | `0x4f6952` | **INT_ADD** | `(unique, 0x10000ada, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 581 | `0x4f6952` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ada, 4)` | Type cast without changing bit representation |
| | | | | | |
| 582 | `0x4f6955` | **BRANCH** | `` | `(ram, 0x4f695a, 1)` | Unconditional jump to target address |
| | | | | | |
| 583 | `0x4f6957` | **INT_ADD** | `(unique, 0x10000ad6, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 584 | `0x4f6957` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000ad6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 585 | `0x4f695a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 586 | `0x4f6972` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 587 | `0x4f697b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 588 | `0x4f697b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 589 | `0x4f697e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 590 | `0x4f697e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 591 | `0x4f6990` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x2, 4), (const, 0x1d, 4), (r...` | Direct function call |
| 592 | `0x4f6990` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x4f6990` | **INDIRECT** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x4f6990` | **INDIRECT** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x4f6990` | **INDIRECT** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x4f6990` | **INDIRECT** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x4f6990` | **INDIRECT** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x4f6990` | **INDIRECT** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x4f6990` | **INDIRECT** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x4f6990` | **INDIRECT** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x4f6990` | **INDIRECT** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x4f6990` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x4f6990` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x4f6990` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x4f6990` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x4f6990` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x4f6990` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x4f6990` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 609 | `0x4f699d` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x3d75c290, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 610 | `0x4f69a5` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 611 | `0x4f69ad` | **COPY** | `(stack, 0xffffffffffffffd6, 2)` | `(const, 0x20, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 612 | `0x4f69b9` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 613 | `0x4f69c1` | **BRANCH** | `` | `(ram, 0x4f7485, 1)` | Unconditional jump to target address |
| 614 | `0x4f69c1` | **COPY** | `(unique, 0x10000a40, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| 615 | `0x4f69c1` | **COPY** | `(unique, 0x10000a5c, 2)` | `(register, 0x1c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 616 | `0x4f69cb` | **INT_ADD** | `(unique, 0x10000a86, 4)` | `(ram, 0xbd00f8, 4), (const, 0x79, 4)` | Integer addition |
| 617 | `0x4f69cb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 618 | `0x4f69cb` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 619 | `0x4f69cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a86, 4)` | Type cast without changing bit representation |
| | | | | | |
| 620 | `0x4f69cf` | **INT_ADD** | `(unique, 0x10000a8a, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 621 | `0x4f69cf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 622 | `0x4f69cf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a8a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 623 | `0x4f69d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 624 | `0x4f69db` | **INT2FLOAT** | `(unique, 0x10000394, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 625 | `0x4f69e3` | **CBRANCH** | `` | `(ram, 0x4f69f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 626 | `0x4f69e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 627 | `0x4f69e6` | **CBRANCH** | `` | `(ram, 0x4f6a02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 628 | `0x4f69ec` | **FLOAT_SUB** | `(unique, 0x100003a0, 4)` | `(unique, 0x10000394, 4), (const, 0x40c00000, 4)` | Floating-point subtraction |
| | | | | | |
| 629 | `0x4f69f2` | **BRANCH** | `` | `(ram, 0x4f69fe, 1)` | Unconditional jump to target address |
| | | | | | |
| 630 | `0x4f69f8` | **FLOAT_SUB** | `(unique, 0x100003a8, 4)` | `(unique, 0x10000394, 4), (const, 0x40400000, 4)` | Floating-point subtraction |
| | | | | | |
| 631 | `0x4f6a02` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000394, 4), (unique, 0x100003a0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 632 | `0x4f6a0b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x27, 4), (const, 0x2, 4)` | Direct function call |
| 633 | `0x4f6a0b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x4f6a0b` | **INDIRECT** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x4f6a0b` | **INDIRECT** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x4f6a0b` | **INDIRECT** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x4f6a0b` | **INDIRECT** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x4f6a0b` | **INDIRECT** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x4f6a0b` | **INDIRECT** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x4f6a0b` | **INDIRECT** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x4f6a0b` | **INDIRECT** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x4f6a0b` | **INDIRECT** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x4f6a0b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x4f6a0b` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x4f6a0b` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x4f6a0b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x4f6a0b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x4f6a0b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x4f6a0b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x4f6a0b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 651 | `0x4f6a10` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 652 | `0x4f6a12` | **CBRANCH** | `` | `(ram, 0x4f7494, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 653 | `0x4f6a18` | **INT_ADD** | `(unique, 0x10000a8e, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 654 | `0x4f6a18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 655 | `0x4f6a18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a8e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 656 | `0x4f6a1b` | **INT_ADD** | `(unique, 0x10000a92, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 657 | `0x4f6a1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 658 | `0x4f6a1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a92, 4)` | Type cast without changing bit representation |
| | | | | | |
| 659 | `0x4f6a1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 660 | `0x4f6a20` | **CBRANCH** | `` | `(ram, 0x4f6a27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 661 | `0x4f6a22` | **INT_ADD** | `(unique, 0x10000a9a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 662 | `0x4f6a22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a9a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 663 | `0x4f6a25` | **BRANCH** | `` | `(ram, 0x4f6a2a, 1)` | Unconditional jump to target address |
| | | | | | |
| 664 | `0x4f6a27` | **INT_ADD** | `(unique, 0x10000a96, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 665 | `0x4f6a27` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a96, 4)` | Type cast without changing bit representation |
| | | | | | |
| 666 | `0x4f6a2a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 667 | `0x4f6a2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 668 | `0x4f6a30` | **FLOAT_SUB** | `(unique, 0x100008f9, 4)` | `(stack, 0xffffffffffffff78, 4), (ram, 0x858ca0, 4)` | Floating-point subtraction |
| | | | | | |
| 669 | `0x4f6a54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 670 | `0x4f6a54` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 671 | `0x4f6a57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 672 | `0x4f6a57` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 673 | `0x4f6a69` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x2, 4), (const, 0x21, 4), (r...` | Direct function call |
| 674 | `0x4f6a69` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x4f6a69` | **INDIRECT** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x4f6a69` | **INDIRECT** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x4f6a69` | **INDIRECT** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x4f6a69` | **INDIRECT** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x4f6a69` | **INDIRECT** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x4f6a69` | **INDIRECT** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x4f6a69` | **INDIRECT** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x4f6a69` | **INDIRECT** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x4f6a69` | **INDIRECT** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x4f6a69` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x4f6a69` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x4f6a69` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x4f6a69` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x4f6a69` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x4f6a69` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x4f6a69` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 691 | `0x4f6a6e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 692 | `0x4f6a7d` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 693 | `0x4f6a85` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x3d75c290, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 694 | `0x4f6a8d` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 695 | `0x4f6a95` | **COPY** | `(stack, 0xffffffffffffffd6, 2)` | `(const, 0x20, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 696 | `0x4f6a9a` | **COPY** | `(stack, 0xffffffffffffffdc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 697 | `0x4f6a9f` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x79, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 698 | `0x4f6aa7` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x7600, 4)` | Direct function call |
| 699 | `0x4f6aa7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x4f6aa7` | **INDIRECT** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x4f6aa7` | **INDIRECT** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x4f6aa7` | **INDIRECT** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x4f6aa7` | **INDIRECT** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x4f6aa7` | **INDIRECT** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x4f6aa7` | **INDIRECT** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x4f6aa7` | **INDIRECT** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x4f6aa7` | **INDIRECT** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x4f6aa7` | **INDIRECT** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x4f6aa7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x4f6aa7` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x4f6aa7` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x4f6aa7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x4f6aa7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x4f6aa7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x4f6aa7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x4f6aa7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x4f6aa7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x4f6aa7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)