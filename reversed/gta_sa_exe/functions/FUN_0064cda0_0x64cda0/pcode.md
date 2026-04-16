# P-code Listing: `FUN_0064cda0`

> **Function:** `FUN_0064cda0` | **Entry:** `0x64cda0` | **Total ops:** 54

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00649160` | `0x649160` | — | [method.md](../FUN_00649160_0x649160/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00668120` | `0x668120` | — | [method.md](../FUN_00668120_0x668120/method.md) | No |
| `FUN_0062f310` | `0x62f310` | — | [method.md](../FUN_0062f310_0x62f310/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64cda6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x64cda8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x843166, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x64cdad` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x64cdad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x64cdad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x64cdbe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x64cdc4` | **CBRANCH** | `` | `(ram, 0x64ce3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x64cdc6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x64cdcc` | **CBRANCH** | `` | `(ram, 0x64cdea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x64cdd8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x64cdd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x64cddc` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x64cde7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 13 | `0x64cde7` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x64cdec` | **CALL** | `` | `(ram, 0x649160, 8)` | Direct function call |
| 15 | `0x64cdec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000087, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x64cdec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x64cdec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x64cdec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x64cdec` | **COPY** | `(unique, 0x10000087, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x64cdf3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 21 | `0x64cdf3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x64cdf3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x64cdf3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x64cdf3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x64cdff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x64ce01` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x64ce09` | **CBRANCH** | `` | `(ram, 0x64cdd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x64ce1d` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 29 | `0x64ce25` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x668120, 8), (const, 0x4, 4), (register, 0x18, 4),...` | Direct function call |
| 30 | `0x64ce25` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x64ce25` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x64ce25` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x64ce25` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x64ce2e` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x64ce39` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 36 | `0x64ce39` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x64ce3e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 38 | `0x64ce3e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000083, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x64ce3e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x64ce3e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x64ce3e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x64ce3e` | **COPY** | `(unique, 0x10000083, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x64ce4a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x64ce4c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x64ce54` | **CBRANCH** | `` | `(ram, 0x64cdd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x64ce63` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x62f310, 8), (const, 0xffffffff, 4), (const, 0x0, ...` | Direct function call |
| 47 | `0x64ce63` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x64ce63` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x64ce63` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x64ce63` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x64ce6c` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x64ce77` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 53 | `0x64ce77` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |