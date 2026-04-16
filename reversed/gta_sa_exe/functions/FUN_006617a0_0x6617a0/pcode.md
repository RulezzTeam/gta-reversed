# P-code Listing: `FUN_006617a0`

> **Function:** `FUN_006617a0` | **Entry:** `0x6617a0` | **Total ops:** 92

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_0061a8b0` | `0x61a8b0` | — | [method.md](../FUN_0061a8b0_0x61a8b0/method.md) | No |
| `FUN_0062f310` | `0x62f310` | — | [method.md](../FUN_0062f310_0x62f310/method.md) | No |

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
| 0 | `0x6617a0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6617a2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8448d1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6617ad` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6617ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x6617b9` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 5 | `0x6617b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x6617b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6617bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x6617be` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 9 | `0x6617be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x6617be` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 11 | `0x6617be` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000009d, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6617be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6617be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6617be` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6617be` | **COPY** | `(unique, 0x1000009d, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 16 | `0x6617be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x6617c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x190, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x6617c6` | **CBRANCH** | `` | `(ram, 0x6618b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x6617cc` | **INT_ADD** | `(unique, 0x100000a9, 4)` | `(register, 0x4, 4), (const, 0xd, 4)` | Integer addition |
| 20 | `0x6617cc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x6617cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x6617cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x6617d1` | **CBRANCH** | `` | `(ram, 0x661861, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x6617d7` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 25 | `0x6617d7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x6617d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 27 | `0x6617d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x6617dd` | **CBRANCH** | `` | `(ram, 0x661822, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x6617df` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 30 | `0x6617df` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6617df` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6617df` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6617df` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x6617eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x6617ed` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x6617f5` | **CBRANCH** | `` | `(ram, 0x6618b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x66180b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a8b0, 8), (const, 0x34, 4), (const, 0x132, 4), ...` | Direct function call |
| 38 | `0x66180b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x66180b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x66180b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x66180b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x661815` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x66181f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 44 | `0x66181f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x661822` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 46 | `0x661822` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x661822` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x661822` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x661822` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x66182e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x661830` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x661838` | **CBRANCH** | `` | `(ram, 0x6618b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x66184a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a8b0, 8), (const, 0x34, 4), (const, 0x133, 4), ...` | Direct function call |
| 54 | `0x66184a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x66184a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x66184a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x66184a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x661854` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x66185e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 60 | `0x66185e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x661861` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 62 | `0x661861` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x661861` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x661864` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 65 | `0x66186a` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 66 | `0x66186a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 67 | `0x66186a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x66186a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x66186d` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x4, 4), (const, 0xb, 4)` | Signed integer less-than (<) |
| 70 | `0x66186d` | **CBRANCH** | `` | `(ram, 0x6618b0, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x661871` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 72 | `0x661871` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x661871` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x661871` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x661871` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x66187d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x66187f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x661887` | **CBRANCH** | `` | `(ram, 0x6618b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x661899` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x62f310, 8), (const, 0xfa, 4), (const, 0x0, 4), (c...` | Direct function call |
| 80 | `0x661899` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x661899` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x661899` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x661899` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x6618a3` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x6618ad` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 86 | `0x6618ad` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x6618b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x6618b4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x6618b7` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x6618c1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 91 | `0x6618c1` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |