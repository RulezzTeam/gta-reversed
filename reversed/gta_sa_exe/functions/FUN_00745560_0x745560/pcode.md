# P-code Listing: `FUN_00745560`

> **Function:** `FUN_00745560` | **Entry:** `0x745560` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x8582e4` | — | — | No |
| `?` | `0x8582e8` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef HINSTANCE HINSTANCE__ * | typedef HINSTANCE HINSTANCE__ | — |
| /WinDef.h/tagRECT pack() Structure tagRECT {    0   LONG   4   left   ""    4... | /WinDef.h/tagRECT pack() Structure tagRECT {    0   LONG   4   left   ""    4   LONG   4   top   ""    8   LONG   4   right   ""    12   LONG   4   bottom   "" } Length: 16 Alignment: 4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x745575` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x74557a` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x745582` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x74558a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x74558e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x745592` | **CALL** | `` | `(ram, 0x8582e4, 8), (unique, 0x7600, 4), (const, 0xcf0000...` | Direct function call |
| 6 | `0x745592` | **INDIRECT** | `(ram, 0x8d6224, 4)` | `(ram, 0x8d6224, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x745592` | **INDIRECT** | `(ram, 0xc17040, 4)` | `(ram, 0xc17040, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x745592` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x745592` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x745592` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x745592` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x745592` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x745592` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x7455af` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | Integer subtraction |
| | | | | | |
| 15 | `0x7455b7` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Integer subtraction |
| | | | | | |
| 16 | `0x7455d5` | **CALL** | `` | `(ram, 0x8582e8, 8), (const, 0x0, 4), (ram, 0x8d6224, 4), ...` | Direct function call |
| 17 | `0x7455d5` | **INDIRECT** | `(ram, 0x8d6224, 4)` | `(ram, 0x8d6224, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7455d5` | **INDIRECT** | `(ram, 0xc17040, 4)` | `(ram, 0xc17040, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7455d5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7455d5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7455d5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7455d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7455d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7455d5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x7455de` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 26 | `0x7455de` | **COPY** | `(ram, 0x8d6224, 4)` | `(ram, 0x8d6224, 4)` | Direct copy/assignment of a value |
| 27 | `0x7455de` | **COPY** | `(ram, 0xc17040, 4)` | `(ram, 0xc17040, 4)` | Direct copy/assignment of a value |
| 28 | `0x7455de` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 29 | `0x7455de` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |