# P-code Listing: `FUN_0148c7ec`

> **Function:** `FUN_0148c7ec` | **Entry:** `0x148c7ec` | **Total ops:** 66

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 * | undefined2 | — |
| int | int | — |
| short * | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148c7f5` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x10000018, 2), (const, 0x28, 2)` | Integer addition |
| | | | | | |
| 1 | `0x148c7fb` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 2)` | Store value to memory address |
| 2 | `0x148c7fb` | **SUBPIECE** | `(unique, 0x10000018, 2)` | `(ram, 0x100148dc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3 | `0x148c7fb` | **INDIRECT** | `(ram, 0x100148dc, 4)` | `(ram, 0x100148dc, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x148c7fb` | **INDIRECT** | `(ram, 0x100148e4, 4)` | `(ram, 0x100148e4, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x148c7fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x148c802` | **CBRANCH** | `` | `(ram, 0x148c80c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x148c807` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 2)` | Store value to memory address |
| 8 | `0x148c807` | **INDIRECT** | `(ram, 0x100148dc, 4)` | `(ram, 0x100148dc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x148c807` | **INDIRECT** | `(ram, 0x100148e4, 4)` | `(ram, 0x100148e4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x148c80c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x148c80c` | **MULTIEQUAL** | `(ram, 0x100148dc, 4)` | `(ram, 0x100148dc, 4), (ram, 0x100148dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x148c80c` | **MULTIEQUAL** | `(ram, 0x100148e4, 4)` | `(ram, 0x100148e4, 4), (ram, 0x100148e4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x148c813` | **BRANCH** | `` | `(ram, 0x148c81e, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x148c818` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 15 | `0x148c81e` | **MULTIEQUAL** | `(ram, 0x100148dc, 4)` | `(ram, 0x100148dc, 4), (ram, 0x100148dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x148c81e` | **MULTIEQUAL** | `(ram, 0x100148e4, 4)` | `(ram, 0x100148e4, 4), (ram, 0x100148e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x148c81e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x148c824` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(ram, 0x100148e4, 4), (const, 0x6, 4)` | Integer addition |
| 19 | `0x148c824` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x148c824` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 21 | `0x148c824` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x148c82b` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x10000024, 4), (stack, 0xfffffffffffffff8, 4)` | Signed integer less-than-or-equal (<=) |
| 23 | `0x148c82b` | **CBRANCH** | `` | `(ram, 0x148c87f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 24 | `0x148c82b` | **CAST** | `(unique, 0x10000024, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x148c836` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0x100148e4, 4), (const, 0x8, 4)` | Integer addition |
| 26 | `0x148c836` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 27 | `0x148c836` | **INT_ADD** | `(unique, 0x10000028, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 28 | `0x148c836` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 29 | `0x148c836` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x148c83f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (stack, 0x4, 2)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x148c841` | **CBRANCH** | `` | `(ram, 0x148c861, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x148c843` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x148c847` | **CBRANCH** | `` | `(ram, 0x148c85c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x148c854` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0x100148e4, 4), (const, 0xa, 4)` | Integer addition |
| 35 | `0x148c854` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 36 | `0x148c854` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 37 | `0x148c854` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 38 | `0x148c854` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x148c859` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 40 | `0x148c859` | **INDIRECT** | `(ram, 0x100148dc, 4)` | `(ram, 0x100148dc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x148c859` | **INDIRECT** | `(ram, 0x100148e4, 4)` | `(ram, 0x100148e4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x148c86a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0x100148e4, 4), (const, 0xa, 4)` | Integer addition |
| 43 | `0x148c86a` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 44 | `0x148c86a` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 45 | `0x148c86a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 46 | `0x148c86a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x148c872` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 48 | `0x148c875` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer addition |
| | | | | | |
| 49 | `0x148c87a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x4, 2)` | Store value to memory address |
| 50 | `0x148c87a` | **INDIRECT** | `(ram, 0x100148dc, 4)` | `(ram, 0x100148dc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x148c87a` | **INDIRECT** | `(ram, 0x100148e4, 4)` | `(ram, 0x100148e4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x148c882` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 53 | `0x148c882` | **COPY** | `(ram, 0x100148dc, 4)` | `(ram, 0x100148dc, 4)` | Direct copy/assignment of a value |
| 54 | `0x148c882` | **COPY** | `(ram, 0x100148e4, 4)` | `(ram, 0x100148e4, 4)` | Direct copy/assignment of a value |
| 55 | `0x148c882` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 56 | `0x148c882` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x148c885` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 58 | `0x148c885` | **COPY** | `(ram, 0x100148dc, 4)` | `(ram, 0x100148dc, 4)` | Direct copy/assignment of a value |
| 59 | `0x148c885` | **COPY** | `(ram, 0x100148e4, 4)` | `(ram, 0x100148e4, 4)` | Direct copy/assignment of a value |
| 60 | `0x148c885` | **COPY** | `(ram, 0x100148dc, 4)` | `(ram, 0x100148dc, 4)` | Direct copy/assignment of a value |
| 61 | `0x148c885` | **COPY** | `(ram, 0x100148e4, 4)` | `(ram, 0x100148e4, 4)` | Direct copy/assignment of a value |
| 62 | `0x148c885` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 63 | `0x148c885` | **COPY** | `(ram, 0x100148dc, 4)` | `(ram, 0x100148dc, 4)` | Direct copy/assignment of a value |
| 64 | `0x148c885` | **COPY** | `(ram, 0x100148e4, 4)` | `(ram, 0x100148e4, 4)` | Direct copy/assignment of a value |
| 65 | `0x148c885` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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