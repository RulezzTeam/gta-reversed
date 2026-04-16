# P-code Listing: `FUN_00701170`

> **Function:** `FUN_00701170` | **Entry:** `0x701170` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x701174` | **COPY** | `(ram, 0xc402c4, 1)` | `(stack, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x70117d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x701180` | **CBRANCH** | `` | `(ram, 0x70118f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x701188` | **COPY** | `(ram, 0x8d5204, 4)` | `(ram, 0x8d50f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x70118e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 5 | `0x70118e` | **COPY** | `(ram, 0x8d50f4, 4)` | `(ram, 0x8d50f4, 4)` | Direct copy/assignment of a value |
| 6 | `0x70118e` | **COPY** | `(ram, 0x8d5204, 4)` | `(ram, 0x8d5204, 4)` | Direct copy/assignment of a value |
| 7 | `0x70118e` | **COPY** | `(ram, 0xc402c4, 1)` | `(ram, 0xc402c4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x70118f` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 9 | `0x701191` | **CBRANCH** | `` | `(ram, 0x70119b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x701195` | **COPY** | `(ram, 0x8d5204, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x70119a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 12 | `0x70119a` | **COPY** | `(ram, 0x8d50f4, 4)` | `(ram, 0x8d50f4, 4)` | Direct copy/assignment of a value |
| 13 | `0x70119a` | **COPY** | `(ram, 0x8d5204, 4)` | `(ram, 0x8d5204, 4)` | Direct copy/assignment of a value |
| 14 | `0x70119a` | **COPY** | `(ram, 0xc402c4, 1)` | `(ram, 0xc402c4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x7011a0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xff, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 16 | `0x7011a0` | **CBRANCH** | `` | `(ram, 0x7011a7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x7011a2` | **COPY** | `(register, 0x0, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x7011a7` | **COPY** | `(ram, 0x8d5204, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x7011a7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x7011ac` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 21 | `0x7011ac` | **COPY** | `(ram, 0x8d50f4, 4)` | `(ram, 0x8d50f4, 4)` | Direct copy/assignment of a value |
| 22 | `0x7011ac` | **COPY** | `(ram, 0x8d5204, 4)` | `(ram, 0x8d5204, 4)` | Direct copy/assignment of a value |
| 23 | `0x7011ac` | **COPY** | `(ram, 0xc402c4, 1)` | `(ram, 0xc402c4, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |