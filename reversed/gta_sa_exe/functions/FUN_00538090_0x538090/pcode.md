_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00538090`

> **Function:** `FUN_00538090` | **Entry:** `0x538090` | **Total ops:** 883

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005326e0` | `0x5326e0` | — | [method.md](../FUN_005326e0_0x5326e0/method.md) | No |
| `FUN_0059ea00` | `0x59ea00` | — | [method.md](../FUN_0059ea00_0x59ea00/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0046a760` | `0x46a760` | — | [method.md](../FUN_0046a760_0x46a760/method.md) | No |
| `FUN_00404090` | `0x404090` | — | [method.md](../FUN_00404090_0x404090/method.md) | No |
| `FUN_00537a10` | `0x537a10` | — | [method.md](../FUN_00537a10_0x537a10/method.md) | No |
| `thunk_FUN_0156cfd0` | `0x403e00` | — | [method.md](../thunk_FUN_0156cfd0_0x403e00/method.md) | No |
| `FUN_00822380` | `0x822380` | — | [method.md](../FUN_00822380_0x822380/method.md) | No |
| `FUN_0059b020` | `0x59b020` | — | [method.md](../FUN_0059b020_0x59b020/method.md) | No |
| `FUN_0054f4c0` | `0x54f4c0` | — | [method.md](../FUN_0054f4c0_0x54f4c0/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0059bbf0` | `0x59bbf0` | — | [method.md](../FUN_0059bbf0_0x59bbf0/method.md) | No |
| `FUN_0059f200` | `0x59f200` | — | [method.md](../FUN_0059f200_0x59f200/method.md) | No |
| `thunk_FUN_01565240` | `0x410800` | — | [method.md](../thunk_FUN_01565240_0x410800/method.md) | No |
| `FUN_00404200` | `0x404200` | — | [method.md](../FUN_00404200_0x404200/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| char | char | — |
| float10 | float10 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x538090` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x538092` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83c931, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x53809d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x53809d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x53809d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x5380af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x5380af` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x5380b2` | **LOAD** | `(unique, 0x1000038a, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 8 | `0x5380b2` | **PTRSUB** | `(unique, 0x1000025e, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x5380b2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000025e, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 10 | `0x5380b2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000038a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5380b9` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x5380bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x5380c1` | **CBRANCH** | `` | `(ram, 0x5380d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x5380c5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x5380cc` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x5380d6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 17 | `0x5380d6` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 18 | `0x5380d6` | **COPY** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2)` | Direct copy/assignment of a value |
| 19 | `0x5380d6` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x5380db` | **LOAD** | `(unique, 0x1000036e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x5380db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 22 | `0x5380db` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x5380db` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x1000036e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 24 | `0x5380df` | **CBRANCH** | `` | `(ram, 0x538146, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5380df` | **COPY** | `(unique, 0x10000386, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x5380e3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5326e0, 8), (const, 0x38, 4)` | Direct function call |
| 27 | `0x5380e3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5380e3` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5380e3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000037a, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5380e3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000386, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5380e3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5380e3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5380e3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5380e3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5380e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5380e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5380e3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5380e3` | **COPY** | `(unique, 0x1000037a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x5380ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x5380f1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x5380f5` | **CBRANCH** | `` | `(ram, 0x538100, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x5380f9` | **CALL** | `(unique, 0x100003b2, 4)` | `(ram, 0x59ea00, 8)` | Direct function call |
| 43 | `0x5380f9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5380f9` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5380f9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5380f9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5380f9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5380f9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5380f9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5380f9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5380f9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5380f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5380f9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5380f9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x538100` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x538100` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x538100` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x538100` | **MULTIEQUAL** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x538100` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x538100` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x538100` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x538100` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x538100` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x538100` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x538100` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x538100` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x538100` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x538103` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 69 | `0x538108` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x53810c` | **INT_ADD** | `(unique, 0x100003b6, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 71 | `0x53810c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x53810c` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 73 | `0x53810c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x53810c` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x53810c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x53810c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x53810c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x53810c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x53810c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x53810c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x53810c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x53810c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x53810c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x53810c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x538110` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x46a760, 8), (register, 0x18, 4)` | Direct function call |
| 86 | `0x538110` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x538110` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x538110` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x538110` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x538110` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x538110` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x538110` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x538110` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x538110` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x538110` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x538110` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x538118` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x53811a` | **CBRANCH** | `` | `(ram, 0x5381d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x538120` | **INT_ADD** | `(unique, 0x100003be, 4)` | `(unique, 0x100003ba, 4), (const, 0x22, 4)` | Integer addition |
| 100 | `0x538120` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x538120` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 102 | `0x538120` | **CAST** | `(unique, 0x100003ba, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 103 | `0x538120` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x538124` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 105 | `0x538124` | **PTRSUB** | `(unique, 0x10000262, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x538124` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000262, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x53812d` | **INT_ADD** | `(unique, 0x100003c2, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer addition |
| 108 | `0x53812d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x53812d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x538131` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x7800, 2)` | Bitwise AND |
| | | | | | |
| 111 | `0x538136` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x2800, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 112 | `0x53813b` | **CBRANCH** | `` | `(ram, 0x5381d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x538146` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 114 | `0x53814b` | **INT_ADD** | `(unique, 0x1000038e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 115 | `0x53814b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x53814b` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 117 | `0x53814b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x53814b` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x53814b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000376, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x53814b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000386, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x53814b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x53814b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x53814b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x53814b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x53814b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x53814b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x53814b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x53814b` | **COPY** | `(unique, 0x10000376, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 129 | `0x53814b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x53814e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 131 | `0x538150` | **CBRANCH** | `` | `(ram, 0x53817b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x538152` | **INT_ADD** | `(unique, 0x10000396, 4)` | `(unique, 0x10000392, 4), (const, 0x13, 4)` | Integer addition |
| 133 | `0x538152` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x538152` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 135 | `0x538152` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 136 | `0x538152` | **CAST** | `(unique, 0x10000392, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 137 | `0x538152` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000396, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x538156` | **CBRANCH** | `` | `(ram, 0x53817b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x53815a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x404090, 8), (const, 0x38, 4)` | Direct function call |
| 140 | `0x53815a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x53815a` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x53815a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x53815a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x53815a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x53815a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x53815a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x53815a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x53815a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x53815a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x53815a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x538166` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 152 | `0x538168` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x538170` | **CBRANCH** | `` | `(ram, 0x53819e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x538174` | **CALL** | `(unique, 0x1000039e, 4)` | `(ram, 0x537a10, 8)` | Direct function call |
| 155 | `0x538174` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x538174` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x538174` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x538174` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x538174` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x538174` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x538174` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x538174` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x538174` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x538174` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x538174` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x538174` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000039e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x538179` | **BRANCH** | `` | `(ram, 0x5381a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 168 | `0x53817d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x404090, 8), (const, 0x38, 4)` | Direct function call |
| 169 | `0x53817d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x53817d` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x53817d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x53817d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x53817d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x53817d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x53817d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x53817d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x53817d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x53817d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x53817d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x538189` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x53818b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x538193` | **CBRANCH** | `` | `(ram, 0x53819e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x538197` | **CALL** | `(unique, 0x1000039a, 4)` | `(ram, 0x403e00, 8)` | Direct function call |
| 184 | `0x538197` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x538197` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x538197` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x538197` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x538197` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x538197` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x538197` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x538197` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x538197` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x538197` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x538197` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x538197` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000039a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x53819c` | **BRANCH** | `` | `(ram, 0x5381a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 197 | `0x53819e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 198 | `0x53819e` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x53819e` | **MULTIEQUAL** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x53819e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x53819e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x53819e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x53819e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x53819e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x53819e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x53819e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x53819e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 208 | `0x5381a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x5381a0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x5381a0` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x5381a0` | **MULTIEQUAL** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x5381a0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x5381a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x5381a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x5381a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x5381a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x5381a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x5381a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x5381a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x5381a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x5381a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 222 | `0x5381aa` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x5381ae` | **INT_ADD** | `(unique, 0x100003a2, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 224 | `0x5381ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x5381ae` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 226 | `0x5381ae` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5381ae` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5381ae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5381ae` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5381ae` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5381ae` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5381ae` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5381ae` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5381ae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5381ae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5381ae` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5381ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x5381b1` | **INT_ADD** | `(unique, 0x100003aa, 4)` | `(unique, 0x100003a6, 4), (const, 0x12, 4)` | Integer addition |
| 239 | `0x5381b1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x5381b1` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 241 | `0x5381b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 242 | `0x5381b1` | **CAST** | `(unique, 0x100003a6, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 243 | `0x5381b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x5381b5` | **CBRANCH** | `` | `(ram, 0x5381be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x5381b7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x5381b7` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x10000, 4)` | Bitwise OR |
| 247 | `0x5381b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 248 | `0x5381b7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5381b7` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5381b7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5381b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 252 | `0x5381be` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x5381be` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x5381be` | **MULTIEQUAL** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x5381be` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x5381be` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x5381c1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003ae, 4), (ram, 0x858ca0, 4)` | Floating-point less-than |
| 258 | `0x5381c1` | **CAST** | `(unique, 0x100003ae, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x5381cc` | **CBRANCH** | `` | `(ram, 0x5381d5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x5381ce` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x5381ce` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffff7f, 4)` | Bitwise AND |
| 262 | `0x5381ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 263 | `0x5381ce` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x5381ce` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5381ce` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x5381ce` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5381ce` | **MULTIEQUAL** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x5381ce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5381ce` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x5381ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x5381ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x5381ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x5381ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x5381ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x5381ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x5381ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x5381ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x5381ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0x5381d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x5381d5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x5381d5` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x5381d5` | **MULTIEQUAL** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x5381d5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x5381d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x5381d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x5381d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x5381d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x5381d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x5381d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x5381d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x5381d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x5381d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 293 | `0x5381d8` | **FLOAT_ABS** | `(unique, 0x10000102, 4)` | `(unique, 0x100003c6, 4)` | Floating-point absolute value |
| 294 | `0x5381d8` | **CAST** | `(unique, 0x100003c6, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x5381e2` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3d4ccccd, 4), (unique, 0x10000102, 4)` | Floating-point less-than |
| | | | | | |
| 296 | `0x5381e5` | **CBRANCH** | `` | `(ram, 0x53828b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x5381eb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 298 | `0x5381eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 299 | `0x5381ee` | **FLOAT_ABS** | `(unique, 0x10000112, 4)` | `(unique, 0x100003ca, 4)` | Floating-point absolute value |
| 300 | `0x5381ee` | **CAST** | `(unique, 0x100003ca, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x5381f8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3d4ccccd, 4), (unique, 0x10000112, 4)` | Floating-point less-than |
| | | | | | |
| 302 | `0x5381fb` | **CBRANCH** | `` | `(ram, 0x53828b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x538201` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 304 | `0x538201` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 305 | `0x538204` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000011e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 306 | `0x538204` | **INT_AND** | `(unique, 0x1000011e, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 307 | `0x538207` | **CBRANCH** | `` | `(ram, 0x538229, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x538209` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 309 | `0x538209` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 310 | `0x53820c` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100003ce, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 311 | `0x53820c` | **CAST** | `(unique, 0x100003ce, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x538217` | **CBRANCH** | `` | `(ram, 0x538229, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x538219` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 314 | `0x538219` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 315 | `0x53821c` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100003d2, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 316 | `0x53821c` | **CAST** | `(unique, 0x100003d2, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x538227` | **CBRANCH** | `` | `(ram, 0x53828b, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x538229` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 319 | `0x538229` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 320 | `0x53822c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100003f2, 4)` | Floating-point less-than-or-equal |
| 321 | `0x53822c` | **CAST** | `(unique, 0x100003f2, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x53823a` | **CBRANCH** | `` | `(ram, 0x538269, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x53823c` | **CALL** | `(unique, 0x10000400, 10)` | `(ram, 0x822380, 8)` | Direct function call |
| 324 | `0x53823c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x53823c` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x53823c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x53823c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x53823c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x53823c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x53823c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x53823c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x53823c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x53823c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x53823c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x53823c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000400, 10)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x538241` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x538241` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 338 | `0x538244` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 339 | `0x538246` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 340 | `0x538248` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 341 | `0x53824c` | **CBRANCH** | `` | `(ram, 0x53825d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x538253` | **CALL** | `` | `(ram, 0x59b020, 8), (unique, 0xa900, 4)` | Direct function call |
| 343 | `0x538253` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x538253` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x538253` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x538253` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x538253` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x538253` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x538253` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x538253` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x538253` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x538253` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x538253` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 354 | `0x538258` | **BRANCH** | `` | `(ram, 0x5382ed, 1)` | Unconditional jump to target address |
| | | | | | |
| 355 | `0x53825d` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x53825d` | **MULTIEQUAL** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x53825d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x53825d` | **MULTIEQUAL** | `(stack, 0x0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x53825d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x53825d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x53825d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x53825d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x53825d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x53825d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x53825d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x53825d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 367 | `0x538261` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 368 | `0x538261` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x538261` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x538261` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x538261` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 372 | `0x538261` | **CAST** | `(unique, 0x1000040a, 4)` | `(stack, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x538264` | **BRANCH** | `` | `(ram, 0x5382ed, 1)` | Unconditional jump to target address |
| | | | | | |
| 374 | `0x538269` | **CALL** | `(unique, 0x100003f6, 10)` | `(ram, 0x822380, 8)` | Direct function call |
| 375 | `0x538269` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x538269` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x538269` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x538269` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x538269` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x538269` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x538269` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x538269` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x538269` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x538269` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x538269` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x538269` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003f6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x53826e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 388 | `0x53826e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 389 | `0x538271` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 390 | `0x538273` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0xc0000000, 4)` | P-code operation |
| 391 | `0x538273` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 392 | `0x538279` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 393 | `0x53827d` | **CBRANCH** | `` | `(ram, 0x53825d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 394 | `0x538284` | **CALL** | `` | `(ram, 0x59b020, 8), (unique, 0xa900, 4)` | Direct function call |
| 395 | `0x538284` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x538284` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x538284` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x538284` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x538284` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x538284` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x538284` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x538284` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x538284` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x538284` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x538284` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 406 | `0x538289` | **BRANCH** | `` | `(ram, 0x5382ed, 1)` | Unconditional jump to target address |
| | | | | | |
| 407 | `0x53828b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 408 | `0x53828b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 409 | `0x538290` | **FLOAT_NEG** | `(unique, 0x10000156, 4)` | `(unique, 0x100003d6, 4)` | Floating-point negation (unary minus) |
| 410 | `0x538290` | **CAST** | `(unique, 0x100003d6, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x538292` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 412 | `0x538292` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x538292` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x538292` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x538292` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 416 | `0x538292` | **CAST** | `(unique, 0x100003da, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x538295` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 418 | `0x538295` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 419 | `0x538298` | **FLOAT_NEG** | `(unique, 0x1000015e, 4)` | `(unique, 0x100003de, 4)` | Floating-point negation (unary minus) |
| 420 | `0x538298` | **CAST** | `(unique, 0x100003de, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x53829a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 422 | `0x53829a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x53829a` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x53829a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x53829a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 426 | `0x53829a` | **CAST** | `(unique, 0x100003e2, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x53829d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 428 | `0x53829d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 429 | `0x5382a0` | **FLOAT_NEG** | `(unique, 0x10000166, 4)` | `(unique, 0x100003e6, 4)` | Floating-point negation (unary minus) |
| 430 | `0x5382a0` | **CAST** | `(unique, 0x100003e6, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x5382a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 432 | `0x5382a2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5382a2` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5382a2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5382a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 436 | `0x5382a2` | **CAST** | `(unique, 0x100003ea, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x5382a5` | **CALL** | `` | `(ram, 0x54f4c0, 8)` | Direct function call |
| 438 | `0x5382a5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5382a5` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5382a5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5382a5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5382a5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5382a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5382a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5382a5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 446 | `0x5382aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 447 | `0x5382aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 448 | `0x5382ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 449 | `0x5382ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 450 | `0x5382b0` | **LOAD** | `(unique, 0x100003ee, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 451 | `0x5382b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 452 | `0x5382b0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x5382b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 454 | `0x5382b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 455 | `0x5382ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 456 | `0x5382ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 457 | `0x5382bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 458 | `0x5382cb` | **CBRANCH** | `` | `(ram, 0x5382e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 459 | `0x5382cf` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 460 | `0x5382cf` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5382cf` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5382cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5382cf` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5382cf` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5382cf` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5382cf` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0xa900, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5382cf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5382cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5382cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5382cf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 471 | `0x5382d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 472 | `0x5382d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 473 | `0x5382db` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 474 | `0x5382db` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5382db` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5382db` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5382db` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5382db` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5382db` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5382db` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5382db` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5382db` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5382db` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5382db` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 485 | `0x5382e0` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x5382e0` | **MULTIEQUAL** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x5382e0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x5382e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x5382e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x5382e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x5382e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x5382e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x5382e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x5382e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x5382e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 496 | `0x5382e3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 497 | `0x5382e8` | **CALL** | `` | `(ram, 0x59bbf0, 8), (unique, 0x7600, 4)` | Direct function call |
| 498 | `0x5382e8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x5382e8` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5382e8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5382e8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5382e8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x5382e8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5382e8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5382e8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5382e8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5382e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5382e8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 509 | `0x5382ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 510 | `0x5382ed` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x5382ed` | **MULTIEQUAL** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x5382ed` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x5382ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x5382ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x5382ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x5382ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x5382ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x5382ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x5382ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x5382ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x5382ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 522 | `0x5382f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 523 | `0x5382f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 524 | `0x5382f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 525 | `0x5382f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 526 | `0x5382f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 527 | `0x5382f8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 528 | `0x5382fa` | **CBRANCH** | `` | `(ram, 0x53830d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 529 | `0x5382fc` | **INT_ADD** | `(unique, 0x1000040e, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 530 | `0x5382fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 531 | `0x5382fc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5382fc` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x5382fc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x5382fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 535 | `0x5382ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 536 | `0x5382ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 537 | `0x538302` | **INT_ADD** | `(unique, 0x10000412, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 538 | `0x538302` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 539 | `0x538302` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x538302` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x538302` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x538302` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000412, 4)` | Type cast without changing bit representation |
| | | | | | |
| 543 | `0x538305` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 544 | `0x538305` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 545 | `0x538308` | **INT_ADD** | `(unique, 0x10000416, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 546 | `0x538308` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 547 | `0x538308` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x538308` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x538308` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x538308` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000416, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x53830b` | **BRANCH** | `` | `(ram, 0x538316, 1)` | Unconditional jump to target address |
| | | | | | |
| 552 | `0x53830d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 553 | `0x53830d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x53830d` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x53830d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x53830d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 557 | `0x538310` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 558 | `0x538310` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x538310` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x538310` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x538310` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 562 | `0x538313` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 563 | `0x538313` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x538313` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x538313` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x538313` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 567 | `0x538316` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 568 | `0x538316` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x538316` | **MULTIEQUAL** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x538316` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x538316` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 572 | `0x538319` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001b6, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 573 | `0x538319` | **INT_AND** | `(unique, 0x100001b6, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 574 | `0x538321` | **CBRANCH** | `` | `(ram, 0x538326, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 575 | `0x538323` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 576 | `0x538323` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x100000, 4)` | Bitwise OR |
| 577 | `0x538323` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 578 | `0x538323` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x538323` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x538323` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x538323` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 582 | `0x538326` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 583 | `0x538326` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x538326` | **MULTIEQUAL** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x538326` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x538326` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 587 | `0x538329` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001ba, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 588 | `0x538329` | **INT_AND** | `(unique, 0x100001ba, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 589 | `0x53832c` | **CBRANCH** | `` | `(ram, 0x538335, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 590 | `0x53832e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 591 | `0x53832e` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x40000000, 4)` | Bitwise OR |
| 592 | `0x53832e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 593 | `0x53832e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x53832e` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x53832e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x53832e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 597 | `0x538335` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 598 | `0x538335` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x538335` | **MULTIEQUAL** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x538335` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x538335` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 602 | `0x538338` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001be, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 603 | `0x538338` | **INT_AND** | `(unique, 0x100001be, 4)` | `(unique, 0x17200, 4), (const, 0x1000, 4)` | Bitwise AND |
| | | | | | |
| 604 | `0x53833b` | **CBRANCH** | `` | `(ram, 0x538344, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 605 | `0x53833d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 606 | `0x53833d` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x80000000, 4)` | Bitwise OR |
| 607 | `0x53833d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 608 | `0x53833d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x53833d` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x53833d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x53833d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 612 | `0x538344` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 613 | `0x538344` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x538344` | **MULTIEQUAL** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x538344` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x538344` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 617 | `0x538347` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001c2, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 618 | `0x538347` | **INT_AND** | `(unique, 0x100001c2, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 619 | `0x53834a` | **CBRANCH** | `` | `(ram, 0x538353, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 620 | `0x53834c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 621 | `0x53834c` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x20000000, 4)` | Bitwise OR |
| 622 | `0x53834c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 623 | `0x53834c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x53834c` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x53834c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x53834c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 627 | `0x538353` | **LOAD** | `(unique, 0x10000372, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 628 | `0x538353` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x538353` | **MULTIEQUAL** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x538353` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x538353` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 632 | `0x538353` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000372, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 633 | `0x538356` | **INT_ADD** | `(unique, 0x1000041e, 4)` | `(unique, 0x1000041a, 4), (const, 0x2f, 4)` | Integer addition |
| 634 | `0x538356` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 635 | `0x538356` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x538356` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x538356` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x538356` | **CAST** | `(unique, 0x1000041a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 639 | `0x538356` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 640 | `0x538359` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 641 | `0x538359` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 642 | `0x53835c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 643 | `0x53835c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x53835c` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x53835c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x53835c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 647 | `0x53835f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd6b4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 648 | `0x538366` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 649 | `0x538366` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| 650 | `0x538366` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 651 | `0x538369` | **CBRANCH** | `` | `(ram, 0x5383b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 652 | `0x53836b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 653 | `0x53836b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 654 | `0x53836e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 655 | `0x538370` | **CBRANCH** | `` | `(ram, 0x538385, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 656 | `0x538374` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 657 | `0x538374` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x538374` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x538374` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x538374` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x538374` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x538374` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x538374` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x538374` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x538374` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x538374` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x538374` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 668 | `0x538379` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 669 | `0x538379` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 670 | `0x538380` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 671 | `0x538380` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x538380` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x538380` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x538380` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x538380` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x538380` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x538380` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x538380` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x538380` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x538380` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x538380` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 682 | `0x538385` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x538385` | **MULTIEQUAL** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x538385` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x538385` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x538385` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x538385` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x538385` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x538385` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x538385` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x538385` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x538385` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 693 | `0x538387` | **CALL** | `` | `(ram, 0x54f4c0, 8)` | Direct function call |
| 694 | `0x538387` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x538387` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x538387` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x538387` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x538387` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x538387` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x538387` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x538387` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x538387` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x538387` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x538387` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 705 | `0x53838c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 706 | `0x53838c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 707 | `0x53838f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 708 | `0x538391` | **CBRANCH** | `` | `(ram, 0x5383a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 709 | `0x538395` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 710 | `0x538395` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x538395` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x538395` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x538395` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x538395` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x538395` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x538395` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x538395` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x538395` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x538395` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x538395` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 721 | `0x53839a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 722 | `0x53839a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 723 | `0x5383a1` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 724 | `0x5383a1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x5383a1` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x5383a1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x5383a1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x5383a1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x5383a1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x5383a1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x5383a1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x5383a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x5383a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x5383a1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 735 | `0x5383a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 736 | `0x5383a6` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x5383a6` | **MULTIEQUAL** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x5383a6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x5383a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x5383a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x5383a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x5383a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x5383a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x5383a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x5383a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x5383a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x5383a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 748 | `0x5383af` | **CALL** | `` | `(ram, 0x59f200, 8), (unique, 0x17200, 4), (const, 0x3face...` | Direct function call |
| 749 | `0x5383af` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x5383af` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x5383af` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x5383af` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x5383af` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x5383af` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x5383af` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x5383af` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x5383af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x5383af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x5383af` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 760 | `0x5383b7` | **INT_ADD** | `(unique, 0x10000426, 4)` | `(unique, 0x10000422, 4), (const, 0x22, 4)` | Integer addition |
| 761 | `0x5383b7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 762 | `0x5383b7` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 763 | `0x5383b7` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x5383b7` | **MULTIEQUAL** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x5383b7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x5383b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x5383b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x5383b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x5383b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x5383b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x5383b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x5383b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)