# P-code Listing: `FUN_00745650`

> **Function:** `FUN_00745650` | **Entry:** `0x745650` | **Total ops:** 69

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
| `?` | `0x858118` | — | — | No |
| `?` | `0x85806c` | — | — | No |
| `?` | `0x858110` | — | — | No |
| `?` | `(register, 0x0, 4)` | — | — | Yes |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef HMODULE HINSTANCE | typedef HMODULE HINSTANCE | — |
| int * | int | — |
| typedef FARPROC FARPROC * | typedef FARPROC FARPROC | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74565e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858070, 8), (unique, 0x100001c8, 4)` | Direct function call |
| 1 | `0x74565e` | **COPY** | `(unique, 0x100001c8, 4)` | `(const, 0x874a7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x745662` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x745664` | **CBRANCH** | `` | `(ram, 0x745677, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x74566b` | **CALL** | `` | `(ram, 0x858118, 8), (unique, 0x100001c4, 4)` | Direct function call |
| 5 | `0x74566b` | **COPY** | `(unique, 0x100001c4, 4)` | `(const, 0x874a28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x745672` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x745676` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 8 | `0x74567d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x85806c, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 9 | `0x74567d` | **COPY** | `(unique, 0x100001c0, 4)` | `(const, 0x874a14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x745683` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x745685` | **CBRANCH** | `` | `(ram, 0x74569f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x745688` | **CALL** | `` | `(ram, 0x858110, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 13 | `0x745693` | **CALL** | `` | `(ram, 0x858118, 8), (unique, 0x100001bc, 4)` | Direct function call |
| 14 | `0x745693` | **COPY** | `(unique, 0x100001bc, 4)` | `(const, 0x8749b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x74569a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x74569e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 17 | `0x7456a1` | **PTRSUB** | `(unique, 0x100001d0, 4)` | `(const, 0x0, 4), (const, 0x859694, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x7456a1` | **CAST** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7456a6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x7456ad` | **CALLIND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x0, 4), (unique, 0x7600, 4),...` | Indirect (virtual/computed) function call |
| 21 | `0x7456ad` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7456ad` | **PTRSUB** | `(unique, 0x1000019c, 4)` | `(const, 0x0, 4), (const, 0x859694, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x7456af` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 24 | `0x7456b1` | **CBRANCH** | `` | `(ram, 0x7456cb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x7456b4` | **CALL** | `` | `(ram, 0x858110, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 26 | `0x7456bf` | **CALL** | `` | `(ram, 0x858118, 8), (unique, 0x100001b8, 4)` | Direct function call |
| 27 | `0x7456bf` | **COPY** | `(unique, 0x100001b8, 4)` | `(const, 0x874958, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x7456c6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x7456ca` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 30 | `0x7456cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x7456d4` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 32 | `0x7456d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x7456d4` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | Indirect (virtual/computed) function call |
| 34 | `0x7456d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x7456dc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858070, 8), (unique, 0x100001b4, 4)` | Direct function call |
| 36 | `0x7456dc` | **COPY** | `(unique, 0x100001b4, 4)` | `(const, 0x874948, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x7456e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x7456e2` | **CBRANCH** | `` | `(ram, 0x745701, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x7456e5` | **CALL** | `` | `(ram, 0x858110, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 40 | `0x7456f0` | **CALL** | `` | `(ram, 0x858118, 8), (unique, 0x100001b0, 4)` | Direct function call |
| 41 | `0x7456f0` | **COPY** | `(unique, 0x100001b0, 4)` | `(const, 0x8748f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x7456f9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x700, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x745700` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 44 | `0x745706` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858070, 8), (unique, 0x100001ac, 4)` | Direct function call |
| 45 | `0x745706` | **COPY** | `(unique, 0x100001ac, 4)` | `(const, 0x8748dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x74570a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x74570c` | **CBRANCH** | `` | `(ram, 0x745733, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x745715` | **CALL** | `` | `(ram, 0x858110, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 49 | `0x745718` | **CALL** | `` | `(ram, 0x858110, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 50 | `0x74571b` | **CALL** | `` | `(ram, 0x858110, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 51 | `0x745722` | **CALL** | `` | `(ram, 0x858118, 8), (unique, 0x100001a8, 4)` | Direct function call |
| 52 | `0x745722` | **COPY** | `(unique, 0x100001a8, 4)` | `(const, 0x874880, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x74572b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x745732` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 55 | `0x745738` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858070, 8), (unique, 0x100001a4, 4)` | Direct function call |
| 56 | `0x745738` | **COPY** | `(unique, 0x100001a4, 4)` | `(const, 0x874870, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x745743` | **CALL** | `` | `(ram, 0x858110, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 58 | `0x745746` | **CALL** | `` | `(ram, 0x858110, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 59 | `0x745749` | **CALL** | `` | `(ram, 0x858110, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 60 | `0x74574b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x74574d` | **CBRANCH** | `` | `(ram, 0x745765, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x745754` | **CALL** | `` | `(ram, 0x858118, 8), (unique, 0x100001a0, 4)` | Direct function call |
| 63 | `0x745754` | **COPY** | `(unique, 0x100001a0, 4)` | `(const, 0x874818, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x74575d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x801, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x745764` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 66 | `0x745766` | **CALL** | `` | `(ram, 0x858110, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 67 | `0x74576b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x745772` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |