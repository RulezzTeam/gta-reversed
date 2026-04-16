_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0057e6e0`

> **Function:** `FUN_0057e6e0` | **Entry:** `0x57e6e0` | **Total ops:** 870

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00573410` | `0x573410` | — | [method.md](../FUN_00573410_0x573410/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_005733ea` | `0x5733e0` | — | [method.md](../thunk_FUN_005733ea_0x5733e0/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `thunk_FUN_00409737` | `0x727b60` | — | [method.md](../thunk_FUN_00409737_0x727b60/method.md) | No |
| `FUN_00719610` | `0x719610` | — | [method.md](../FUN_00719610_0x719610/method.md) | No |
| `FUN_00719380` | `0x719380` | — | [method.md](../FUN_00719380_0x719380/method.md) | No |
| `FUN_00719490` | `0x719490` | — | [method.md](../FUN_00719490_0x719490/method.md) | No |
| `FUN_007194d0` | `0x7194d0` | — | [method.md](../FUN_007194d0_0x7194d0/method.md) | No |
| `FUN_00531e20` | `0x531e20` | — | [method.md](../FUN_00531e20_0x531e20/method.md) | No |
| `FUN_0071a700` | `0x71a700` | — | [method.md](../FUN_0071a700_0x71a700/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_0057e240` | `0x57e240` | — | [method.md](../FUN_0057e240_0x57e240/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| int | int | — |
| undefined4 | undefined4 | — |
| ushort | ushort | — |
| float | float | — |
| char * | char | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57e6e9` | **INT_ADD** | `(unique, 0x100003a6, 4)` | `(register, 0x4, 4), (const, 0xb7, 4)` | Integer addition |
| 1 | `0x57e6e9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x57e6e9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x57e6f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x57e6f3` | **CBRANCH** | `` | `(ram, 0x57e6ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x57e6f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x57e6f6` | **CBRANCH** | `` | `(ram, 0x57e715, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x57e6f8` | **COPY** | `(stack, 0xffffffffffffffaf, 1)` | `(const, 0xd, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x57e6fd` | **BRANCH** | `` | `(ram, 0x57e715, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x57e6ff` | **INT_ADD** | `(unique, 0x100003aa, 4)` | `(register, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 10 | `0x57e6ff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x57e6ff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x57e705` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x57e70a` | **INT_MULT** | `(unique, 0x6d00, 1)` | `(register, 0x206, 1), (const, 0x4, 1)` | Integer multiplication |
| 14 | `0x57e70a` | **INT_ADD** | `(unique, 0x6f00, 1)` | `(unique, 0x6d00, 1), (const, 0xb, 1)` | Integer addition |
| | | | | | |
| 15 | `0x57e715` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| 16 | `0x57e715` | **MULTIEQUAL** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x57e720` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x57e722` | **INT2FLOAT** | `(unique, 0x100000f3, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 19 | `0x57e72f` | **CALL** | `` | `(ram, 0x573410, 8), (unique, 0x100000f3, 4)` | Direct function call |
| 20 | `0x57e72f` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x57e72f` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x57e72f` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x57e72f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x57e72f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x57e72f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x57e72f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x57e72f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x57e734` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 29 | `0x57e734` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x57e734` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x57e734` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x57e734` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x57e734` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x57e734` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x57e734` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x57e734` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x57e73d` | **INT_ADD** | `(unique, 0x100003ae, 4)` | `(register, 0x4, 4), (const, 0xb7, 4)` | Integer addition |
| 38 | `0x57e73d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 39 | `0x57e73d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x57e744` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x57e746` | **CBRANCH** | `` | `(ram, 0x57e74f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x57e748` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x57e749` | **CBRANCH** | `` | `(ram, 0x57e764, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 44 | `0x57e749` | **COPY** | `(unique, 0x10000399, 1)` | `(stack, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x57e74b` | **COPY** | `(register, 0xc, 1)` | `(const, 0x19, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x57e74d` | **BRANCH** | `` | `(ram, 0x57e768, 1)` | Unconditional jump to target address |
| 47 | `0x57e74d` | **COPY** | `(unique, 0x10000397, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x57e74f` | **INT_ADD** | `(unique, 0x100003b2, 4)` | `(register, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 49 | `0x57e74f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x57e74f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x57e755` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x57e75a` | **INT_SUB** | `(register, 0xc, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Integer subtraction |
| | | | | | |
| 53 | `0x57e75c` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0xfa, 1)` | Bitwise AND |
| | | | | | |
| 54 | `0x57e75f` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1c, 1)` | Integer addition |
| | | | | | |
| 55 | `0x57e762` | **BRANCH** | `` | `(ram, 0x57e768, 1)` | Unconditional jump to target address |
| 56 | `0x57e762` | **COPY** | `(unique, 0x10000398, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x57e768` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(unique, 0x10000397, 1), (unique, 0x10000398, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x57e773` | **CALL** | `` | `(ram, 0x573410, 8), (unique, 0x100000f3, 4)` | Direct function call |
| 59 | `0x57e773` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x57e773` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x57e773` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x57e773` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x57e773` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x57e773` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x57e773` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x57e773` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x57e77a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 68 | `0x57e77d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x57e783` | **CBRANCH** | `` | `(ram, 0x57eded, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x57e789` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffaf, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 71 | `0x57e78e` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x57e796` | **BRANCH** | `` | `(ram, 0x57e7a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 73 | `0x57e7a0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x57e7a0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x57e7a0` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x57e7a0` | **MULTIEQUAL** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (ram, 0xba82a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x57e7a0` | **MULTIEQUAL** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (ram, 0xba82a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x57e7a0` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x57e7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x57e7a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x57e7a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x57e7a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x57e7a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x57e7a7` | **CALL** | `` | `(ram, 0x5733e0, 8), (const, 0x43870000, 4)` | Direct function call |
| 85 | `0x57e7a7` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x57e7a7` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x57e7a7` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x57e7a7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x57e7a7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x57e7a7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x57e7a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x57e7a7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x57e7ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 94 | `0x57e7ac` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x57e7ac` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x57e7ac` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x57e7ac` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x57e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x57e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x57e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x57e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x57e7cd` | **COPY** | `(register, 0xc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x57e7d2` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x57e7da` | **CALL** | `(unique, 0x100003b6, 4)` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 105 | `0x57e7da` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x57e7da` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x57e7da` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x57e7da` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x57e7da` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x57e7da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x57e7da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x57e7da` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x57e7da` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x57e7df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 115 | `0x57e7e2` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 116 | `0x57e7e2` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x57e7e2` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x57e7e2` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x57e7e2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x57e7e2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x57e7e2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x57e7e2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x57e7e2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x57e7e7` | **INT_ADD** | `(unique, 0x100003ba, 4)` | `(register, 0x4, 4), (const, 0xb7, 4)` | Integer addition |
| 125 | `0x57e7e7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 126 | `0x57e7e7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x57e7f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x57e7f4` | **CBRANCH** | `` | `(ram, 0x57e91a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x57e7fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 130 | `0x57e7fb` | **CBRANCH** | `` | `(ram, 0x57ea0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x57e801` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 132 | `0x57e801` | **PTRSUB** | `(unique, 0x1000036e, 4)` | `(const, 0x0, 4), (const, 0x865608, 4)` | Pointer subtraction or struct field offset access |
| 133 | `0x57e801` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000036e, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x57e811` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 135 | `0x57e818` | **COPY** | `(register, 0x18, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x57e81d` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 137 | `0x57e822` | **COPY** | `(register, 0x18, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x57e827` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 139 | `0x57e82c` | **COPY** | `(register, 0x18, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x57e82f` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 141 | `0x57e834` | **COPY** | `(register, 0x18, 4)` | `(const, 0x2f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x57e839` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 143 | `0x57e83e` | **COPY** | `(register, 0x18, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x57e843` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 145 | `0x57e848` | **COPY** | `(register, 0x18, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x57e84d` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 147 | `0x57e852` | **COPY** | `(register, 0x18, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x57e857` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 149 | `0x57e85c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x57e861` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 151 | `0x57e866` | **COPY** | `(register, 0x18, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x57e86b` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 153 | `0x57e870` | **COPY** | `(register, 0x18, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x57e875` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 155 | `0x57e87a` | **COPY** | `(register, 0x18, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x57e87f` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 157 | `0x57e884` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x57e889` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 159 | `0x57e88e` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x57e893` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 161 | `0x57e898` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x57e89d` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 163 | `0x57e8a2` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x57e8a7` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 165 | `0x57e8ac` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x57e8b1` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 167 | `0x57e8b6` | **COPY** | `(register, 0x18, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x57e8bb` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 169 | `0x57e8c0` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x57e8c5` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 171 | `0x57e8ca` | **COPY** | `(register, 0x18, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x57e8cf` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 173 | `0x57e8d4` | **COPY** | `(register, 0x18, 4)` | `(const, 0x25, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x57e8d9` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 175 | `0x57e8de` | **COPY** | `(register, 0x18, 4)` | `(const, 0x22, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x57e8e3` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 177 | `0x57e8e8` | **COPY** | `(register, 0x18, 4)` | `(const, 0x23, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x57e8ed` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 179 | `0x57e8f2` | **COPY** | `(register, 0x18, 4)` | `(const, 0x26, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x57e8f7` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 181 | `0x57e8fc` | **COPY** | `(register, 0x18, 4)` | `(const, 0x27, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x57e901` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 183 | `0x57e906` | **COPY** | `(register, 0x18, 4)` | `(const, 0x29, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x57e90b` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 185 | `0x57e910` | **COPY** | `(register, 0x18, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x57e915` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 187 | `0x57e91a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 188 | `0x57e91a` | **PTRSUB** | `(unique, 0x1000036a, 4)` | `(const, 0x0, 4), (const, 0x865598, 4)` | Pointer subtraction or struct field offset access |
| 189 | `0x57e91a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000036a, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x57e92a` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 191 | `0x57e931` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x57e933` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 193 | `0x57e938` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x57e93d` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 195 | `0x57e942` | **COPY** | `(register, 0x18, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x57e947` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 197 | `0x57e94c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x57e951` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 199 | `0x57e956` | **COPY** | `(register, 0x18, 4)` | `(const, 0x31, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x57e95b` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 201 | `0x57e960` | **COPY** | `(register, 0x18, 4)` | `(const, 0x32, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x57e965` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 203 | `0x57e96a` | **COPY** | `(register, 0x18, 4)` | `(const, 0x30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x57e96f` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 205 | `0x57e974` | **COPY** | `(register, 0x18, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x57e979` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 207 | `0x57e97e` | **COPY** | `(register, 0x18, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x57e983` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 209 | `0x57e988` | **COPY** | `(register, 0x18, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x57e98d` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 211 | `0x57e98f` | **COPY** | `(register, 0x18, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x57e994` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 213 | `0x57e996` | **COPY** | `(register, 0x18, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x57e99b` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 215 | `0x57e99d` | **COPY** | `(register, 0x18, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x57e9a2` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 217 | `0x57e9a4` | **COPY** | `(register, 0x18, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x57e9a9` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 219 | `0x57e9ab` | **COPY** | `(register, 0x18, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x57e9b0` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 221 | `0x57e9b2` | **COPY** | `(register, 0x18, 4)` | `(const, 0x2d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x57e9b7` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 223 | `0x57e9b9` | **COPY** | `(register, 0x18, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x57e9be` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 225 | `0x57e9c0` | **COPY** | `(register, 0x18, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x57e9c5` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 227 | `0x57e9c7` | **COPY** | `(register, 0x18, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x57e9cc` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 229 | `0x57e9ce` | **COPY** | `(register, 0x18, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x57e9d3` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 231 | `0x57e9d5` | **INT_ADD** | `(unique, 0x100003c2, 4)` | `(register, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 232 | `0x57e9d5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 233 | `0x57e9d5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x57e9db` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 235 | `0x57e9dd` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 236 | `0x57e9dd` | **INT_2COMP** | `(unique, 0x10000150, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 237 | `0x57e9df` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000150, 4), (const, 0x21, 4)` | Bitwise AND |
| | | | | | |
| 238 | `0x57e9e2` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 239 | `0x57e9e5` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 240 | `0x57e9e7` | **INT_ADD** | `(unique, 0x100003be, 4)` | `(register, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 241 | `0x57e9e7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 242 | `0x57e9e7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x57e9ed` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 244 | `0x57e9ef` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 245 | `0x57e9ef` | **INT_2COMP** | `(unique, 0x1000015c, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 246 | `0x57e9f1` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000015c, 4), (const, 0x22, 4)` | Bitwise AND |
| | | | | | |
| 247 | `0x57e9f4` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 248 | `0x57e9f7` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 249 | `0x57e9f9` | **COPY** | `(register, 0x18, 4)` | `(const, 0x33, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 250 | `0x57e9fe` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 251 | `0x57ea00` | **COPY** | `(register, 0x18, 4)` | `(const, 0x34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x57ea05` | **BRANCH** | `` | `(ram, 0x57ea0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 253 | `0x57ea07` | **COPY** | `(register, 0x18, 4)` | `(const, 0x2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x57ea0c` | **INT_ADD** | `(unique, 0x100003c6, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 255 | `0x57ea0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 256 | `0x57ea0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer equality comparison (==) |
| 257 | `0x57ea0c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x57ea0c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x57ea12` | **CBRANCH** | `` | `(ram, 0x57eb07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x57ea1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 261 | `0x57ea1e` | **CBRANCH** | `` | `(ram, 0x57eb07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x57ea2a` | **INT_ADD** | `(unique, 0x100003ca, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 263 | `0x57ea2a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 264 | `0x57ea2a` | **INT_MULT** | `(register, 0x8, 2)` | `(register, 0x8, 2), (unique, 0x17100, 2)` | Integer multiplication |
| 265 | `0x57ea2a` | **INT_ZEXT** | `(register, 0x8, 2)` | `(stack, 0xffffffffffffffaf, 1)` | Zero-extend integer to a larger bit-width |
| 266 | `0x57ea2a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x57ea39` | **INT_ADD** | `(unique, 0x10000348, 2)` | `(register, 0x8, 2), (const, 0x1, 2)` | Integer addition |
| 268 | `0x57ea39` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x10000348, 2), (stack, 0x4, 2)` | Integer addition |
| | | | | | |
| 269 | `0x57ea3d` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100003ce, 2)` | Sign-extend integer to a larger bit-width |
| 270 | `0x57ea3d` | **CAST** | `(unique, 0x100003ce, 2)` | `(register, 0x0, 2)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x57ea44` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| | | | | | |
| 272 | `0x57ea4b` | **INT2FLOAT** | `(unique, 0x10000170, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 273 | `0x57ea52` | **CALL** | `(unique, 0x100003d0, 10)` | `(ram, 0x573410, 8), (unique, 0x10000170, 4)` | Direct function call |
| 274 | `0x57ea52` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x57ea52` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x57ea52` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x57ea52` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x57ea52` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x57ea52` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x57ea52` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x57ea52` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x57ea52` | **COPY** | `(unique, 0x10000393, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 283 | `0x57ea52` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003d0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x57ea57` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 285 | `0x57ea6c` | **CALL** | `(unique, 0x100003da, 10)` | `(ram, 0x5733e0, 8), (const, 0x41a00000, 4)` | Direct function call |
| 286 | `0x57ea6c` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x57ea6c` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x57ea6c` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x57ea6c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x57ea6c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x57ea6c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x57ea6c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x57ea6c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x57ea6c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003da, 10)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x57ea71` | **INT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0x10000393, 4)` | P-code operation |
| 296 | `0x57ea71` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 297 | `0x57ea78` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 298 | `0x57ea7c` | **INT2FLOAT** | `(unique, 0x10000184, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 299 | `0x57ea83` | **CALL** | `(unique, 0x100003e4, 10)` | `(ram, 0x573410, 8), (unique, 0x10000184, 4)` | Direct function call |
| 300 | `0x57ea83` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x57ea83` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x57ea83` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x57ea83` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x57ea83` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x57ea83` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x57ea83` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x57ea83` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x57ea83` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003e4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x57ea8d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 310 | `0x57ea93` | **CALL** | `(unique, 0x100003ee, 10)` | `(ram, 0x5733e0, 8), (const, 0x43820000, 4)` | Direct function call |
| 311 | `0x57ea93` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x57ea93` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x57ea93` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x57ea93` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x57ea93` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x57ea93` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x57ea93` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x57ea93` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x57ea93` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003ee, 10)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x57ea98` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 321 | `0x57eacc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0xac, 4), (const, 0xcb, 4), (...` | Direct function call |
| 322 | `0x57eacc` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x57eacc` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x57eacc` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x57eacc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x57eacc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa900, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x57eacc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000039a, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x57eacc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000039e, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x57eacc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100003a2, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x57eacc` | **COPY** | `(unique, 0x1000039a, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 331 | `0x57eacc` | **COPY** | `(unique, 0x1000039e, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 332 | `0x57eacc` | **COPY** | `(unique, 0x100003a2, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 333 | `0x57ead2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 334 | `0x57ead7` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 335 | `0x57ead7` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x57ead7` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x57ead7` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x57ead7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x57ead7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x57ead7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x57ead7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x57ead7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 343 | `0x57eaf7` | **CALL** | `(unique, 0x100003f8, 4)` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 344 | `0x57eaf7` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x57eaf7` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x57eaf7` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x57eaf7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x57eaf7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x57eaf7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x57eaf7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x57eaf7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x57eaf7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x57eafc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 354 | `0x57eaff` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 355 | `0x57eaff` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x57eaff` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x57eaff` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x57eaff` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x57eaff` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x57eaff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x57eaff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x57eaff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 363 | `0x57eb07` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x57eb07` | **MULTIEQUAL** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (ram, 0xba82a4, 1), (ram, 0xba82a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x57eb07` | **MULTIEQUAL** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (ram, 0xba82a8, 4), (ram, 0xba82a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x57eb07` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x57eb07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x57eb07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x57eb07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x57eb07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 371 | `0x57eb09` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x1, 4)` | Direct function call |
| 372 | `0x57eb09` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x57eb09` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x57eb09` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x57eb09` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x57eb09` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x57eb09` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x57eb09` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x57eb09` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 380 | `0x57eb18` | **CALL** | `(unique, 0x100003fc, 10)` | `(ram, 0x573410, 8), (const, 0x3f19999a, 4)` | Direct function call |
| 381 | `0x57eb18` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x57eb18` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x57eb18` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x57eb18` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x57eb18` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x57eb18` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x57eb18` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x57eb18` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x57eb18` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003fc, 10)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x57eb1e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 391 | `0x57eb28` | **CALL** | `(unique, 0x10000406, 10)` | `(ram, 0x5733e0, 8), (const, 0x3e99999a, 4)` | Direct function call |
| 392 | `0x57eb28` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x57eb28` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x57eb28` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x57eb28` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x57eb28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0xa900, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x57eb28` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x57eb28` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x57eb28` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x57eb28` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x57eb28` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000406, 10)` | Type cast without changing bit representation |
| | | | | | |
| 402 | `0x57eb2e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 403 | `0x57eb31` | **CALL** | `` | `(ram, 0x719380, 8), (unique, 0xa900, 4), (stack, 0xffffff...` | Direct function call |
| 404 | `0x57eb31` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x57eb31` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x57eb31` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x57eb31` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x57eb31` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x57eb31` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x57eb31` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x57eb31` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 412 | `0x57eb38` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x1, 4)` | Direct function call |
| 413 | `0x57eb38` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x57eb38` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x57eb38` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x57eb38` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x57eb38` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x57eb38` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x57eb38` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x57eb38` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 421 | `0x57eb47` | **CALL** | `(unique, 0x10000410, 10)` | `(ram, 0x5733e0, 8), (const, 0x42c80000, 4)` | Direct function call |
| 422 | `0x57eb47` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x57eb47` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x57eb47` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x57eb47` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x57eb47` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x57eb47` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x57eb47` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x57eb47` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x57eb47` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000410, 10)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x57eb4c` | **INT2FLOAT** | `(unique, 0xb2d00, 10)` | `(ram, 0xc17044, 4)` | P-code operation |
| 432 | `0x57eb4c` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2d00, 10)` | Floating-point addition |
| | | | | | |
| 433 | `0x57eb53` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 434 | `0x57eb56` | **CALL** | `` | `(ram, 0x7194d0, 8), (unique, 0xa900, 4)` | Direct function call |
| 435 | `0x57eb56` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x57eb56` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x57eb56` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x57eb56` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x57eb56` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x57eb56` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x57eb56` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x57eb56` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 443 | `0x57eb60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 444 | `0x57eb60` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x57eb60` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x57eb60` | **MULTIEQUAL** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (ram, 0xba82a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x57eb60` | **MULTIEQUAL** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (ram, 0xba82a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x57eb60` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x57eb60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x57eb60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x57eb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x57eb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x57eb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x57eb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 455 | `0x57eb63` | **CBRANCH** | `` | `(ram, 0x57eca2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 456 | `0x57eb69` | **INT_ADD** | `(unique, 0x1000041a, 4)` | `(register, 0x4, 4), (const, 0x1b0b, 4)` | Integer addition |
| 457 | `0x57eb69` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 458 | `0x57eb69` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000041a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x57eb6f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 460 | `0x57eb71` | **CBRANCH** | `` | `(ram, 0x57eb7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 461 | `0x57eb73` | **INT_ADD** | `(unique, 0x1000041e, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 462 | `0x57eb73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 463 | `0x57eb73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer equality comparison (==) |
| 464 | `0x57eb73` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000041e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x57eb79` | **CBRANCH** | `` | `(ram, 0x57ebd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 466 | `0x57eb82` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x531e20, 8), (register, 0x18, 4), (register, 0xc, 4)` | Direct function call |
| 467 | `0x57eb82` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x57eb82` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x57eb82` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x57eb82` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x57eb82` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x57eb82` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x57eb82` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x57eb82` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 475 | `0x57eb87` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 476 | `0x57eb89` | **CBRANCH** | `` | `(ram, 0x57ebd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 477 | `0x57eb93` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 478 | `0x57eb94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 479 | `0x57eb9a` | **CBRANCH** | `` | `(ram, 0x57ebb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 480 | `0x57eb9c` | **INT2FLOAT** | `(unique, 0x10000228, 4)` | `(stack, 0xffffffffffffffb4, 4)` | P-code operation |
| | | | | | |
| 481 | `0x57eba8` | **INT2FLOAT** | `(unique, 0x1000022c, 4)` | `(stack, 0xffffffffffffffb0, 4)` | P-code operation |
| | | | | | |
| 482 | `0x57ebaf` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0x1000022c, 4), (unique, 0x1...` | Direct function call |
| 483 | `0x57ebaf` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x57ebaf` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x57ebaf` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x57ebaf` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x57ebaf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x57ebaf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x57ebaf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x57ebaf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 491 | `0x57ebb7` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x57ebb7` | **MULTIEQUAL** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (ram, 0xba82a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x57ebb7` | **MULTIEQUAL** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (ram, 0xba82a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x57ebb7` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x57ebb7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x57ebb7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x57ebb7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x57ebb7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 499 | `0x57ebbe` | **CALL** | `` | `(ram, 0x5733e0, 8), (const, 0x42960000, 4)` | Direct function call |
| 500 | `0x57ebbe` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x57ebbe` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x57ebbe` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x57ebbe` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x57ebbe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x57ebbe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x57ebbe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x57ebbe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 508 | `0x57ebc7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 509 | `0x57ebc7` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x57ebc7` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x57ebc7` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x57ebc7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x57ebc7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x57ebc7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x57ebc7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x57ebc7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 517 | `0x57ebd0` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 518 | `0x57ebd0` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x57ebd0` | **MULTIEQUAL** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (ram, 0xba82a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x57ebd0` | **MULTIEQUAL** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (ram, 0xba82a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x57ebd0` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x57ebd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x57ebd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x57ebd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x57ebd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x57ebd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x57ebd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 528 | `0x57ebd4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 529 | `0x57ebd4` | **CBRANCH** | `` | `(ram, 0x57eb60, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 530 | `0x57ebd6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| 531 | `0x57ebd6` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x57ebd6` | **MULTIEQUAL** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (ram, 0xba82a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x57ebd6` | **MULTIEQUAL** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (ram, 0xba82a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x57ebd6` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x57ebd6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x57ebd6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x57ebd6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x57ebd6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x57ebd6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x57ebd6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 541 | `0x57ebd9` | **CBRANCH** | `` | `(ram, 0x57ec0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 542 | `0x57ebea` | **CALL** | `(unique, 0x10000436, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 543 | `0x57ebea` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x57ebea` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x57ebea` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x57ebea` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x57ebea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x57ebea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x57ebea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x57ebea` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x57ebea` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000436, 4)` | Type cast without changing bit representation |
| | | | | | |
| 552 | `0x57ebef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 553 | `0x57ebf2` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 554 | `0x57ebf2` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x57ebf2` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x57ebf2` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x57ebf2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x57ebf2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x57ebf2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x57ebf2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x57ebf2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 562 | `0x57ebfe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 563 | `0x57ec00` | **CBRANCH** | `` | `(ram, 0x57eca2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 564 | `0x57ec06` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x866430, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 565 | `0x57ec0b` | **BRANCH** | `` | `(ram, 0x57ec7d, 1)` | Unconditional jump to target address |
| | | | | | |
| 566 | `0x57ec11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 567 | `0x57ec13` | **CBRANCH** | `` | `(ram, 0x57eca2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 568 | `0x57ec19` | **INT_ADD** | `(unique, 0x10000422, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 569 | `0x57ec19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 570 | `0x57ec19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer equality comparison (==) |
| 571 | `0x57ec19` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000422, 4)` | Type cast without changing bit representation |
| | | | | | |
| 572 | `0x57ec1f` | **INT_ADD** | `(unique, 0x10000426, 4)` | `(register, 0x4, 4), (const, 0x1ae9, 4)` | Integer addition |
| 573 | `0x57ec1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 574 | `0x57ec1f` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x57ec1f` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x57ec1f` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x57ec1f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x57ec1f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000426, 4)` | Type cast without changing bit representation |
| | | | | | |
| 579 | `0x57ec26` | **CBRANCH** | `` | `(ram, 0x57ec44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 580 | `0x57ec3a` | **CALL** | `(unique, 0x10000432, 4)` | `(ram, 0x7170c0, 8), (const, 0xc8, 4), (const, 0x32, 4), (...` | Direct function call |
| 581 | `0x57ec3a` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x57ec3a` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x57ec3a` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x57ec3a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x57ec3a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x57ec3a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x57ec3a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x57ec3a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x57ec3a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000432, 4)` | Type cast without changing bit representation |
| | | | | | |
| 590 | `0x57ec3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 591 | `0x57ec42` | **BRANCH** | `` | `(ram, 0x57ec68, 1)` | Unconditional jump to target address |
| | | | | | |
| 592 | `0x57ec44` | **INT_ADD** | `(unique, 0x1000042a, 4)` | `(register, 0x4, 4), (const, 0x1b09, 4)` | Integer addition |
| 593 | `0x57ec44` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 594 | `0x57ec44` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000042a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x57ec4a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 596 | `0x57ec4c` | **CBRANCH** | `` | `(ram, 0x57eca2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 597 | `0x57ec60` | **CALL** | `(unique, 0x1000042e, 4)` | `(ram, 0x7170c0, 8), (const, 0xc8, 4), (const, 0x32, 4), (...` | Direct function call |
| 598 | `0x57ec60` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x57ec60` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x57ec60` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x57ec60` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x57ec60` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x57ec60` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x57ec60` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x57ec60` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x57ec60` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000042e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 607 | `0x57ec65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 608 | `0x57ec68` | **CALL** | `` | `(ram, 0x719430, 8), (stack, 0xffffffffffffff98, 4)` | Direct function call |
| 609 | `0x57ec68` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x57ec68` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x57ec68` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x57ec68` | **MULTIEQUAL** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (ram, 0xba82a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x57ec68` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x57ec68` | **MULTIEQUAL** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (ram, 0xba82a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x57ec68` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x57ec68` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x57ec68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x57ec68` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x57ec68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x57ec68` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x57ec68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x57ec68` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x57ec68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x57ec68` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x57ec68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 626 | `0x57ec74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 627 | `0x57ec76` | **CBRANCH** | `` | `(ram, 0x57eca2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 628 | `0x57ec78` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x866428, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 629 | `0x57ec7d` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x57ec7d` | **MULTIEQUAL** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (ram, 0xba82a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x57ec7d` | **MULTIEQUAL** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (ram, 0xba82a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x57ec7d` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x57ec7d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x57ec7d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x57ec7d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x57ec7d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x57ec7d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 638 | `0x57ec82` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (stack, 0xffffffffffffff98, 4)` | Direct function call |
| 639 | `0x57ec82` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x57ec82` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x57ec82` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x57ec82` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x57ec82` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x57ec82` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x57ec82` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x57ec82` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 647 | `0x57ec87` | **INT2FLOAT** | `(unique, 0x100002b0, 4)` | `(stack, 0xffffffffffffffb4, 4)` | P-code operation |
| | | | | | |
| 648 | `0x57ec93` | **INT2FLOAT** | `(unique, 0x100002b4, 4)` | `(stack, 0xffffffffffffffb0, 4)` | P-code operation |
| | | | | | |
| 649 | `0x57ec9a` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0x100002b4, 4), (unique, 0x1...` | Direct function call |
| 650 | `0x57ec9a` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x57ec9a` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x57ec9a` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x57ec9a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x57ec9a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x57ec9a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x57ec9a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x57ec9a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 658 | `0x57eca2` | **INT_ADD** | `(unique, 0x1000043a, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 659 | `0x57eca2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 660 | `0x57eca2` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x57eca2` | **MULTIEQUAL** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (ram, 0xba82a4, 1), (ram, 0xba82a4, 1...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x57eca2` | **MULTIEQUAL** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (ram, 0xba82a8, 4), (ram, 0xba82a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x57eca2` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x57eca2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x57eca2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x57eca2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x57eca2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x57eca2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x57eca2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 670 | `0x57eca8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 671 | `0x57ecaa` | **CBRANCH** | `` | `(ram, 0x57edb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 672 | `0x57ecb0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 673 | `0x57ecb3` | **CBRANCH** | `` | `(ram, 0x57eda9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 674 | `0x57ecb9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 675 | `0x57ecbc` | **CBRANCH** | `` | `(ram, 0x57eda9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 676 | `0x57ecc2` | **INT_ADD** | `(unique, 0x1000043e, 4)` | `(register, 0x4, 4), (const, 0x1b09, 4)` | Integer addition |
| 677 | `0x57ecc2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 678 | `0x57ecc2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 679 | `0x57ecc8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 680 | `0x57ecca` | **INT_ADD** | `(unique, 0x10000442, 4)` | `(register, 0x4, 4), (const, 0x1b0c, 4)` | Integer addition |
| 681 | `0x57ecca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x18, 4)` | Store value to memory address |
| 682 | `0x57ecca` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x57ecca` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x57ecca` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x57ecca` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x57ecca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000442, 4)` | Type cast without changing bit representation |
| | | | | | |
| 687 | `0x57ecd0` | **CBRANCH** | `` | `(ram, 0x57ed8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 688 | `0x57ece3` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xba82a8, 4)` | Integer subtraction |
| | | | | | |

---

[Next part →](pcode_2.md)