# P-code Listing: `___security_init_cookie`

> **Function:** `___security_init_cookie` | **Entry:** `0x149270b` | **Total ops:** 75

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x100110d8, 4)` | — | — | Yes |
| `?` | `(ram, 0x100110dc, 4)` | — | — | Yes |
| `?` | `(ram, 0x100110e4, 4)` | — | — | Yes |
| `?` | `(ram, 0x100110e8, 4)` | — | — | Yes |
| `?` | `(ram, 0x100110ec, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1492716` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x100141a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x1492718` | **CBRANCH** | `` | `(ram, 0x1492721, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x149271a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x100141a4, 4), (const, 0xbb40e64e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x149271f` | **CBRANCH** | `` | `(ram, 0x149276f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1492722` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x1492726` | **CALLIND** | `` | `(ram, 0x100110d8, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 6 | `0x1492726` | **INDIRECT** | `(ram, 0x100110d8, 4)` | `(ram, 0x100110d8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1492726` | **INDIRECT** | `(ram, 0x100110dc, 4)` | `(ram, 0x100110dc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1492726` | **INDIRECT** | `(ram, 0x100110e4, 4)` | `(ram, 0x100110e4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1492726` | **INDIRECT** | `(ram, 0x100110e8, 4)` | `(ram, 0x100110e8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1492726` | **INDIRECT** | `(ram, 0x100110ec, 4)` | `(ram, 0x100110ec, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1492726` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1492726` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1492726` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1492726` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1492726` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x149272f` | **INT_XOR** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Bitwise exclusive OR |
| | | | | | |
| 17 | `0x1492732` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100110dc, 4)` | Indirect (virtual/computed) function call |
| 18 | `0x1492732` | **INDIRECT** | `(ram, 0x100110d8, 4)` | `(ram, 0x100110d8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1492732` | **INDIRECT** | `(ram, 0x100110dc, 4)` | `(ram, 0x100110dc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1492732` | **INDIRECT** | `(ram, 0x100110e4, 4)` | `(ram, 0x100110e4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1492732` | **INDIRECT** | `(ram, 0x100110e8, 4)` | `(ram, 0x100110e8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1492732` | **INDIRECT** | `(ram, 0x100110ec, 4)` | `(ram, 0x100110ec, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1492732` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1492732` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1492732` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x1492738` | **INT_XOR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 27 | `0x149273a` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100110e4, 4)` | Indirect (virtual/computed) function call |
| 28 | `0x149273a` | **INDIRECT** | `(ram, 0x100110d8, 4)` | `(ram, 0x100110d8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x149273a` | **INDIRECT** | `(ram, 0x100110dc, 4)` | `(ram, 0x100110dc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x149273a` | **INDIRECT** | `(ram, 0x100110e4, 4)` | `(ram, 0x100110e4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x149273a` | **INDIRECT** | `(ram, 0x100110e8, 4)` | `(ram, 0x100110e8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x149273a` | **INDIRECT** | `(ram, 0x100110ec, 4)` | `(ram, 0x100110ec, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x149273a` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x149273a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x149273a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x1492740` | **INT_XOR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 37 | `0x1492742` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100110e8, 4)` | Indirect (virtual/computed) function call |
| 38 | `0x1492742` | **INDIRECT** | `(ram, 0x100110d8, 4)` | `(ram, 0x100110d8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1492742` | **INDIRECT** | `(ram, 0x100110dc, 4)` | `(ram, 0x100110dc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1492742` | **INDIRECT** | `(ram, 0x100110e4, 4)` | `(ram, 0x100110e4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1492742` | **INDIRECT** | `(ram, 0x100110e8, 4)` | `(ram, 0x100110e8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1492742` | **INDIRECT** | `(ram, 0x100110ec, 4)` | `(ram, 0x100110ec, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1492742` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1492742` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1492742` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x1492748` | **INT_XOR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 47 | `0x149274a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x149274e` | **CALLIND** | `` | `(ram, 0x100110ec, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 49 | `0x149274e` | **INDIRECT** | `(ram, 0x100110d8, 4)` | `(ram, 0x100110d8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x149274e` | **INDIRECT** | `(ram, 0x100110dc, 4)` | `(ram, 0x100110dc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x149274e` | **INDIRECT** | `(ram, 0x100110e4, 4)` | `(ram, 0x100110e4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x149274e` | **INDIRECT** | `(ram, 0x100110e8, 4)` | `(ram, 0x100110e8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x149274e` | **INDIRECT** | `(ram, 0x100110ec, 4)` | `(ram, 0x100110ec, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x149274e` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x149274e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x149274e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x1492757` | **INT_XOR** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xffffffffffffffe...` | Bitwise exclusive OR |
| | | | | | |
| 58 | `0x149275a` | **INT_XOR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| 59 | `0x149275a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x1492762` | **CBRANCH** | `` | `(ram, 0x149276e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x1492764` | **COPY** | `(ram, 0x100141a4, 4)` | `(const, 0xbb40e64e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x149276f` | **MULTIEQUAL** | `(ram, 0x100110d8, 4)` | `(ram, 0x100110d8, 4), (ram, 0x100110d8, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x149276f` | **MULTIEQUAL** | `(ram, 0x100110dc, 4)` | `(ram, 0x100110dc, 4), (ram, 0x100110dc, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x149276f` | **MULTIEQUAL** | `(ram, 0x100110e4, 4)` | `(ram, 0x100110e4, 4), (ram, 0x100110e4, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x149276f` | **MULTIEQUAL** | `(ram, 0x100110e8, 4)` | `(ram, 0x100110e8, 4), (ram, 0x100110e8, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x149276f` | **MULTIEQUAL** | `(ram, 0x100110ec, 4)` | `(ram, 0x100110ec, 4), (ram, 0x100110ec, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x149276f` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (register, 0x18, 4), (ram, 0x100141...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x1492770` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 69 | `0x1492770` | **COPY** | `(ram, 0x100110d8, 4)` | `(ram, 0x100110d8, 4)` | Direct copy/assignment of a value |
| 70 | `0x1492770` | **COPY** | `(ram, 0x100110dc, 4)` | `(ram, 0x100110dc, 4)` | Direct copy/assignment of a value |
| 71 | `0x1492770` | **COPY** | `(ram, 0x100110e4, 4)` | `(ram, 0x100110e4, 4)` | Direct copy/assignment of a value |
| 72 | `0x1492770` | **COPY** | `(ram, 0x100110e8, 4)` | `(ram, 0x100110e8, 4)` | Direct copy/assignment of a value |
| 73 | `0x1492770` | **COPY** | `(ram, 0x100110ec, 4)` | `(ram, 0x100110ec, 4)` | Direct copy/assignment of a value |
| 74 | `0x1492770` | **COPY** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_XOR** | Bitwise exclusive OR |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |