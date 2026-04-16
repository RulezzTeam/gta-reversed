# P-code Listing: `__strnicmp`

> **Function:** `__strnicmp` | **Entry:** `0x835ac7` | **Total ops:** 48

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
| `___ascii_strnicmp` | `0x836990` | — | [method.md](../ascii_strnicmp_0x836990/method.md) | No |
| `FUN_00825c88` | `0x825c88` | — | [method.md](../FUN_00825c88_0x825c88/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata | — |
| typedef pthreadlocinfo threadlocaleinfostruct * | typedef pthreadlocinfo threadlocaleinfostruct | — |
| char * | char | — |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x835acc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x827b3d, 8)` | Direct function call |
| 1 | `0x835acc` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x835ad1` | **LOAD** | `(unique, 0x1000009d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x835ad1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x835ad1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x835ad4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x100000a1, 4)` | Integer inequality comparison (!=) |
| 6 | `0x835ad4` | **CAST** | `(unique, 0x100000a1, 4)` | `(ram, 0x8e2f14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x835ada` | **CBRANCH** | `` | `(ram, 0x835ae3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x835adc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x825456, 8)` | Direct function call |
| 9 | `0x835adc` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x835ae3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x835ae3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x835ae3` | **MULTIEQUAL** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (ram, 0x8e2f14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x835ae7` | **CBRANCH** | `` | `(ram, 0x835b41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x835ae9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x835ae9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x835ae9` | **PTRSUB** | `(unique, 0x10000091, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x835ae9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x10000091, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x835aed` | **CBRANCH** | `` | `(ram, 0x835b02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x835af8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x836990, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 20 | `0x835af8` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x835b00` | **BRANCH** | `` | `(ram, 0x835b43, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x835b0a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 23 | `0x835b0a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x835b0a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x835b0a` | **MULTIEQUAL** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (ram, 0x8e2f14, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x835b0a` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0xa300, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x835b0f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x825c88, 8), (register, 0xc, 4), (unique, 0x17000, 1)` | Direct function call |
| 28 | `0x835b0f` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x835b17` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x835b1c` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x835b1d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x825c88, 8), (register, 0xc, 4), (unique, 0x17000, 1)` | Direct function call |
| 32 | `0x835b1d` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x835b25` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x835b26` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| 35 | `0x835b26` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x835b2b` | **CBRANCH** | `` | `(ram, 0x835b38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x835b2d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x835b31` | **CBRANCH** | `` | `(ram, 0x835b38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x835b33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x835b36` | **CBRANCH** | `` | `(ram, 0x835b0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x835b3c` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 42 | `0x835b3f` | **BRANCH** | `` | `(ram, 0x835b43, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x835b41` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x835b43` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x835b43` | **MULTIEQUAL** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (ram, 0x8e2f14, 4), (ram, 0x8e2f14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x835b45` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 47 | `0x835b45` | **COPY** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4)` | Direct copy/assignment of a value |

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
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |