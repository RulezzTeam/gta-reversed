# P-code Listing: `FUN_00421980`

> **Function:** `FUN_00421980` | **Entry:** `0x421980` | **Total ops:** 139

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e230` | `0x56e230` | — | [method.md](../FUN_0056e230_0x56e230/method.md) | No |
| `FUN_00561f40` | `0x561f40` | — | [method.md](../FUN_00561f40_0x561f40/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_00561f60` | `0x561f60` | — | [method.md](../FUN_00561f60_0x561f60/method.md) | No |
| `FUN_00561f80` | `0x561f80` | — | [method.md](../FUN_00561f80_0x561f80/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00407c50` | `0x407c50` | — | [method.md](../FUN_00407c50_0x407c50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x421983` | **CALL** | `` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x421983` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x421983` | **INDIRECT** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x421983` | **INDIRECT** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x421983` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x421983` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x421983` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x421983` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x42198d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x561f40, 8)` | Direct function call |
| 9 | `0x42198d` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x42198d` | **INDIRECT** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x42198d` | **INDIRECT** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x42198d` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x42198d` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x42198d` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x42198d` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x421992` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x421996` | **CBRANCH** | `` | `(ram, 0x4219c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x421998` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e6e2c, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x42199e` | **CBRANCH** | `` | `(ram, 0x4219c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4219a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e6314, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x4219a6` | **CBRANCH** | `` | `(ram, 0x4219c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x4219ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x3, 4)` | Direct function call |
| 23 | `0x4219ac` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4219ac` | **INDIRECT** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4219ac` | **INDIRECT** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4219ac` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4219ac` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4219ac` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4219ac` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x4219b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x4219b7` | **CBRANCH** | `` | `(ram, 0x421a32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4219b9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1ab, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x4219bf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 34 | `0x4219bf` | **COPY** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1)` | Direct copy/assignment of a value |
| 35 | `0x4219bf` | **COPY** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1)` | Direct copy/assignment of a value |
| 36 | `0x4219bf` | **COPY** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1)` | Direct copy/assignment of a value |
| 37 | `0x4219bf` | **COPY** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1)` | Direct copy/assignment of a value |
| 38 | `0x4219bf` | **COPY** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1)` | Direct copy/assignment of a value |
| 39 | `0x4219bf` | **COPY** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1)` | Direct copy/assignment of a value |
| 40 | `0x4219bf` | **COPY** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x4219c2` | **CALL** | `` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| 42 | `0x4219c2` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4219c2` | **INDIRECT** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4219c2` | **INDIRECT** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4219c2` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4219c2` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4219c2` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4219c2` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x4219cc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x561f60, 8)` | Direct function call |
| 50 | `0x4219cc` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4219cc` | **INDIRECT** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4219cc` | **INDIRECT** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4219cc` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4219cc` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4219cc` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4219cc` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x4219d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x4219d3` | **CBRANCH** | `` | `(ram, 0x4219ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x4219d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e7318, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x4219db` | **CBRANCH** | `` | `(ram, 0x4219ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x4219dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e6328, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x4219e3` | **CBRANCH** | `` | `(ram, 0x4219ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x4219e5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1ea, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x4219eb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 65 | `0x4219eb` | **COPY** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1)` | Direct copy/assignment of a value |
| 66 | `0x4219eb` | **COPY** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1)` | Direct copy/assignment of a value |
| 67 | `0x4219eb` | **COPY** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1)` | Direct copy/assignment of a value |
| 68 | `0x4219eb` | **COPY** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1)` | Direct copy/assignment of a value |
| 69 | `0x4219eb` | **COPY** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1)` | Direct copy/assignment of a value |
| 70 | `0x4219eb` | **COPY** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1)` | Direct copy/assignment of a value |
| 71 | `0x4219eb` | **COPY** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x4219ee` | **CALL** | `` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| 73 | `0x4219ee` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4219ee` | **INDIRECT** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4219ee` | **INDIRECT** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4219ee` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4219ee` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4219ee` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4219ee` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x4219f8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x561f80, 8)` | Direct function call |
| 81 | `0x4219f8` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4219f8` | **INDIRECT** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4219f8` | **INDIRECT** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4219f8` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4219f8` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4219f8` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4219f8` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x4219fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x4219ff` | **CBRANCH** | `` | `(ram, 0x421a32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x421a01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e6e90, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x421a07` | **CBRANCH** | `` | `(ram, 0x421a32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x421a09` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e6ea4, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x421a0f` | **CBRANCH** | `` | `(ram, 0x421a32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x421a11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e633c, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x421a17` | **CBRANCH** | `` | `(ram, 0x421a32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x421a19` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 97 | `0x421a19` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x421a19` | **INDIRECT** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x421a19` | **INDIRECT** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x421a19` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x421a19` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x421a19` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x421a19` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x421a25` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x3fff, 4)` | Signed integer less-than (<) |
| 105 | `0x421a25` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18700, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 106 | `0x421a29` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1b0, 4)` | Integer addition |
| | | | | | |
| 107 | `0x421a2f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x421a31` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 109 | `0x421a31` | **COPY** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1)` | Direct copy/assignment of a value |
| 110 | `0x421a31` | **COPY** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1)` | Direct copy/assignment of a value |
| 111 | `0x421a31` | **COPY** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1)` | Direct copy/assignment of a value |
| 112 | `0x421a31` | **COPY** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1)` | Direct copy/assignment of a value |
| 113 | `0x421a31` | **COPY** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1)` | Direct copy/assignment of a value |
| 114 | `0x421a31` | **COPY** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1)` | Direct copy/assignment of a value |
| 115 | `0x421a31` | **COPY** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x421a32` | **MULTIEQUAL** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (ram, 0x8e6314, 1), (ram, 0x8e6314, 1...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x421a32` | **MULTIEQUAL** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (ram, 0x8e6328, 1), (ram, 0x8e6328, 1...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x421a32` | **MULTIEQUAL** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (ram, 0x8e633c, 1), (ram, 0x8e633c, 1...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x421a32` | **MULTIEQUAL** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (ram, 0x8e6e2c, 1), (ram, 0x8e6e2c, 1...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x421a32` | **MULTIEQUAL** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (ram, 0x8e6e90, 1), (ram, 0x8e6e90, 1...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x421a32` | **MULTIEQUAL** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (ram, 0x8e6ea4, 1), (ram, 0x8e6ea4, 1...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x421a32` | **MULTIEQUAL** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (ram, 0x8e7318, 1), (ram, 0x8e7318, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x421a33` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407c50, 8)` | Direct function call |
| 124 | `0x421a33` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 125 | `0x421a33` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x421a33` | **COPY** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1)` | Direct copy/assignment of a value |
| 127 | `0x421a33` | **INDIRECT** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x421a33` | **COPY** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1)` | Direct copy/assignment of a value |
| 129 | `0x421a33` | **INDIRECT** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x421a33` | **COPY** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1)` | Direct copy/assignment of a value |
| 131 | `0x421a33` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x421a33` | **COPY** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1)` | Direct copy/assignment of a value |
| 133 | `0x421a33` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x421a33` | **COPY** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1)` | Direct copy/assignment of a value |
| 135 | `0x421a33` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x421a33` | **COPY** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1)` | Direct copy/assignment of a value |
| 137 | `0x421a33` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x421a33` | **COPY** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |