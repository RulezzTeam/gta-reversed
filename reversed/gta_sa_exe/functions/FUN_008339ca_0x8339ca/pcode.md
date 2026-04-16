# P-code Listing: `FUN_008339ca`

> **Function:** `FUN_008339ca` | **Entry:** `0x8339ca` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x858200` | — | — | No |
| `?` | `0x85818c` | — | — | No |
| `?` | `0x8581e8` | — | — | No |
| `?` | `0x858064` | — | — | No |
| `?` | `0x8580c8` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef LARGE_INTEGER _LARGE_INTEGER | typedef LARGE_INTEGER _LARGE_INTEGER | — |
| /WinDef.h/_FILETIME pack() Structure _FILETIME {    0   DWORD   4   dwLowDate... | /WinDef.h/_FILETIME pack() Structure _FILETIME {    0   DWORD   4   dwLowDateTime   ""    4   DWORD   4   dwHighDateTime   "" } Length: 8 Alignment: 4 | — |
| typedef DWORD ulong | typedef DWORD ulong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8339d1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x8339d5` | **CALL** | `` | `(ram, 0x858200, 8), (unique, 0x6600, 4)` | Direct function call |
| 2 | `0x8339d5` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x8339d5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x8339d5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x8339d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x8339d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x8339de` | **INT_XOR** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Bitwise exclusive OR |
| | | | | | |
| 8 | `0x8339e1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x85818c, 8)` | Direct function call |
| 9 | `0x8339e1` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x8339e1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x8339e1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x8339e7` | **INT_XOR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 13 | `0x8339e9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8581e8, 8)` | Direct function call |
| 14 | `0x8339e9` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x8339e9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x8339e9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x8339ef` | **INT_XOR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 18 | `0x8339f1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858064, 8)` | Direct function call |
| 19 | `0x8339f1` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x8339f1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x8339f1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x8339f7` | **INT_XOR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 23 | `0x8339f9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x8339fd` | **CALL** | `` | `(ram, 0x8580c8, 8), (unique, 0x6600, 4)` | Direct function call |
| 25 | `0x8339fd` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x8339fd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x8339fd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x833a06` | **INT_XOR** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xffffffffffffffe...` | Bitwise exclusive OR |
| | | | | | |
| 29 | `0x833a09` | **INT_XOR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| 30 | `0x833a09` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x833a11` | **CBRANCH** | `` | `(ram, 0x833a1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x833a13` | **COPY** | `(ram, 0x8e31bc, 4)` | `(const, 0xbb40e64e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x833a1d` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(register, 0x18, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x833a1f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 35 | `0x833a1f` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |