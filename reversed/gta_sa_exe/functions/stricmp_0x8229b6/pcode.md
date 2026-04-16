# P-code Listing: `__stricmp`

> **Function:** `__stricmp` | **Entry:** `0x8229b6` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__getptd` | `0x827b3d` | — | [method.md](../getptd_0x827b3d/method.md) | No |
| `___updatetlocinfo` | `0x825456` | — | [method.md](../updatetlocinfo_0x825456/method.md) | No |
| `___ascii_stricmp` | `0x82abc0` | — | [method.md](../ascii_stricmp_0x82abc0/method.md) | No |
| `FUN_00825c88` | `0x825c88` | — | [method.md](../FUN_00825c88_0x825c88/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef pthreadlocinfo threadlocaleinfostruct * | typedef pthreadlocinfo threadlocaleinfostruct | — |
| typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata | — |
| char * | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8229bb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x827b3d, 8)` | Direct function call |
| 1 | `0x8229bb` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x8229c0` | **LOAD** | `(unique, 0x10000085, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x8229c0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x8229c0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x8229c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x10000089, 4)` | Integer inequality comparison (!=) |
| 6 | `0x8229c3` | **CAST** | `(unique, 0x10000089, 4)` | `(ram, 0x8e2f14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x8229c9` | **CBRANCH** | `` | `(ram, 0x8229d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x8229cb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x825456, 8)` | Direct function call |
| 9 | `0x8229cb` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x8229d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x8229d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x8229d2` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x8229d2` | **MULTIEQUAL** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (ram, 0x8e2f14, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x8229d2` | **PTRSUB** | `(unique, 0x10000079, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x8229d2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x8229d6` | **CBRANCH** | `` | `(ram, 0x8229e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x8229de` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82abc0, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 18 | `0x8229de` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x8229e5` | **BRANCH** | `` | `(ram, 0x822a1c, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x8229ef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 21 | `0x8229ef` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x8229ef` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x8229ef` | **MULTIEQUAL** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (ram, 0x8e2f14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x8229f4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x825c88, 8), (register, 0xc, 4), (unique, 0x17000, 1)` | Direct function call |
| 25 | `0x8229f4` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x8229fc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x822a01` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x822a02` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x825c88, 8), (register, 0xc, 4), (unique, 0x17000, 1)` | Direct function call |
| 29 | `0x822a02` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x822a0f` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x822a10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x822a12` | **CBRANCH** | `` | `(ram, 0x822a18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x822a14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x822a16` | **CBRANCH** | `` | `(ram, 0x8229ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x822a19` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 36 | `0x822a1c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x822a1c` | **MULTIEQUAL** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (ram, 0x8e2f14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x822a1e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 39 | `0x822a1e` | **COPY** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |