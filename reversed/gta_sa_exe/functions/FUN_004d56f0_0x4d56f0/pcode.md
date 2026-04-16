# P-code Listing: `FUN_004d56f0`

> **Function:** `FUN_004d56f0` | **Entry:** `0x4d56f0` | **Total ops:** 75

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d56f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xc9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x4d56f9` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0xca, 4)` | Signed integer less-than (<) |
| 2 | `0x4d56f9` | **CBRANCH** | `` | `(ram, 0x4d57d0, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x4d56ff` | **CBRANCH** | `` | `(ram, 0x4d57ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4d5715` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 5 | `0x4d571c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x85ee9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4d5721` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 7 | `0x4d5722` | **COPY** | `(register, 0x0, 4)` | `(const, 0x85ee94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4d5727` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 9 | `0x4d5728` | **COPY** | `(register, 0x0, 4)` | `(const, 0x85ee8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4d572d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 11 | `0x4d572e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x85ee84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4d5733` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 13 | `0x4d5734` | **COPY** | `(register, 0x0, 4)` | `(const, 0x85ee7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4d5739` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 15 | `0x4d573a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x85ee74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4d573f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 17 | `0x4d5740` | **COPY** | `(register, 0x0, 4)` | `(const, 0x85ee6c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x4d5745` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 19 | `0x4d5746` | **COPY** | `(register, 0x0, 4)` | `(const, 0x85ee64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x4d574b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 21 | `0x4d574c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x85ee60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4d5751` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 23 | `0x4d5752` | **COPY** | `(register, 0x0, 4)` | `(const, 0x85ee4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x4d5757` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 25 | `0x4d5758` | **COPY** | `(register, 0x0, 4)` | `(const, 0x85ee40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x4d575d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 27 | `0x4d575e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x85ee34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x4d5763` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 29 | `0x4d5764` | **COPY** | `(register, 0x0, 4)` | `(const, 0x85ee2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x4d5769` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 31 | `0x4d576a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x85ee20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x4d576f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 33 | `0x4d5770` | **COPY** | `(register, 0x0, 4)` | `(const, 0x85ee14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x4d5775` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 35 | `0x4d5776` | **COPY** | `(register, 0x0, 4)` | `(const, 0x85ee00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x4d577b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 37 | `0x4d577c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x85edf4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x4d5781` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 39 | `0x4d5782` | **COPY** | `(register, 0x0, 4)` | `(const, 0x85ede8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x4d5787` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 41 | `0x4d5788` | **COPY** | `(register, 0x0, 4)` | `(const, 0x85ede0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x4d578d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 43 | `0x4d578e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x85edd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x4d5793` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 45 | `0x4d5794` | **COPY** | `(register, 0x0, 4)` | `(const, 0x85edc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x4d5799` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 47 | `0x4d579a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x85edc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x4d579f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 49 | `0x4d57a0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x85edb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x4d57a5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 51 | `0x4d57a6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x85edb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x4d57ab` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 53 | `0x4d57ac` | **COPY** | `(register, 0x0, 4)` | `(const, 0x85eda8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x4d57b1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 55 | `0x4d57b2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x85eda0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x4d57b7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 57 | `0x4d57b8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x85ed98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x4d57bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 59 | `0x4d57be` | **COPY** | `(register, 0x0, 4)` | `(const, 0x85ed90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x4d57c3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 61 | `0x4d57c4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x85ed88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x4d57c9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 63 | `0x4d57ca` | **COPY** | `(register, 0x0, 4)` | `(const, 0x85ed80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x4d57cf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 65 | `0x4d57d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x12d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x4d57d5` | **CBRANCH** | `` | `(ram, 0x4d57e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x4d57d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x12e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x4d57d8` | **CBRANCH** | `` | `(ram, 0x4d57dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x4d57da` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x4d57dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 71 | `0x4d57dd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x85ed74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x4d57e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 73 | `0x4d57e3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x85ed68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x4d57e8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |