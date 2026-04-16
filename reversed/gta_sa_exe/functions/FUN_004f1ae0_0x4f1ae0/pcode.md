# P-code Listing: `FUN_004f1ae0`

> **Function:** `FUN_004f1ae0` | **Entry:** `0x4f1ae0` | **Total ops:** 313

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| undefined3 | undefined3 | — |
| int * | int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f1ae7` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(register, 0x4, 4), (const, 0x65, 4)` | Integer addition |
| 1 | `0x4f1ae7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4f1ae7` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000eb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3 | `0x4f1ae7` | **INT_RIGHT** | `(unique, 0x100000eb, 4)` | `(unique, 0x100000f6, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4 | `0x4f1ae7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| 5 | `0x4f1ae7` | **CAST** | `(unique, 0x100000f6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4f1aec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x4f1af2` | **CBRANCH** | `` | `(ram, 0x4f1c0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4f1b10` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x120ced89, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x4f1b14` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x120ced89, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4f1b18` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 11 | `0x4f1b18` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x4f1b18` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x4f1b18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 14 | `0x4f1b18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4f1b1c` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x3132cf06, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4f1b20` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3132cf06, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x4f1b24` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x4f1b28` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x4f1b2c` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x4f1b30` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x4f1b38` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x41733bf4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4f1b3c` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0xb43c32a1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4f1b40` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x4f1b44` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x4f1b48` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x4f1b4c` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x4f1b54` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x41733bf4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x4f1b58` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xb43c32a1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x4f1b5d` | **CBRANCH** | `` | `(ram, 0x4f1b6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x4f1b5f` | **INT_ADD** | `(unique, 0x100000fe, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 31 | `0x4f1b5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x4f1b5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x4f1b62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x4f1b65` | **INT_ADD** | `(unique, 0x10000102, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 35 | `0x4f1b65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x4f1b65` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x4f1b68, 4)` | Direct copy/assignment of a value |
| 37 | `0x4f1b65` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 38 | `0x4f1b65` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4f1b65` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4f1b65` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4f1b65` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4f1b65` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4f1b65` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4f1b65` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4f1b65` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4f1b65` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4f1b65` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4f1b65` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4f1b65` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4f1b65` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4f1b65` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4f1b65` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4f1b65` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4f1b65` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4f1b65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x4f1b6d` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 57 | `0x4f1b6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x4f1b6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x4f1b6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x4f1b6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x4f1b6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x4f1b6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x4f1b6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x4f1b6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x4f1b6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x4f1b6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x4f1b6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x4f1b6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x4f1b6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x4f1b6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x4f1b6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x4f1b6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x4f1b6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x4f1b6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x4f1b70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 76 | `0x4f1b77` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x4f1b7c` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x4f1b7f` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 79 | `0x4f1b7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x4f1b7f` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x4f1b82, 4)` | Direct copy/assignment of a value |
| 81 | `0x4f1b7f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 82 | `0x4f1b7f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4f1b7f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x17200, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4f1b7f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4f1b7f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x7600, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4f1b7f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4f1b7f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4f1b7f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4f1b7f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4f1b7f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4f1b7f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4f1b7f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4f1b7f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4f1b7f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4f1b7f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4f1b7f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4f1b7f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4f1b7f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4f1b7f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4f1b7f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4f1b7f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4f1b7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x4f1b82` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000010e, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 104 | `0x4f1b82` | **CAST** | `(unique, 0x1000010e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x4f1b84` | **CBRANCH** | `` | `(ram, 0x4f1b8e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x4f1b87` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 107 | `0x4f1b8d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 108 | `0x4f1b8e` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 109 | `0x4f1b8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x4f1b8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x4f1b91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 112 | `0x4f1b93` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 113 | `0x4f1b98` | **PTRSUB** | `(unique, 0x10000116, 4)` | `(const, 0x0, 4), (const, 0x8592d0, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x4f1b98` | **CAST** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x4f1b9d` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x4f1b9e` | **PTRSUB** | `(unique, 0x1000011a, 4)` | `(const, 0x0, 4), (const, 0x8593b0, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x4f1b9e` | **CAST** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x4f1ba4` | **INT_ADD** | `(unique, 0x1000011e, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 119 | `0x4f1ba4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x4f1ba4` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 121 | `0x4f1ba4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x17200, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4f1ba4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4f1ba4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4f1ba4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4f1ba4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x7600, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4f1ba4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4f1ba4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4f1ba4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4f1ba4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4f1ba4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4f1ba4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4f1ba4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4f1ba4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4f1ba4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4f1ba4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4f1ba4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4f1ba4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4f1ba4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4f1ba4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4f1ba4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4f1ba4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4f1ba4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4f1ba4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4f1ba4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4f1ba4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x4f1bab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff90, 4)` | Load value from memory address |
| | | | | | |
| 147 | `0x4f1bb3` | **INT_ADD** | `(unique, 0x10000122, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 148 | `0x4f1bb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x4f1bb3` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff90, 4), (un...` | Indirect (virtual/computed) function call |
| 150 | `0x4f1bb3` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4f1bb3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4f1bb3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4f1bb3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4f1bb3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4f1bb3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4f1bb3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4f1bb3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4f1bb3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4f1bb3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4f1bb3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4f1bb3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4f1bb3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4f1bb3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4f1bb3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4f1bb3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4f1bb3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4f1bb3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4f1bb3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4f1bb3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4f1bb3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4f1bb3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4f1bb3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4f1bb3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4f1bb3` | **PTRSUB** | `(unique, 0x100000db, 4)` | `(const, 0x0, 4), (const, 0x8cba70, 4)` | Pointer subtraction or struct field offset access |
| 175 | `0x4f1bb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000122, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x4f1bba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff88, 4)` | Load value from memory address |
| | | | | | |
| 177 | `0x4f1bbd` | **INT_ADD** | `(unique, 0x10000126, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 178 | `0x4f1bbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x4f1bbd` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff88, 4)` | Indirect (virtual/computed) function call |
| 180 | `0x4f1bbd` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4f1bbd` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4f1bbd` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4f1bbd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4f1bbd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4f1bbd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4f1bbd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4f1bbd` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4f1bbd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4f1bbd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4f1bbd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4f1bbd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4f1bbd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4f1bbd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4f1bbd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4f1bbd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4f1bbd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4f1bbd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4f1bbd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4f1bbd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4f1bbd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4f1bbd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4f1bbd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4f1bbd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4f1bbd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x4f1bc0` | **INT_ADD** | `(unique, 0x1000012a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 206 | `0x4f1bc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x4f1bc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x4f1bc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 209 | `0x4f1bc5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 210 | `0x4f1bca` | **PTRSUB** | `(unique, 0x1000012e, 4)` | `(const, 0x0, 4), (const, 0x8592d0, 4)` | Pointer subtraction or struct field offset access |
| 211 | `0x4f1bca` | **CAST** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x4f1bd1` | **PTRSUB** | `(unique, 0x10000132, 4)` | `(const, 0x0, 4), (const, 0x8593b0, 4)` | Pointer subtraction or struct field offset access |
| 213 | `0x4f1bd1` | **CAST** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x4f1bd7` | **INT_ADD** | `(unique, 0x10000136, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 215 | `0x4f1bd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x4f1bd7` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x10...` | Indirect (virtual/computed) function call |
| 217 | `0x4f1bd7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4f1bd7` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4f1bd7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4f1bd7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4f1bd7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4f1bd7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4f1bd7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4f1bd7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4f1bd7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4f1bd7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4f1bd7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4f1bd7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4f1bd7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4f1bd7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4f1bd7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4f1bd7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4f1bd7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4f1bd7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4f1bd7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4f1bd7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4f1bd7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4f1bd7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4f1bd7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4f1bd7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4f1bd7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4f1bd7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4f1bd7` | **PTRSUB** | `(unique, 0x100000d3, 4)` | `(const, 0x0, 4), (const, 0x8592d0, 4)` | Pointer subtraction or struct field offset access |
| 244 | `0x4f1bd7` | **PTRSUB** | `(unique, 0x100000d7, 4)` | `(const, 0x0, 4), (const, 0x8593b0, 4)` | Pointer subtraction or struct field offset access |
| 245 | `0x4f1bd7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x4f1bde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff70, 4)` | Load value from memory address |
| | | | | | |
| 247 | `0x4f1be6` | **INT_ADD** | `(unique, 0x1000013a, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 248 | `0x4f1be6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x4f1be6` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff70, 4)` | Indirect (virtual/computed) function call |
| 250 | `0x4f1be6` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4f1be6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4f1be6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4f1be6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4f1be6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4f1be6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4f1be6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4f1be6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4f1be6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4f1be6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4f1be6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4f1be6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4f1be6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4f1be6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4f1be6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4f1be6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4f1be6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4f1be6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4f1be6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4f1be6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4f1be6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4f1be6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4f1be6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4f1be6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x4f1be6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x4f1be6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x4f1bed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff68, 4)` | Load value from memory address |
| | | | | | |
| 277 | `0x4f1bf0` | **INT_ADD** | `(unique, 0x1000013e, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 278 | `0x4f1bf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 279 | `0x4f1bf0` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff68, 4)` | Indirect (virtual/computed) function call |
| 280 | `0x4f1bf0` | **INDIRECT** | `(register, 0x1, 3)` | `(const, 0x0, 3), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4f1bf0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4f1bf0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4f1bf0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4f1bf0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x4f1bf0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x4f1bf0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x4f1bf0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4f1bf0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x4f1bf0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4f1bf0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x4f1bf0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x4f1bf0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x4f1bf0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x4f1bf0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x4f1bf0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4f1bf0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4f1bf0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x4f1bf0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x4f1bf0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x4f1bf0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x4f1bf0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4f1bf0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x4f1bf0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x4f1bf0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x4f1bf0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x4f1c06` | **INT_ADD** | `(unique, 0x10000142, 4)` | `(register, 0x4, 4), (const, 0x65, 4)` | Integer addition |
| 307 | `0x4f1c06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 308 | `0x4f1c06` | **COPY** | `(unique, 0x100000ef, 3)` | `(register, 0x1, 3)` | Direct copy/assignment of a value |
| 309 | `0x4f1c06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x4f1c0a` | **MULTIEQUAL** | `(register, 0x1, 3)` | `(register, 0x1, 3), (unique, 0x100000ef, 3)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 311 | `0x4f1c0b` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 312 | `0x4f1c11` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **PIECE** | Concatenate two values into a larger one |