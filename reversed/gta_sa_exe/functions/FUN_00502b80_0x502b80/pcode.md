# P-code Listing: `FUN_00502b80`

> **Function:** `FUN_00502b80` | **Entry:** `0x502b80` | **Total ops:** 53

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x858070` | — | — | No |
| `?` | `0x85806c` | — | — | No |
| `?` | `0x858110` | — | — | No |
| `?` | `(register, 0x0, 4)` | — | — | Yes |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x502b86` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6bad8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x502b88` | **CBRANCH** | `` | `(ram, 0x502bdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x502b8f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858070, 8), (unique, 0x1000007d, 4)` | Direct function call |
| 3 | `0x502b8f` | **INDIRECT** | `(ram, 0xb6bad4, 4)` | `(ram, 0xb6bad4, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x502b8f` | **INDIRECT** | `(ram, 0xb6bad8, 4)` | `(ram, 0xb6bad8, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x502b8f` | **COPY** | `(unique, 0x1000007d, 4)` | `(const, 0x862dc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x502b95` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x502b9d` | **CBRANCH** | `` | `(ram, 0x502beb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x502ba5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x85806c, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 9 | `0x502ba5` | **INDIRECT** | `(ram, 0xb6bad4, 4)` | `(register, 0x0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x502ba5` | **INDIRECT** | `(ram, 0xb6bad8, 4)` | `(ram, 0xb6bad8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x502ba5` | **COPY** | `(unique, 0x10000079, 4)` | `(const, 0x862db0, 4)` | Direct copy/assignment of a value |
| 12 | `0x502ba5` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x502bab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x502bb2` | **CBRANCH** | `` | `(ram, 0x502bc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x502bba` | **CALL** | `` | `(ram, 0x858110, 8), (ram, 0xb6bad4, 4)` | Direct function call |
| 16 | `0x502bba` | **INDIRECT** | `(ram, 0xb6bad4, 4)` | `(ram, 0xb6bad4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x502bba` | **INDIRECT** | `(ram, 0xb6bad8, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x502bc0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x502bc3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 20 | `0x502bc3` | **COPY** | `(ram, 0xb6bad4, 4)` | `(ram, 0xb6bad4, 4)` | Direct copy/assignment of a value |
| 21 | `0x502bc3` | **COPY** | `(ram, 0xb6bad8, 4)` | `(ram, 0xb6bad8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x502bcb` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x502bcd` | **CALLIND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (re...` | Indirect (virtual/computed) function call |
| 24 | `0x502bcd` | **INDIRECT** | `(ram, 0xb6bad4, 4)` | `(ram, 0xb6bad4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x502bcd` | **INDIRECT** | `(ram, 0xb6bad8, 4)` | `(register, 0x0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x502bcd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x502bcf` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 28 | `0x502bd1` | **CBRANCH** | `` | `(ram, 0x502be1, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x502bd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff0, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x502bda` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 31 | `0x502bda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x502bda` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | Indirect (virtual/computed) function call |
| 33 | `0x502bda` | **INDIRECT** | `(ram, 0xb6bad4, 4)` | `(ram, 0xb6bad4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x502bda` | **INDIRECT** | `(ram, 0xb6bad8, 4)` | `(ram, 0xb6bad8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x502bda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x502bdd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 37 | `0x502bdd` | **COPY** | `(ram, 0xb6bad4, 4)` | `(ram, 0xb6bad4, 4)` | Direct copy/assignment of a value |
| 38 | `0x502bdd` | **COPY** | `(ram, 0xb6bad8, 4)` | `(ram, 0xb6bad8, 4)` | Direct copy/assignment of a value |
| 39 | `0x502bdd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x502be0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 41 | `0x502be0` | **COPY** | `(ram, 0xb6bad4, 4)` | `(ram, 0xb6bad4, 4)` | Direct copy/assignment of a value |
| 42 | `0x502be0` | **COPY** | `(ram, 0xb6bad8, 4)` | `(ram, 0xb6bad8, 4)` | Direct copy/assignment of a value |
| 43 | `0x502be0` | **COPY** | `(ram, 0xb6bad4, 4)` | `(ram, 0xb6bad4, 4)` | Direct copy/assignment of a value |
| 44 | `0x502be0` | **COPY** | `(ram, 0xb6bad8, 4)` | `(ram, 0xb6bad8, 4)` | Direct copy/assignment of a value |
| 45 | `0x502be0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 46 | `0x502be1` | **COPY** | `(ram, 0xb6bad8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x502beb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x502beb` | **MULTIEQUAL** | `(ram, 0xb6bad4, 4)` | `(register, 0x0, 4), (ram, 0xb6bad4, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x502beb` | **MULTIEQUAL** | `(ram, 0xb6bad8, 4)` | `(ram, 0xb6bad8, 4), (ram, 0xb6bad8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x502bee` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 51 | `0x502bee` | **COPY** | `(ram, 0xb6bad4, 4)` | `(ram, 0xb6bad4, 4)` | Direct copy/assignment of a value |
| 52 | `0x502bee` | **COPY** | `(ram, 0xb6bad8, 4)` | `(ram, 0xb6bad8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |