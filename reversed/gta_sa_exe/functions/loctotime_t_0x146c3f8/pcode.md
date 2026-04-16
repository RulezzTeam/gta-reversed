# P-code Listing: `___loctotime_t`

> **Function:** `___loctotime_t` | **Entry:** `0x146c3f8` | **Total ops:** 66

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___tzset` | `0x146f5ff` | — | [method.md](../tzset_0x146f5ff/method.md) | No |
| `__isindst` | `0x146f472` | — | [method.md](../isindst_0x146f472/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| /time.h/tm pack(8) Structure tm {    0   int   4   tm_sec   ""    4   int   4... | /time.h/tm pack(8) Structure tm {    0   int   4   tm_sec   ""    4   int   4   tm_min   ""    8   int   4   tm_hour   ""    12   int   4   tm_mday   ""    16   int   4   tm_mon   ""    20   int   4   tm_year   ""    24   int   4   tm_wday   ""    28   int   4   tm_yday   ""    32   int   4   tm_isdst   "" } Length: 36 Alignment: 4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146c402` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0xfffff894, 4)` | Integer addition |
| | | | | | |
| 1 | `0x146c40b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x46, 4)` | Signed integer less-than (<) |
| 2 | `0x146c40b` | **CBRANCH** | `` | `(ram, 0x146c500, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x146c417` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x8a, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 4 | `0x146c417` | **CBRANCH** | `` | `(ram, 0x146c500, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x146c425` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 6 | `0x146c42a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 7 | `0x146c42a` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(unique, 0x6d00, 4), (const, 0x425b18, 4)` | Integer addition |
| 8 | `0x146c42a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 9 | `0x146c42a` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x146c431` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Integer addition |
| | | | | | |
| 11 | `0x146c434` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x146c436` | **CBRANCH** | `` | `(ram, 0x146c444, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x146c43e` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x18, 4), (const, 0x64, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 14 | `0x146c440` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x146c442` | **CBRANCH** | `` | `(ram, 0x146c456, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x146c450` | **INT_SREM** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x190, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 17 | `0x146c452` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x146c454` | **CBRANCH** | `` | `(ram, 0x146c45c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x146c459` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x2, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 20 | `0x146c459` | **CBRANCH** | `` | `(ram, 0x146c45c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x146c45b` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 22 | `0x146c45c` | **CALL** | `` | `(ram, 0x146f5ff, 8)` | Direct function call |
| 23 | `0x146c45c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x146c461` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xfffff9bf, 4)` | Integer addition |
| | | | | | |
| 25 | `0x146c46d` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (const, 0x190, 4)` | Signed integer division |
| | | | | | |
| 26 | `0x146c46f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xfffff893, 4)` | Integer addition |
| | | | | | |
| 27 | `0x146c480` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (const, 0x64, 4)` | Signed integer division |
| | | | | | |
| 28 | `0x146c485` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 29 | `0x146c487` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xfffff893, 4)` | Integer addition |
| | | | | | |
| 30 | `0x146c48b` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (const, 0x4, 4)` | Signed integer division |
| | | | | | |
| 31 | `0x146c490` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x146c497` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x16d, 4)` | Integer multiplication |
| | | | | | |
| 33 | `0x146c49d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 34 | `0x146c49f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 35 | `0x146c4a1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 36 | `0x146c4ac` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer multiplication |
| 37 | `0x146c4ac` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x10, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 38 | `0x146c4b2` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x6c00, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 39 | `0x146c4b5` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (stack, 0x14, 4)` | Integer addition |
| | | | | | |
| 40 | `0x146c4b7` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 41 | `0x146c4c0` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 42 | `0x146c4c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x146c4c5` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0xc, 4), (const, 0x414c625f, 4)` | Integer addition |
| 44 | `0x146c4c5` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (stack, 0x18, 4)` | Integer addition |
| | | | | | |
| 45 | `0x146c4cf` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x146c4d2` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x146c4d5` | **CBRANCH** | `` | `(ram, 0x146c4f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x146c4d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x146c4db` | **CBRANCH** | `` | `(ram, 0x146c4fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x146c4e6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x146c4ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146f472, 8), (unique, 0x6600, 4)` | Direct function call |
| 52 | `0x146c4ea` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x146c4ea` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x146c4ea` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x146c4ea` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x18, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x146c4ea` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100000b6, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x146c4ea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100000ba, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x146c4ea` | **COPY** | `(unique, 0x100000b6, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 59 | `0x146c4ea` | **COPY** | `(unique, 0x100000ba, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x146c4ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x146c4f2` | **CBRANCH** | `` | `(ram, 0x146c4fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x146c4f4` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x7d00, 4), (const, 0x8b000000, 4)` | Integer addition |
| | | | | | |
| 63 | `0x146c500` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x146c503` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x7d00, 4), (unique, 0x7d00,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x146c505` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SDIV** | Signed integer division |
| **INT_SUB** | Integer subtraction |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |