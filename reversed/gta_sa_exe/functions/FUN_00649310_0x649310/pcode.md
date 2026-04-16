# P-code Listing: `FUN_00649310`

> **Function:** `FUN_00649310` | **Entry:** `0x649310` | **Total ops:** 56

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_0061a8b0` | `0x61a8b0` | — | [method.md](../FUN_0061a8b0_0x61a8b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x649310` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x649312` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x842b26, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x64931d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x64931d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x64931d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x649326` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 6 | `0x649326` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x649326` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x649329` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(unique, 0x17200, 4), (const, 0x384, 4)` | Integer addition |
| 9 | `0x649329` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x649329` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x64932f` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 12 | `0x64932f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x64932f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x649335` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000024, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x649335` | **INT_AND** | `(unique, 0x10000024, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 16 | `0x64933a` | **CBRANCH** | `` | `(ram, 0x649377, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x64933c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 18 | `0x64933c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000006a, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x64933c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x64933c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x64933c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x64933c` | **COPY** | `(unique, 0x1000006a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x649348` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x64934a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x649352` | **CBRANCH** | `` | `(ram, 0x6493b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x649361` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a8b0, 8), (const, 0x0, 4), (const, 0x3c, 4), (c...` | Direct function call |
| 27 | `0x649361` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x649361` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x649361` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x649361` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x64936a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x649374` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 33 | `0x649374` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x649377` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 35 | `0x649377` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000066, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x649377` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x649377` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x649377` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x649377` | **COPY** | `(unique, 0x10000066, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x649383` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x649385` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x64938d` | **CBRANCH** | `` | `(ram, 0x6493b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x64939c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a8b0, 8), (const, 0x0, 4), (const, 0x51, 4), (c...` | Direct function call |
| 44 | `0x64939c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x64939c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x64939c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x64939c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x6493a5` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x6493af` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 50 | `0x6493af` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x6493b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x6493b6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x6493b8` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x6493c2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 55 | `0x6493c2` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |