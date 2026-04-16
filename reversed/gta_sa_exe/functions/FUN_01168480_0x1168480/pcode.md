# P-code Listing: `FUN_01168480`

> **Function:** `FUN_01168480` | **Entry:** `0x1168480` | **Total ops:** 66

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| int | int | — |
| undefined2 * | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1168489` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x10000018, 2), (const, 0x28, 2)` | Integer addition |
| | | | | | |
| 1 | `0x116848f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 2)` | Store value to memory address |
| 2 | `0x116848f` | **SUBPIECE** | `(unique, 0x10000018, 2)` | `(ram, 0x1422ac4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3 | `0x116848f` | **INDIRECT** | `(ram, 0x1422ac4, 4)` | `(ram, 0x1422ac4, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x116848f` | **INDIRECT** | `(ram, 0x1422acc, 4)` | `(ram, 0x1422acc, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x1168492` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x1168496` | **CBRANCH** | `` | `(ram, 0x11684a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x116849b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 2)` | Store value to memory address |
| 8 | `0x116849b` | **INDIRECT** | `(ram, 0x1422ac4, 4)` | `(ram, 0x1422ac4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x116849b` | **INDIRECT** | `(ram, 0x1422acc, 4)` | `(ram, 0x1422acc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x11684a0` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x11684a0` | **MULTIEQUAL** | `(ram, 0x1422ac4, 4)` | `(ram, 0x1422ac4, 4), (ram, 0x1422ac4, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x11684a0` | **MULTIEQUAL** | `(ram, 0x1422acc, 4)` | `(ram, 0x1422acc, 4), (ram, 0x1422acc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x11684a7` | **BRANCH** | `` | `(ram, 0x11684b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x11684ac` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 15 | `0x11684b2` | **MULTIEQUAL** | `(ram, 0x1422ac4, 4)` | `(ram, 0x1422ac4, 4), (ram, 0x1422ac4, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x11684b2` | **MULTIEQUAL** | `(ram, 0x1422acc, 4)` | `(ram, 0x1422acc, 4), (ram, 0x1422acc, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x11684b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x11684b8` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(ram, 0x1422acc, 4), (const, 0x6, 4)` | Integer addition |
| 19 | `0x11684b8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x11684b8` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 21 | `0x11684b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x11684bf` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x10000024, 4), (stack, 0xfffffffffffffff8, 4)` | Signed integer less-than-or-equal (<=) |
| 23 | `0x11684bf` | **CBRANCH** | `` | `(ram, 0x1168513, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 24 | `0x11684bf` | **CAST** | `(unique, 0x10000024, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x11684ca` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0x1422acc, 4), (const, 0x8, 4)` | Integer addition |
| 26 | `0x11684ca` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 27 | `0x11684ca` | **INT_ADD** | `(unique, 0x10000028, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 28 | `0x11684ca` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 29 | `0x11684ca` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x11684d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (stack, 0x4, 2)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x11684d5` | **CBRANCH** | `` | `(ram, 0x11684f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x11684d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x11684db` | **CBRANCH** | `` | `(ram, 0x11684f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x11684e8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0x1422acc, 4), (const, 0xa, 4)` | Integer addition |
| 35 | `0x11684e8` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 36 | `0x11684e8` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 37 | `0x11684e8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 38 | `0x11684e8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x11684ed` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 40 | `0x11684ed` | **INDIRECT** | `(ram, 0x1422ac4, 4)` | `(ram, 0x1422ac4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x11684ed` | **INDIRECT** | `(ram, 0x1422acc, 4)` | `(ram, 0x1422acc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x11684fe` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0x1422acc, 4), (const, 0xa, 4)` | Integer addition |
| 43 | `0x11684fe` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 44 | `0x11684fe` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 45 | `0x11684fe` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 46 | `0x11684fe` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x1168506` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 48 | `0x1168509` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer addition |
| | | | | | |
| 49 | `0x116850e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x4, 2)` | Store value to memory address |
| 50 | `0x116850e` | **INDIRECT** | `(ram, 0x1422ac4, 4)` | `(ram, 0x1422ac4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x116850e` | **INDIRECT** | `(ram, 0x1422acc, 4)` | `(ram, 0x1422acc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x1168516` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 53 | `0x1168516` | **COPY** | `(ram, 0x1422ac4, 4)` | `(ram, 0x1422ac4, 4)` | Direct copy/assignment of a value |
| 54 | `0x1168516` | **COPY** | `(ram, 0x1422acc, 4)` | `(ram, 0x1422acc, 4)` | Direct copy/assignment of a value |
| 55 | `0x1168516` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 56 | `0x1168516` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x1168519` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 58 | `0x1168519` | **COPY** | `(ram, 0x1422ac4, 4)` | `(ram, 0x1422ac4, 4)` | Direct copy/assignment of a value |
| 59 | `0x1168519` | **COPY** | `(ram, 0x1422acc, 4)` | `(ram, 0x1422acc, 4)` | Direct copy/assignment of a value |
| 60 | `0x1168519` | **COPY** | `(ram, 0x1422ac4, 4)` | `(ram, 0x1422ac4, 4)` | Direct copy/assignment of a value |
| 61 | `0x1168519` | **COPY** | `(ram, 0x1422acc, 4)` | `(ram, 0x1422acc, 4)` | Direct copy/assignment of a value |
| 62 | `0x1168519` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 63 | `0x1168519` | **COPY** | `(ram, 0x1422ac4, 4)` | `(ram, 0x1422ac4, 4)` | Direct copy/assignment of a value |
| 64 | `0x1168519` | **COPY** | `(ram, 0x1422acc, 4)` | `(ram, 0x1422acc, 4)` | Direct copy/assignment of a value |
| 65 | `0x1168519` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |