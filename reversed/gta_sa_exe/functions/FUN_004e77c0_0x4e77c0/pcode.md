# P-code Listing: `FUN_004e77c0`

> **Function:** `FUN_004e77c0` | **Entry:** `0x4e77c0` | **Total ops:** 58

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |
| `FUN_00819b20` | `0x819b20` | — | [method.md](../FUN_00819b20_0x819b20/method.md) | No |
| `FUN_00819270` | `0x819270` | — | [method.md](../FUN_00819270_0x819270/method.md) | No |
| `FUN_00818450` | `0x818450` | — | [method.md](../FUN_00818450_0x818450/method.md) | No |
| `FUN_004f2830` | `0x4f2830` | — | [method.md](../FUN_004f2830_0x4f2830/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e77c2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83c098, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x4e77cd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x4e77cd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x4e77dd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000005...` | Store value to memory address |
| 4 | `0x4e77dd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000072, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4e77dd` | **PTRSUB** | `(unique, 0x10000056, 4)` | `(const, 0x0, 4), (const, 0x85f370, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x4e77dd` | **COPY** | `(unique, 0x10000072, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4e77e3` | **LOAD** | `(unique, 0x10000076, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x4e77e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4e77e3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4e77e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x4e77e8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4e77f0` | **CBRANCH** | `` | `(ram, 0x4e77fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4e77f3` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 14 | `0x4e77f3` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 15 | `0x4e77f3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4e77f3` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 17 | `0x4e77f3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4e77f3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4e77f3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x4e77fb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000007a, 4)` | Load value from memory address |
| 21 | `0x4e77fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4e77fb` | **CAST** | `(unique, 0x1000007a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4e77fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x4e7800` | **CBRANCH** | `` | `(ram, 0x4e7823, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x4e7802` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x4e7802` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x4e7806` | **CALL** | `` | `(ram, 0x819b20, 8), (unique, 0x17200, 4)` | Direct function call |
| 28 | `0x4e7806` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4e7806` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4e7806` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4e7806` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x4e780b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x4e780b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x4e7812` | **CALL** | `` | `(ram, 0x819270, 8), (unique, 0x17200, 4)` | Direct function call |
| 35 | `0x4e7812` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4e7812` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4e7812` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4e7812` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x4e7817` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x4e7817` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x4e781b` | **CALL** | `` | `(ram, 0x818450, 8), (unique, 0x17200, 4)` | Direct function call |
| 42 | `0x4e781b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4e781b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4e781b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4e781b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x4e7823` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x4e7823` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x4e7823` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x4e7825` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x4e782d` | **CALL** | `` | `(ram, 0x4f2830, 8)` | Direct function call |
| 51 | `0x4e782d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4e782d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4e782d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4e782d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x4e7837` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x4e7841` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 57 | `0x4e7841` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |