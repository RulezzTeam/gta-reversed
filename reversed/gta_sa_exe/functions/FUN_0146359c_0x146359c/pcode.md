# P-code Listing: `FUN_0146359c`

> **Function:** `FUN_0146359c` | **Entry:** `0x146359c` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014631ec` | `0x14631ec` | — | [method.md](../FUN_014631ec_0x14631ec/method.md) | No |
| `?` | `(stack, 0x4, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined * | undefined | — |
| undefined1 | undefined1 | — |
| undefined1[2] | undefined1[2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14635a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x14635a6` | **CBRANCH** | `` | `(ram, 0x14635af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x14635a8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x14635ad` | **BRANCH** | `` | `(ram, 0x146362b, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x14635b1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x14635b5` | **CALL** | `` | `(ram, 0x14631ec, 8), (unique, 0x6600, 4), (const, 0xa, 4)` | Direct function call |
| 6 | `0x14635b5` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x14635bd` | **COPY** | `(stack, 0xfffffffffffffff0, 1)` | `(const, 0x43, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x14635c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x14635c5` | **CBRANCH** | `` | `(ram, 0x14635cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x14635c7` | **COPY** | `(stack, 0xfffffffffffffff2, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x14635cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x14635df` | **SUBPIECE** | `(unique, 0x10000059, 1)` | `(unique, 0x10000066, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 13 | `0x14635df` | **INT_RIGHT** | `(unique, 0x10000066, 4)` | `(unique, 0x1000006a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x14635df` | **CAST** | `(unique, 0x1000006a, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x14635eb` | **SUBPIECE** | `(unique, 0x1000002b, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 16 | `0x14635ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x14635f2` | **CBRANCH** | `` | `(ram, 0x1463626, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x14635fc` | **CALL** | `` | `(ram, 0x14631ec, 8), (stack, 0xc, 4), (stack, 0x10, 4)` | Direct function call |
| 19 | `0x14635fc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14635fc` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14635fc` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(unique, 0x10000059, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14635fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(unique, 0x1000002b, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x146360e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x1463616` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4), (unique, 0x6600, 4), (c...` | Indirect (virtual/computed) function call |
| 25 | `0x1463616` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1463616` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1463616` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1463616` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x146361c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x1463620` | **CBRANCH** | `` | `(ram, 0x1463626, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x1463626` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x146362b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x146362b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x146362e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 35 | `0x146362e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |