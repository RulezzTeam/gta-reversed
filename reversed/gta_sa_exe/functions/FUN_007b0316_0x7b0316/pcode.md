_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007b0316`

> **Function:** `FUN_007b0316` | **Entry:** `0x7b0316` | **Total ops:** 2013

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007aeeca` | `0x7aeeca` | — | [method.md](../FUN_007aeeca_0x7aeeca/method.md) | No |
| `FUN_007ad316` | `0x7ad316` | — | [method.md](../FUN_007ad316_0x7ad316/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_007851ab` | `0x7851ab` | — | [method.md](../FUN_007851ab_0x7851ab/method.md) | No |
| `FUN_00785202` | `0x785202` | — | [method.md](../FUN_00785202_0x785202/method.md) | No |
| `FUN_007854e4` | `0x7854e4` | — | [method.md](../FUN_007854e4_0x7854e4/method.md) | No |
| `FUN_00784bd1` | `0x784bd1` | — | [method.md](../FUN_00784bd1_0x784bd1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| int | int | — |
| void * | void | — |
| undefined4 * | undefined4 | — |
| int[5] | int[5 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b0324` | **INT_ADD** | `(unique, 0x1000086f, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 1 | `0x7b0324` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x7b0324` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000086f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7b032a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x7b032c` | **INT_ADD** | `(unique, 0x10000873, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 5 | `0x7b032c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x7b032c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000873, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7b0334` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x7b033d` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 9 | `0x7b0343` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7b0346` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x7b0349` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x7b034c` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x7b034f` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 14 | `0x7b035a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x21000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x7b0360` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7b0363` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x7b036a` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x7b036d` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7b0374` | **CBRANCH** | `` | `(ram, 0x7b03a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7b0374` | **COPY** | `(unique, 0x1000086b, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x7b0379` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x7b0388` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0xc, 4), (const, 0x20000000, 4)` | Bitwise OR |
| | | | | | |
| 23 | `0x7b0390` | **CALL** | `(unique, 0x10000877, 4)` | `(ram, 0x7aeeca, 8), (register, 0x0, 4), (unique, 0x17200,...` | Direct function call |
| 24 | `0x7b0390` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7b0390` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7b0390` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7b0390` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7b0390` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x1000086b, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7b0390` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7b0390` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7b0390` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7b0390` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000085b, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7b0390` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7b0390` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7b0390` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7b0390` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7b0390` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7b0390` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7b0390` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7b0390` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7b0390` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7b0390` | **COPY** | `(unique, 0x1000085b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 43 | `0x7b0390` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000877, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x7b0395` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x7b0397` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x7b039a` | **CBRANCH** | `` | `(ram, 0x7b0b73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x7b03a0` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x7b03a4` | **BRANCH** | `` | `(ram, 0x7b03e3, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x7b03a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x20000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x7b03ac` | **CBRANCH** | `` | `(ram, 0x7b03dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x7b03b3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x7b03c2` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0xc, 4), (const, 0x21000000, 4)` | Bitwise OR |
| | | | | | |
| 53 | `0x7b03c7` | **CALL** | `(unique, 0x1000087b, 4)` | `(ram, 0x7aeeca, 8), (register, 0x0, 4), (unique, 0x17200,...` | Direct function call |
| 54 | `0x7b03c7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1221, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7b03c7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1221, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7b03c7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1221, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7b03c7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1221, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7b03c7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x1000086b, 4), (const, 0x1221, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7b03c7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1221, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7b03c7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1221, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7b03c7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1221, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7b03c7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000085f, 4), (const, 0x1221, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7b03c7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1221, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7b03c7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1221, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7b03c7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1221, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7b03c7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1221, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7b03c7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1221, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7b03c7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1221, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7b03c7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1221, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7b03c7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1221, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7b03c7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1221, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7b03c7` | **COPY** | `(unique, 0x1000085f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 73 | `0x7b03c7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000087b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x7b03cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x7b03ce` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x7b03d1` | **CBRANCH** | `` | `(ram, 0x7b0bba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x7b03d7` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x7b03da` | **BRANCH** | `` | `(ram, 0x7b03e3, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x7b03dc` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x7b03e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x7b03e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x7b03e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x7b03e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x7b03e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x7b03e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x7b03e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x7b03e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x7b03e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x7b03e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x7b03e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x7b03e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x7b03e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x7b03e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x7b03e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x7b03e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x7b03e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x7b03e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x7b03e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x7b03e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x7b03e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x7b03e8` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x7b03eb` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x7b03ee` | **CBRANCH** | `` | `(ram, 0x7b066d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x7b03f7` | **LOAD** | `(unique, 0x1000098b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x7b03f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 106 | `0x7b03f7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000098b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x7b03fa` | **INT_ADD** | `(unique, 0x1000098f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 108 | `0x7b03fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x7b03fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000098f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x7b03fd` | **INT_ADD** | `(unique, 0x10000993, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 111 | `0x7b03fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x7b03fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000993, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x7b0400` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x7b0403` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 115 | `0x7b0405` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 116 | `0x7b0405` | **INT_ADD** | `(unique, 0x10000997, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 117 | `0x7b0405` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 118 | `0x7b0405` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000997, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x7b0408` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 120 | `0x7b040a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 121 | `0x7b040a` | **INT_ADD** | `(unique, 0x1000099b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 122 | `0x7b040a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 123 | `0x7b040a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000099b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x7b0410` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 125 | `0x7b0412` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 126 | `0x7b0412` | **INT_ADD** | `(unique, 0x1000099f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 127 | `0x7b0412` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 128 | `0x7b0412` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000099f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x7b0415` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 130 | `0x7b0417` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 131 | `0x7b0417` | **INT_ADD** | `(unique, 0x100009a3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 132 | `0x7b0417` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 133 | `0x7b0417` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x7b041a` | **INT_ADD** | `(unique, 0x100009a7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 135 | `0x7b041a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x7b041a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x7b041d` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x80, 4)` | Bitwise AND |
| 138 | `0x7b041d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x7b0423` | **CBRANCH** | `` | `(ram, 0x7b042d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x7b0425` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x7b0428` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x7b042b` | **BRANCH** | `` | `(ram, 0x7b0440, 1)` | Unconditional jump to target address |
| | | | | | |
| 143 | `0x7b0430` | **INT_ADD** | `(unique, 0x100009ab, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 144 | `0x7b0430` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x7b0430` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 146 | `0x7b0430` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 147 | `0x7b0430` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x7b0434` | **CBRANCH** | `` | `(ram, 0x7b0b73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x7b043a` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x7b043d` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x7b0440` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 152 | `0x7b0440` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x7b0440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0x7b0445` | **LOAD** | `(unique, 0x100009af, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x7b0445` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 156 | `0x7b0445` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100009af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x7b044b` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4), (co...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x7b044e` | **CBRANCH** | `` | `(ram, 0x7b0457, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x7b0452` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x7b0455` | **BRANCH** | `` | `(ram, 0x7b0469, 1)` | Unconditional jump to target address |
| 161 | `0x7b0455` | **COPY** | `(unique, 0x10000817, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x7b045a` | **INT_ADD** | `(unique, 0x100009b3, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 163 | `0x7b045a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x7b045a` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 165 | `0x7b045a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 166 | `0x7b045a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x7b045e` | **CBRANCH** | `` | `(ram, 0x7b0b73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x7b0466` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x7b0469` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 170 | `0x7b0469` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000817, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x7b0469` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 172 | `0x7b046d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 173 | `0x7b046f` | **INT_ADD** | `(unique, 0x100009b7, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 174 | `0x7b046f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x7b046f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x7b0472` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 177 | `0x7b0472` | **INT_ADD** | `(unique, 0x100009bb, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 178 | `0x7b0472` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 179 | `0x7b0472` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x7b0475` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x7b0478` | **CBRANCH** | `` | `(ram, 0x7b0497, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x7b047a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 183 | `0x7b047a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 184 | `0x7b047c` | **CBRANCH** | `` | `(ram, 0x7b0b73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x7b0485` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff0, 4)` | Load value from memory address |
| | | | | | |
| 186 | `0x7b0487` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 187 | `0x7b0487` | **INT_ADD** | `(unique, 0x100009c3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 188 | `0x7b0487` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 189 | `0x7b0487` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x7b048a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 191 | `0x7b048a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 192 | `0x7b048c` | **CBRANCH** | `` | `(ram, 0x7b04b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x7b048e` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x7b0495` | **BRANCH** | `` | `(ram, 0x7b04b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 195 | `0x7b0497` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 196 | `0x7b0497` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 197 | `0x7b0499` | **CBRANCH** | `` | `(ram, 0x7b04a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x7b049b` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x7b04a2` | **INT_ZEXT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 200 | `0x7b04a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff0, 4)` | Load value from memory address |
| | | | | | |
| 201 | `0x7b04a7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 202 | `0x7b04a7` | **INT_ADD** | `(unique, 0x100009bf, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 203 | `0x7b04a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 204 | `0x7b04a7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x7b04aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 206 | `0x7b04aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 207 | `0x7b04ac` | **CBRANCH** | `` | `(ram, 0x7b0b73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x7b04b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x7b04b2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x7b04b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x7b04b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x7b04b5` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0xffff03ff, 4)` | Bitwise AND |
| 213 | `0x7b04b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 214 | `0x7b04ba` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x7b04bd` | **CBRANCH** | `` | `(ram, 0x7b0b73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x7b04c3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x7b04c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 218 | `0x7b04cb` | **CBRANCH** | `` | `(ram, 0x7b0654, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x7b04dd` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0x100009c7, 4), (unique, 0x100009cb, 4)` | Integer subtraction |
| 220 | `0x7b04dd` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100009cf, 4)` | Direct copy/assignment of a value |
| 221 | `0x7b04dd` | **CAST** | `(unique, 0x100009c7, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 222 | `0x7b04dd` | **CAST** | `(unique, 0x100009cb, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| 223 | `0x7b04dd` | **CAST** | `(unique, 0x100009cf, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x7b04e0` | **INT_SUB** | `(unique, 0x100009db, 4)` | `(unique, 0x100009d3, 4), (unique, 0x100009d7, 4)` | Integer subtraction |
| 225 | `0x7b04e0` | **CAST** | `(unique, 0x100009d3, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 226 | `0x7b04e0` | **CAST** | `(unique, 0x100009d7, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| 227 | `0x7b04e0` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x100009db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x7b04e2` | **INT_SUB** | `(unique, 0x100009e7, 4)` | `(unique, 0x100009df, 4), (unique, 0x100009e3, 4)` | Integer subtraction |
| 229 | `0x7b04e2` | **CAST** | `(unique, 0x100009df, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| 230 | `0x7b04e2` | **CAST** | `(unique, 0x100009e3, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| 231 | `0x7b04e2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x7b04e4` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x7b04e7` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x7b04ea` | **BRANCH** | `` | `(ram, 0x7b04ef, 1)` | Unconditional jump to target address |
| 235 | `0x7b04ea` | **COPY** | `(unique, 0x100007cb, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x7b04ef` | **INT_ADD** | `(unique, 0x100009f3, 4)` | `(unique, 0x100009eb, 4), (unique, 0x100009ef, 4)` | Integer addition |
| 237 | `0x7b04ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 238 | `0x7b04ef` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100007cb, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x7b04ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x7b04ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x7b04ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x7b04ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x7b04ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x7b04ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x7b04ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x7b04ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x7b04ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x7b04ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x7b04ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x7b04ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x7b04ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x7b04ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x7b04ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x7b04ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x7b04ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x7b04ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x7b04ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x7b04ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x7b04ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x7b04ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x7b04ef` | **COPY** | `(unique, 0x1000079f, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 262 | `0x7b04ef` | **CAST** | `(unique, 0x100009eb, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Type cast without changing bit representation |
| 263 | `0x7b04ef` | **CAST** | `(unique, 0x100009ef, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 264 | `0x7b04ef` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x7b04f2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 266 | `0x7b04f2` | **INT_ADD** | `(unique, 0x100009f7, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 267 | `0x7b04f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 268 | `0x7b04f2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x7b04f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 270 | `0x7b04f7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 271 | `0x7b04f7` | **INT_ADD** | `(unique, 0x100009fb, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 272 | `0x7b04f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 273 | `0x7b04f7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x7b04fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 275 | `0x7b04fc` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x7b04ff` | **INT_ADD** | `(unique, 0x100009ff, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 277 | `0x7b04ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x7b04ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x7b0502` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 280 | `0x7b0502` | **INT_ADD** | `(unique, 0x10000a03, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 281 | `0x7b0502` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 282 | `0x7b0502` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x7b0505` | **INT_ADD** | `(unique, 0x10000a07, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 284 | `0x7b0505` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x7b0505` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 286 | `0x7b0505` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 287 | `0x7b0505` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x7b0509` | **CBRANCH** | `` | `(ram, 0x7b0b73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x7b050f` | **INT_ADD** | `(unique, 0x10000a0b, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 290 | `0x7b050f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 291 | `0x7b050f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x7b0515` | **INT_LESS** | `(unique, 0x18100, 1)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 293 | `0x7b0515` | **CBRANCH** | `` | `(ram, 0x7b0b73, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x7b051b` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x7b051d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 296 | `0x7b0520` | **CBRANCH** | `` | `(ram, 0x7b0568, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x7b0522` | **INT_ADD** | `(unique, 0x10000a13, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 298 | `0x7b0522` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 299 | `0x7b0522` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x7b0528` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 301 | `0x7b0528` | **CBRANCH** | `` | `(ram, 0x7b0b73, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x7b0531` | **INT_ADD** | `(unique, 0x10000a17, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 303 | `0x7b0531` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 304 | `0x7b0531` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffc8, 4)` | Integer inequality comparison (!=) |
| 305 | `0x7b0531` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a17, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x7b0534` | **CBRANCH** | `` | `(ram, 0x7b0b73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x7b053d` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 308 | `0x7b053d` | **CBRANCH** | `` | `(ram, 0x7b054e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x7b053f` | **INT_ADD** | `(unique, 0x10000a1b, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 310 | `0x7b053f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 311 | `0x7b053f` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x7b053f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a1b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x7b0542` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 314 | `0x7b0542` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 315 | `0x7b0542` | **PTRSUB** | `(unique, 0x1000046a, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 316 | `0x7b0542` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000046a, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 317 | `0x7b0546` | **CBRANCH** | `` | `(ram, 0x7b054e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x7b0548` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 319 | `0x7b0549` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (stack, 0xfffffffffffffff4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 320 | `0x7b054c` | **CBRANCH** | `` | `(ram, 0x7b053f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 321 | `0x7b054e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (stack, 0xfffffffffffffff4, 4)` | Integer equality comparison (==) |
| 322 | `0x7b054e` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 323 | `0x7b0551` | **CBRANCH** | `` | `(ram, 0x7b0574, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x7b0553` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 325 | `0x7b0557` | **CBRANCH** | `` | `(ram, 0x7b0574, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x7b0559` | **INT_ADD** | `(unique, 0x10000a1f, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 327 | `0x7b0559` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x7b0559` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a1f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x7b055f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| 330 | `0x7b055f` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x7b0562` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 332 | `0x7b0562` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x7b0562` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x7b0562` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x7b0562` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x7b0562` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x7b0562` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x7b0562` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x7b0562` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x7b0562` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x7b0562` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x7b0562` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x7b0562` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x7b0562` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x7b0562` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x7b0562` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x7b0562` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x7b0562` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x7b0562` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x7b0562` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x7b0562` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x7b0562` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x7b0562` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x7b0562` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x7b0562` | **PTRSUB** | `(unique, 0x1000047a, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 356 | `0x7b0562` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000047a, 4), (unique, 0x1000079f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 357 | `0x7b0566` | **BRANCH** | `` | `(ram, 0x7b0574, 1)` | Unconditional jump to target address |
| | | | | | |
| 358 | `0x7b056b` | **INT_ADD** | `(unique, 0x10000a0f, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 359 | `0x7b056b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 360 | `0x7b056b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe4, 4)` | Integer inequality comparison (!=) |
| 361 | `0x7b056b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a0f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x7b056e` | **CBRANCH** | `` | `(ram, 0x7b0b73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x7b0574` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x7b0574` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x7b0574` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x7b0574` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x7b0574` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x7b0574` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x7b0574` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x7b0574` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x7b0574` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x7b0574` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x7b0574` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x7b0574` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x7b0574` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x7b0574` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x7b0574` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x7b0574` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x7b0574` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x7b0574` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x7b0574` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x7b0574` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x7b0574` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x7b0574` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x7b0574` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x7b0574` | **COPY** | `(unique, 0x100007a3, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 387 | `0x7b0577` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x10000a23, 4)` | Load value from memory address |
| 388 | `0x7b0577` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 389 | `0x7b0577` | **CAST** | `(unique, 0x10000a23, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x7b057a` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0x3ff0000000000000, 8)` | Floating-point inequality comparison |
| | | | | | |
| 391 | `0x7b0585` | **CBRANCH** | `` | `(ram, 0x7b0b73, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 392 | `0x7b0591` | **INT_ADD** | `(unique, 0x10000a2f, 4)` | `(unique, 0x10000a27, 4), (unique, 0x10000a2b, 4)` | Integer addition |
| 393 | `0x7b0591` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 394 | `0x7b0591` | **CAST** | `(unique, 0x10000a27, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 395 | `0x7b0591` | **CAST** | `(unique, 0x10000a2b, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 396 | `0x7b0591` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a2f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x7b0594` | **INT_ADD** | `(unique, 0x10000a3b, 4)` | `(unique, 0x10000a33, 4), (unique, 0x10000a37, 4)` | Integer addition |
| 398 | `0x7b0594` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 399 | `0x7b0594` | **CAST** | `(unique, 0x10000a33, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| 400 | `0x7b0594` | **CAST** | `(unique, 0x10000a37, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 401 | `0x7b0594` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a3b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 402 | `0x7b0597` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 403 | `0x7b0597` | **INT_ADD** | `(unique, 0x10000a3f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 404 | `0x7b0597` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 405 | `0x7b0597` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a3f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x7b059a` | **INT_ADD** | `(unique, 0x10000a43, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 407 | `0x7b059a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 408 | `0x7b059a` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0xffff03ff, 4)` | Bitwise AND |
| 409 | `0x7b059a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 410 | `0x7b059a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a43, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x7b05a1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 412 | `0x7b05a1` | **INT_ADD** | `(unique, 0x10000a47, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 413 | `0x7b05a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 414 | `0x7b05a1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a47, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x7b05a4` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 416 | `0x7b05a7` | **CBRANCH** | `` | `(ram, 0x7b0b73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 417 | `0x7b05ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 418 | `0x7b05af` | **INT_ADD** | `(unique, 0x10000a4b, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 419 | `0x7b05af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 420 | `0x7b05af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a4b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x7b05b2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 422 | `0x7b05b2` | **INT_ADD** | `(unique, 0x10000a4f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 423 | `0x7b05b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 424 | `0x7b05b2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a4f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x7b05b5` | **INT_ADD** | `(unique, 0x10000a53, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 426 | `0x7b05b5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 427 | `0x7b05b5` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 428 | `0x7b05b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 429 | `0x7b05b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a53, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x7b05b9` | **CBRANCH** | `` | `(ram, 0x7b0b73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 431 | `0x7b05bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 432 | `0x7b05c3` | **CBRANCH** | `` | `(ram, 0x7b0610, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 433 | `0x7b05c5` | **INT_ADD** | `(unique, 0x10000a5f, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 434 | `0x7b05c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 435 | `0x7b05c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a5f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x7b05c8` | **INT_ADD** | `(unique, 0x10000a63, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 437 | `0x7b05c8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 438 | `0x7b05c8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a63, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x7b05ce` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 440 | `0x7b05ce` | **CBRANCH** | `` | `(ram, 0x7b0b73, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 441 | `0x7b05d4` | **INT_ADD** | `(unique, 0x10000a67, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 442 | `0x7b05d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 443 | `0x7b05d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a67, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x7b05d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffc8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 445 | `0x7b05da` | **CBRANCH** | `` | `(ram, 0x7b0b73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 446 | `0x7b05e0` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 447 | `0x7b05e5` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 448 | `0x7b05e5` | **CBRANCH** | `` | `(ram, 0x7b05f6, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 449 | `0x7b05e7` | **INT_ADD** | `(unique, 0x10000a6b, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 450 | `0x7b05e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 451 | `0x7b05e7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x7b05e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a6b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x7b05ea` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 454 | `0x7b05ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 455 | `0x7b05ea` | **PTRSUB** | `(unique, 0x1000048e, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 456 | `0x7b05ea` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000048e, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 457 | `0x7b05ee` | **CBRANCH** | `` | `(ram, 0x7b05f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 458 | `0x7b05f0` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 459 | `0x7b05f1` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (stack, 0xfffffffffffffff4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 460 | `0x7b05f4` | **CBRANCH** | `` | `(ram, 0x7b05e7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 461 | `0x7b05f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (stack, 0xfffffffffffffff4, 4)` | Integer equality comparison (==) |
| 462 | `0x7b05f6` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 463 | `0x7b05f9` | **CBRANCH** | `` | `(ram, 0x7b0628, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 464 | `0x7b05fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 465 | `0x7b05ff` | **CBRANCH** | `` | `(ram, 0x7b0628, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 466 | `0x7b0604` | **INT_ADD** | `(unique, 0x10000a6f, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 467 | `0x7b0604` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 468 | `0x7b0604` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a6f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 469 | `0x7b0607` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| 470 | `0x7b0607` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 471 | `0x7b060a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 472 | `0x7b060a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x7b060a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x7b060a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x7b060a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x7b060a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x7b060a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x7b060a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x7b060a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x7b060a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x7b060a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x7b060a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x7b060a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x7b060a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x7b060a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x7b060a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x7b060a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x7b060a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x7b060a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x7b060a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x7b060a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x7b060a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x7b060a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x7b060a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x7b060a` | **PTRSUB** | `(unique, 0x1000049e, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 496 | `0x7b060a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000049e, 4), (unique, 0x100007a3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 497 | `0x7b060e` | **BRANCH** | `` | `(ram, 0x7b0628, 1)` | Unconditional jump to target address |
| | | | | | |
| 498 | `0x7b0610` | **INT_ADD** | `(unique, 0x10000a57, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 499 | `0x7b0610` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 500 | `0x7b0610` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a57, 4)` | Type cast without changing bit representation |
| | | | | | |
| 501 | `0x7b0613` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 502 | `0x7b0616` | **CBRANCH** | `` | `(ram, 0x7b0b73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 503 | `0x7b061c` | **INT_ADD** | `(unique, 0x10000a5b, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 504 | `0x7b061c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 505 | `0x7b061c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a5b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x7b0622` | **INT_LESS** | `(unique, 0x18100, 1)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 507 | `0x7b0622` | **CBRANCH** | `` | `(ram, 0x7b0b73, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 508 | `0x7b0628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x7b0628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x7b0628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x7b0628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x7b0628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x7b0628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x7b0628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x7b0628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x7b0628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x7b0628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x7b0628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x7b0628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x7b0628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x7b0628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x7b0628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x7b0628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x7b0628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x7b0628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x7b0628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x7b0628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x7b0628` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x7b0628` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x7b0628` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 531 | `0x7b062b` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x10000a73, 4)` | Load value from memory address |
| 532 | `0x7b062b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 533 | `0x7b062b` | **CAST** | `(unique, 0x10000a73, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 534 | `0x7b062e` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point inequality comparison |
| | | | | | |
| 535 | `0x7b0639` | **CBRANCH** | `` | `(ram, 0x7b0b73, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 536 | `0x7b063f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 537 | `0x7b063f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 538 | `0x7b0645` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 539 | `0x7b0648` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffec, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 540 | `0x7b064b` | **CBRANCH** | `` | `(ram, 0x7b04ec, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 541 | `0x7b0654` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 542 | `0x7b0654` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x7b0654` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x7b0654` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x7b0654` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x7b0654` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x7b0654` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x7b0654` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x7b0654` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x7b0654` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x7b0654` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x7b0654` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x7b0654` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x7b0654` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x7b0654` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x7b0654` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x7b0654` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x7b0654` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x7b0654` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x7b0654` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x7b0654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x7b0654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 563 | `0x7b0658` | **CBRANCH** | `` | `(ram, 0x7b0665, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 564 | `0x7b0658` | **COPY** | `(unique, 0x100007bf, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 565 | `0x7b065d` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 566 | `0x7b065d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100007bb, 4), (unique, 0x100007bf, 4)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x7b065d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x7b065d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x7b065d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x7b065d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x7b065d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x7b065d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x7b065d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x7b065d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x7b065d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x7b065d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x7b065d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x7b065d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x7b065d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x7b065d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x7b065d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x7b065d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x7b065d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x7b065d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x7b065d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x7b065d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x7b065d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 588 | `0x7b0660` | **BRANCH** | `` | `(ram, 0x7b0aa4, 1)` | Unconditional jump to target address |
| | | | | | |
| 589 | `0x7b0665` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 590 | `0x7b0668` | **BRANCH** | `` | `(ram, 0x7b0aa4, 1)` | Unconditional jump to target address |
| | | | | | |
| 591 | `0x7b066d` | **INT_ADD** | `(unique, 0x1000087f, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 592 | `0x7b066d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 593 | `0x7b066d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000087f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 594 | `0x7b0673` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 595 | `0x7b0675` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 596 | `0x7b067c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 597 | `0x7b0680` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 598 | `0x7b0687` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 599 | `0x7b068b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffec0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 600 | `0x7b06a0` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 601 | `0x7b06a3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ad316, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 602 | `0x7b06a3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x7b06a3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x7b06a3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x7b06a3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x7b06a3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x7b06a3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x7b06a3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x7b06a3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x7b06a3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x7b06a3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x7b06a3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x7b06a3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x7b06a3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x7b06a3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x7b06a3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x7b06a3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x7b06a3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x7b06a3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x7b06a3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x7b06a3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000867, 4), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x7b06a3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x7b06a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x7b06a3` | **PTRSUB** | `(unique, 0x1000043a, 4)` | `(const, 0x0, 4), (const, 0x881fb8, 4)` | Pointer subtraction or struct field offset access |
| 625 | `0x7b06a3` | **COPY** | `(unique, 0x10000867, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 626 | `0x7b06a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 627 | `0x7b06aa` | **CBRANCH** | `` | `(ram, 0x7b06d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 628 | `0x7b06ad` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 629 | `0x7b06b1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 630 | `0x7b06b8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 631 | `0x7b06bc` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffec0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 632 | `0x7b06c8` | **INT_ADD** | `(unique, 0x10000883, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 633 | `0x7b06c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 634 | `0x7b06c8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000883, 4)` | Type cast without changing bit representation |
| | | | | | |
| 635 | `0x7b06d0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ad316, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 636 | `0x7b06d0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x7b06d0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x7b06d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x7b06d0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x7b06d0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x7b06d0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x7b06d0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x7b06d0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x7b06d0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x7b06d0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x7b06d0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x7b06d0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x7b06d0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x7b06d0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x7b06d0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x7b06d0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x7b06d0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x7b06d0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x7b06d0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x7b06d0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x7b06d0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x7b06d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x7b06d0` | **PTRSUB** | `(unique, 0x10000442, 4)` | `(const, 0x0, 4), (const, 0x882118, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 659 | `0x7b06d5` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 660 | `0x7b06d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 661 | `0x7b06d9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x7b06d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x7b06d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x7b06d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x7b06d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x7b06d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x7b06d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x7b06d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x7b06d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x7b06d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x7b06d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x7b06d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x7b06d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x7b06d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x7b06d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x7b06d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x7b06d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x7b06d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x7b06d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x7b06d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x7b06d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x7b06d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x7b06d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 684 | `0x7b06db` | **CBRANCH** | `` | `(ram, 0x7b0835, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 685 | `0x7b06e1` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 686 | `0x7b06e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 687 | `0x7b06e6` | **CBRANCH** | `` | `(ram, 0x7b082a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 688 | `0x7b06ec` | **INT_ADD** | `(unique, 0x10000937, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 689 | `0x7b06ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 690 | `0x7b06ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000937, 4)` | Type cast without changing bit representation |
| | | | | | |
| 691 | `0x7b06ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x7b06ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x7b06ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x7b06ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x7b06ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x7b06ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x7b06ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x7b06ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x7b06ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x7b06ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x7b06ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x7b06ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x7b06ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x7b06ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x7b06ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x7b06ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x7b06ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x7b06ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x7b06ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 710 | `0x7b06f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 711 | `0x7b06f5` | **PTRSUB** | `(unique, 0x100004d6, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| 712 | `0x7b06f5` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100004d6, 4), (stack, 0xfffffffffffffff8, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 713 | `0x7b06fc` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 714 | `0x7b06fc` | **INT_ADD** | `(unique, 0x1000093b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 715 | `0x7b06fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 716 | `0x7b06fc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000093b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 717 | `0x7b06ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 718 | `0x7b06ff` | **PTRSUB** | `(unique, 0x100004e6, 4)` | `(register, 0x10, 4), (const, 0xffffff10, 4)` | Pointer subtraction or struct field offset access |
| 719 | `0x7b06ff` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100004e6, 4), (stack, 0xfffffffffffffff8, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 720 | `0x7b0706` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 721 | `0x7b0706` | **PTRSUB** | `(unique, 0x100004f6, 4)` | `(register, 0x10, 4), (const, 0xffffff20, 4)` | Pointer subtraction or struct field offset access |
| 722 | `0x7b0706` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100004f6, 4), (stack, 0xfffffffffffffff8, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 723 | `0x7b070d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 724 | `0x7b070d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 725 | `0x7b070d` | **PTRSUB** | `(unique, 0x10000506, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| 726 | `0x7b070d` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000506, 4), (stack, 0xfffffffffffffff8, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 727 | `0x7b0714` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 728 | `0x7b0714` | **INT_ADD** | `(unique, 0x1000093f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 729 | `0x7b0714` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |

---

[Next part →](pcode_2.md)