# P-code Listing: `FUN_007443c0`

> **Function:** `FUN_007443c0` | **Entry:** `0x7443c0` | **Total ops:** 463

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `thunk_FUN_00744607` | `0x407f85` | — | [method.md](../thunk_FUN_00744607_0x407f85/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7443c4` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72ec8, 2)` | `(ram, 0xb72ec8, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72eca, 2)` | `(ram, 0xb72eca, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72ecc, 2)` | `(ram, 0xb72ecc, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72ece, 2)` | `(ram, 0xb72ece, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72ed0, 2)` | `(ram, 0xb72ed0, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72ed2, 2)` | `(ram, 0xb72ed2, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72ed4, 2)` | `(ram, 0xb72ed4, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72ed6, 2)` | `(ram, 0xb72ed6, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72ed8, 2)` | `(ram, 0xb72ed8, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72eda, 2)` | `(ram, 0xb72eda, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72edc, 2)` | `(ram, 0xb72edc, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72ede, 2)` | `(ram, 0xb72ede, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72ee0, 2)` | `(ram, 0xb72ee0, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72ee2, 2)` | `(ram, 0xb72ee2, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72ee4, 2)` | `(ram, 0xb72ee4, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72ee6, 2)` | `(ram, 0xb72ee6, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72ee8, 2)` | `(ram, 0xb72ee8, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72eea, 2)` | `(ram, 0xb72eea, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72eec, 2)` | `(ram, 0xb72eec, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72eee, 2)` | `(ram, 0xb72eee, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72ef0, 2)` | `(ram, 0xb72ef0, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72ef2, 2)` | `(ram, 0xb72ef2, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72ef4, 2)` | `(ram, 0xb72ef4, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72ef6, 2)` | `(ram, 0xb72ef6, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72ef8, 2)` | `(ram, 0xb72ef8, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72efa, 2)` | `(ram, 0xb72efa, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72efc, 2)` | `(ram, 0xb72efc, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72efe, 2)` | `(ram, 0xb72efe, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72f00, 2)` | `(ram, 0xb72f00, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72f02, 2)` | `(ram, 0xb72f02, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72f04, 2)` | `(ram, 0xb72f04, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72f06, 2)` | `(ram, 0xb72f06, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72f08, 2)` | `(ram, 0xb72f08, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72f0a, 2)` | `(ram, 0xb72f0a, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72f0c, 2)` | `(ram, 0xb72f0c, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72f0e, 2)` | `(ram, 0xb72f0e, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72f10, 2)` | `(ram, 0xb72f10, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72f12, 2)` | `(ram, 0xb72f12, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72f14, 2)` | `(ram, 0xb72f14, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72f16, 2)` | `(ram, 0xb72f16, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72f18, 2)` | `(ram, 0xb72f18, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72f1a, 2)` | `(ram, 0xb72f1a, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72f1c, 2)` | `(ram, 0xb72f1c, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7443c4` | **INDIRECT** | `(ram, 0xb72f1e, 2)` | `(ram, 0xb72f1e, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x7443cb` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x1, 4)` | Direct function call |
| 46 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72ec8, 2)` | `(ram, 0xb72ec8, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72eca, 2)` | `(ram, 0xb72eca, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72ecc, 2)` | `(ram, 0xb72ecc, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72ece, 2)` | `(ram, 0xb72ece, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72ed0, 2)` | `(ram, 0xb72ed0, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72ed2, 2)` | `(ram, 0xb72ed2, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72ed4, 2)` | `(ram, 0xb72ed4, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72ed6, 2)` | `(ram, 0xb72ed6, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72ed8, 2)` | `(ram, 0xb72ed8, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72eda, 2)` | `(ram, 0xb72eda, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72edc, 2)` | `(ram, 0xb72edc, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72ede, 2)` | `(ram, 0xb72ede, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72ee0, 2)` | `(ram, 0xb72ee0, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72ee2, 2)` | `(ram, 0xb72ee2, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72ee4, 2)` | `(ram, 0xb72ee4, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72ee6, 2)` | `(ram, 0xb72ee6, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72ee8, 2)` | `(ram, 0xb72ee8, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72eea, 2)` | `(ram, 0xb72eea, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72eec, 2)` | `(ram, 0xb72eec, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72eee, 2)` | `(ram, 0xb72eee, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72ef0, 2)` | `(ram, 0xb72ef0, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72ef2, 2)` | `(ram, 0xb72ef2, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72ef4, 2)` | `(ram, 0xb72ef4, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72ef6, 2)` | `(ram, 0xb72ef6, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72ef8, 2)` | `(ram, 0xb72ef8, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72efa, 2)` | `(ram, 0xb72efa, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72efc, 2)` | `(ram, 0xb72efc, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72efe, 2)` | `(ram, 0xb72efe, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72f00, 2)` | `(ram, 0xb72f00, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72f02, 2)` | `(ram, 0xb72f02, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72f04, 2)` | `(ram, 0xb72f04, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72f06, 2)` | `(ram, 0xb72f06, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72f08, 2)` | `(ram, 0xb72f08, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72f0a, 2)` | `(ram, 0xb72f0a, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72f0c, 2)` | `(ram, 0xb72f0c, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72f0e, 2)` | `(ram, 0xb72f0e, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72f10, 2)` | `(ram, 0xb72f10, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72f12, 2)` | `(ram, 0xb72f12, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72f14, 2)` | `(ram, 0xb72f14, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72f16, 2)` | `(ram, 0xb72f16, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72f18, 2)` | `(ram, 0xb72f18, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72f1a, 2)` | `(ram, 0xb72f1a, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72f1c, 2)` | `(ram, 0xb72f1c, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7443cb` | **INDIRECT** | `(ram, 0xb72f1e, 2)` | `(ram, 0xb72f1e, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x7443d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 91 | `0x7443d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x420, 4)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x7443df` | **CBRANCH** | `` | `(ram, 0x744790, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x7443f4` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 94 | `0x7443fb` | **COPY** | `(ram, 0xb72ec8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x744402` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 96 | `0x744407` | **COPY** | `(ram, 0xb72eca, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x74440e` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 98 | `0x744413` | **COPY** | `(ram, 0xb72ecc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x74441a` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 100 | `0x74441f` | **COPY** | `(ram, 0xb72ece, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x744426` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 102 | `0x74442b` | **COPY** | `(ram, 0xb72ed0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x744432` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 104 | `0x744437` | **COPY** | `(ram, 0xb72ed2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x74443e` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 106 | `0x744443` | **COPY** | `(ram, 0xb72ed4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x74444a` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 108 | `0x74444f` | **COPY** | `(ram, 0xb72ed6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x744456` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 110 | `0x74445b` | **COPY** | `(ram, 0xb72ed8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x744462` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 112 | `0x744467` | **COPY** | `(ram, 0xb72eda, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x74446e` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 114 | `0x744473` | **COPY** | `(ram, 0xb72edc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x74447a` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 116 | `0x74447f` | **COPY** | `(ram, 0xb72ee2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x744486` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 118 | `0x74448b` | **COPY** | `(ram, 0xb72eee, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x744492` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 120 | `0x744497` | **COPY** | `(ram, 0xb72ef0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x74449e` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 122 | `0x7444a3` | **COPY** | `(ram, 0xb72ef2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x7444aa` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 124 | `0x7444af` | **COPY** | `(ram, 0xb72ef4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x7444b6` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 126 | `0x7444bb` | **COPY** | `(ram, 0xb72ef6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x7444c2` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 128 | `0x7444c7` | **COPY** | `(ram, 0xb72ef8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x7444ce` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 130 | `0x7444d3` | **COPY** | `(ram, 0xb72efa, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x7444da` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 132 | `0x7444df` | **COPY** | `(ram, 0xb72efc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x7444e6` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 134 | `0x7444eb` | **COPY** | `(ram, 0xb72efe, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x7444f2` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 136 | `0x7444f7` | **COPY** | `(ram, 0xb72f00, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x7444fe` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 138 | `0x744503` | **COPY** | `(ram, 0xb72f02, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x74450a` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 140 | `0x74450f` | **COPY** | `(ram, 0xb72ee4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x744516` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 142 | `0x74451b` | **COPY** | `(ram, 0xb72ee6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x744522` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 144 | `0x744527` | **COPY** | `(ram, 0xb72ee8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x74452e` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 146 | `0x744533` | **COPY** | `(ram, 0xb72eec, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x74453a` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 148 | `0x74453f` | **COPY** | `(ram, 0xb72eea, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x744546` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 150 | `0x74454b` | **COPY** | `(ram, 0xb72f0a, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x744552` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 152 | `0x744557` | **COPY** | `(ram, 0xb72ede, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x74455e` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 154 | `0x744563` | **COPY** | `(ram, 0xb72ee0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x74456a` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 156 | `0x74456f` | **COPY** | `(ram, 0xb72f04, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x744576` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 158 | `0x74457b` | **COPY** | `(ram, 0xb72f06, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x744582` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 160 | `0x744584` | **COPY** | `(ram, 0xb72f08, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x74458b` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 162 | `0x74458d` | **COPY** | `(ram, 0xb72f0c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x744594` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 164 | `0x744596` | **COPY** | `(ram, 0xb72f10, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x74459d` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 166 | `0x74459f` | **COPY** | `(ram, 0xb72f0e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x7445a6` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 168 | `0x7445a8` | **COPY** | `(ram, 0xb72f12, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x7445af` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 170 | `0x7445b1` | **COPY** | `(ram, 0xb72f14, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x7445b8` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 172 | `0x7445ba` | **COPY** | `(ram, 0xb72f16, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x7445c1` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 174 | `0x7445c3` | **COPY** | `(ram, 0xb72f18, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x7445ca` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 176 | `0x7445cc` | **COPY** | `(ram, 0xb72f1a, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x7445d3` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 178 | `0x7445d5` | **COPY** | `(ram, 0xb72f1c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x7445dc` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 180 | `0x7445de` | **COPY** | `(ram, 0xb72f1e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x7445e5` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 182 | `0x7445e7` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 183 | `0x7445e7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000031, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 184 | `0x7445e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000003e, 4), (const, 0x0, 2)` | Store value to memory address |
| 185 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72ec8, 2)` | `(ram, 0xb72ec8, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72eca, 2)` | `(ram, 0xb72eca, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72ecc, 2)` | `(ram, 0xb72ecc, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72ece, 2)` | `(ram, 0xb72ece, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72ed0, 2)` | `(ram, 0xb72ed0, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72ed2, 2)` | `(ram, 0xb72ed2, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72ed4, 2)` | `(ram, 0xb72ed4, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72ed6, 2)` | `(ram, 0xb72ed6, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72ed8, 2)` | `(ram, 0xb72ed8, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72eda, 2)` | `(ram, 0xb72eda, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72edc, 2)` | `(ram, 0xb72edc, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72ede, 2)` | `(ram, 0xb72ede, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72ee0, 2)` | `(ram, 0xb72ee0, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72ee2, 2)` | `(ram, 0xb72ee2, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72ee4, 2)` | `(ram, 0xb72ee4, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72ee6, 2)` | `(ram, 0xb72ee6, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72ee8, 2)` | `(ram, 0xb72ee8, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72eea, 2)` | `(ram, 0xb72eea, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72eec, 2)` | `(ram, 0xb72eec, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72eee, 2)` | `(ram, 0xb72eee, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72ef0, 2)` | `(ram, 0xb72ef0, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72ef2, 2)` | `(ram, 0xb72ef2, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72ef4, 2)` | `(ram, 0xb72ef4, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72ef6, 2)` | `(ram, 0xb72ef6, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72ef8, 2)` | `(ram, 0xb72ef8, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72efa, 2)` | `(ram, 0xb72efa, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72efc, 2)` | `(ram, 0xb72efc, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72efe, 2)` | `(ram, 0xb72efe, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72f00, 2)` | `(ram, 0xb72f00, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72f02, 2)` | `(ram, 0xb72f02, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72f04, 2)` | `(ram, 0xb72f04, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72f06, 2)` | `(ram, 0xb72f06, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72f08, 2)` | `(ram, 0xb72f08, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72f0a, 2)` | `(ram, 0xb72f0a, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72f0c, 2)` | `(ram, 0xb72f0c, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72f0e, 2)` | `(ram, 0xb72f0e, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72f10, 2)` | `(ram, 0xb72f10, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72f12, 2)` | `(ram, 0xb72f12, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72f14, 2)` | `(ram, 0xb72f14, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72f16, 2)` | `(ram, 0xb72f16, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72f18, 2)` | `(ram, 0xb72f18, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72f1a, 2)` | `(ram, 0xb72f1a, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72f1c, 2)` | `(ram, 0xb72f1c, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7445e7` | **INDIRECT** | `(ram, 0xb72f1e, 2)` | `(ram, 0xb72f1e, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7445e7` | **PTRSUB** | `(unique, 0x10000031, 4)` | `(const, 0x0, 4), (const, 0xb724de, 4)` | Pointer subtraction or struct field offset access |
| 230 | `0x7445e7` | **CAST** | `(unique, 0x1000003e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x7445ef` | **BRANCH** | `` | `(ram, 0x744601, 1)` | Unconditional jump to target address |
| | | | | | |
| 232 | `0x7445f7` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0xff, 4)` | Signed integer less-than (<) |
| 233 | `0x7445f7` | **CBRANCH** | `` | `(ram, 0x744601, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x7445f9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 235 | `0x7445f9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000035, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 236 | `0x7445f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000003a, 4), (const, 0x0, 2)` | Store value to memory address |
| 237 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72ec8, 2)` | `(ram, 0xb72ec8, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72eca, 2)` | `(ram, 0xb72eca, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72ecc, 2)` | `(ram, 0xb72ecc, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72ece, 2)` | `(ram, 0xb72ece, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72ed0, 2)` | `(ram, 0xb72ed0, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72ed2, 2)` | `(ram, 0xb72ed2, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72ed4, 2)` | `(ram, 0xb72ed4, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72ed6, 2)` | `(ram, 0xb72ed6, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72ed8, 2)` | `(ram, 0xb72ed8, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72eda, 2)` | `(ram, 0xb72eda, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72edc, 2)` | `(ram, 0xb72edc, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72ede, 2)` | `(ram, 0xb72ede, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72ee0, 2)` | `(ram, 0xb72ee0, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72ee2, 2)` | `(ram, 0xb72ee2, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72ee4, 2)` | `(ram, 0xb72ee4, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72ee6, 2)` | `(ram, 0xb72ee6, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72ee8, 2)` | `(ram, 0xb72ee8, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72eea, 2)` | `(ram, 0xb72eea, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72eec, 2)` | `(ram, 0xb72eec, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72eee, 2)` | `(ram, 0xb72eee, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72ef0, 2)` | `(ram, 0xb72ef0, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72ef2, 2)` | `(ram, 0xb72ef2, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72ef4, 2)` | `(ram, 0xb72ef4, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72ef6, 2)` | `(ram, 0xb72ef6, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72ef8, 2)` | `(ram, 0xb72ef8, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72efa, 2)` | `(ram, 0xb72efa, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72efc, 2)` | `(ram, 0xb72efc, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72efe, 2)` | `(ram, 0xb72efe, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72f00, 2)` | `(ram, 0xb72f00, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72f02, 2)` | `(ram, 0xb72f02, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72f04, 2)` | `(ram, 0xb72f04, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72f06, 2)` | `(ram, 0xb72f06, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72f08, 2)` | `(ram, 0xb72f08, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72f0a, 2)` | `(ram, 0xb72f0a, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72f0c, 2)` | `(ram, 0xb72f0c, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72f0e, 2)` | `(ram, 0xb72f0e, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72f10, 2)` | `(ram, 0xb72f10, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72f12, 2)` | `(ram, 0xb72f12, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72f14, 2)` | `(ram, 0xb72f14, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72f16, 2)` | `(ram, 0xb72f16, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72f18, 2)` | `(ram, 0xb72f18, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72f1a, 2)` | `(ram, 0xb72f1a, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72f1c, 2)` | `(ram, 0xb72f1c, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x7445f9` | **INDIRECT** | `(ram, 0xb72f1e, 2)` | `(ram, 0xb72f1e, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x7445f9` | **PTRSUB** | `(unique, 0x10000035, 4)` | `(const, 0x0, 4), (const, 0xb72cc8, 4)` | Pointer subtraction or struct field offset access |
| 282 | `0x7445f9` | **CAST** | `(unique, 0x1000003a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x744602` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407f85, 8)` | Direct function call |
| 284 | `0x744602` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 285 | `0x744602` | **INDIRECT** | `(ram, 0xb72ec8, 2)` | `(ram, 0xb72ec8, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x744602` | **COPY** | `(ram, 0xb72ec8, 2)` | `(ram, 0xb72ec8, 2)` | Direct copy/assignment of a value |
| 287 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72ec8, 2)` | `(ram, 0xb72ec8, 2), (ram, 0xb72ec8, 2), (ram, 0xb72ec8, 2...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x744602` | **INDIRECT** | `(ram, 0xb72eca, 2)` | `(ram, 0xb72eca, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x744602` | **COPY** | `(ram, 0xb72eca, 2)` | `(ram, 0xb72eca, 2)` | Direct copy/assignment of a value |
| 290 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72eca, 2)` | `(ram, 0xb72eca, 2), (ram, 0xb72eca, 2), (ram, 0xb72eca, 2...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x744602` | **INDIRECT** | `(ram, 0xb72ecc, 2)` | `(ram, 0xb72ecc, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x744602` | **COPY** | `(ram, 0xb72ecc, 2)` | `(ram, 0xb72ecc, 2)` | Direct copy/assignment of a value |
| 293 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72ecc, 2)` | `(ram, 0xb72ecc, 2), (ram, 0xb72ecc, 2), (ram, 0xb72ecc, 2...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x744602` | **INDIRECT** | `(ram, 0xb72ece, 2)` | `(ram, 0xb72ece, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x744602` | **COPY** | `(ram, 0xb72ece, 2)` | `(ram, 0xb72ece, 2)` | Direct copy/assignment of a value |
| 296 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72ece, 2)` | `(ram, 0xb72ece, 2), (ram, 0xb72ece, 2), (ram, 0xb72ece, 2...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x744602` | **INDIRECT** | `(ram, 0xb72ed0, 2)` | `(ram, 0xb72ed0, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x744602` | **COPY** | `(ram, 0xb72ed0, 2)` | `(ram, 0xb72ed0, 2)` | Direct copy/assignment of a value |
| 299 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72ed0, 2)` | `(ram, 0xb72ed0, 2), (ram, 0xb72ed0, 2), (ram, 0xb72ed0, 2...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x744602` | **INDIRECT** | `(ram, 0xb72ed2, 2)` | `(ram, 0xb72ed2, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x744602` | **COPY** | `(ram, 0xb72ed2, 2)` | `(ram, 0xb72ed2, 2)` | Direct copy/assignment of a value |
| 302 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72ed2, 2)` | `(ram, 0xb72ed2, 2), (ram, 0xb72ed2, 2), (ram, 0xb72ed2, 2...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x744602` | **INDIRECT** | `(ram, 0xb72ed4, 2)` | `(ram, 0xb72ed4, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x744602` | **COPY** | `(ram, 0xb72ed4, 2)` | `(ram, 0xb72ed4, 2)` | Direct copy/assignment of a value |
| 305 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72ed4, 2)` | `(ram, 0xb72ed4, 2), (ram, 0xb72ed4, 2), (ram, 0xb72ed4, 2...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x744602` | **INDIRECT** | `(ram, 0xb72ed6, 2)` | `(ram, 0xb72ed6, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x744602` | **COPY** | `(ram, 0xb72ed6, 2)` | `(ram, 0xb72ed6, 2)` | Direct copy/assignment of a value |
| 308 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72ed6, 2)` | `(ram, 0xb72ed6, 2), (ram, 0xb72ed6, 2), (ram, 0xb72ed6, 2...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x744602` | **INDIRECT** | `(ram, 0xb72ed8, 2)` | `(ram, 0xb72ed8, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x744602` | **COPY** | `(ram, 0xb72ed8, 2)` | `(ram, 0xb72ed8, 2)` | Direct copy/assignment of a value |
| 311 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72ed8, 2)` | `(ram, 0xb72ed8, 2), (ram, 0xb72ed8, 2), (ram, 0xb72ed8, 2...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x744602` | **INDIRECT** | `(ram, 0xb72eda, 2)` | `(ram, 0xb72eda, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x744602` | **COPY** | `(ram, 0xb72eda, 2)` | `(ram, 0xb72eda, 2)` | Direct copy/assignment of a value |
| 314 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72eda, 2)` | `(ram, 0xb72eda, 2), (ram, 0xb72eda, 2), (ram, 0xb72eda, 2...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x744602` | **INDIRECT** | `(ram, 0xb72edc, 2)` | `(ram, 0xb72edc, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x744602` | **COPY** | `(ram, 0xb72edc, 2)` | `(ram, 0xb72edc, 2)` | Direct copy/assignment of a value |
| 317 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72edc, 2)` | `(ram, 0xb72edc, 2), (ram, 0xb72edc, 2), (ram, 0xb72edc, 2...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x744602` | **INDIRECT** | `(ram, 0xb72ede, 2)` | `(ram, 0xb72ede, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x744602` | **COPY** | `(ram, 0xb72ede, 2)` | `(ram, 0xb72ede, 2)` | Direct copy/assignment of a value |
| 320 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72ede, 2)` | `(ram, 0xb72ede, 2), (ram, 0xb72ede, 2), (ram, 0xb72ede, 2...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x744602` | **INDIRECT** | `(ram, 0xb72ee0, 2)` | `(ram, 0xb72ee0, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x744602` | **COPY** | `(ram, 0xb72ee0, 2)` | `(ram, 0xb72ee0, 2)` | Direct copy/assignment of a value |
| 323 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72ee0, 2)` | `(ram, 0xb72ee0, 2), (ram, 0xb72ee0, 2), (ram, 0xb72ee0, 2...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x744602` | **INDIRECT** | `(ram, 0xb72ee2, 2)` | `(ram, 0xb72ee2, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x744602` | **COPY** | `(ram, 0xb72ee2, 2)` | `(ram, 0xb72ee2, 2)` | Direct copy/assignment of a value |
| 326 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72ee2, 2)` | `(ram, 0xb72ee2, 2), (ram, 0xb72ee2, 2), (ram, 0xb72ee2, 2...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x744602` | **INDIRECT** | `(ram, 0xb72ee4, 2)` | `(ram, 0xb72ee4, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x744602` | **COPY** | `(ram, 0xb72ee4, 2)` | `(ram, 0xb72ee4, 2)` | Direct copy/assignment of a value |
| 329 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72ee4, 2)` | `(ram, 0xb72ee4, 2), (ram, 0xb72ee4, 2), (ram, 0xb72ee4, 2...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x744602` | **INDIRECT** | `(ram, 0xb72ee6, 2)` | `(ram, 0xb72ee6, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x744602` | **COPY** | `(ram, 0xb72ee6, 2)` | `(ram, 0xb72ee6, 2)` | Direct copy/assignment of a value |
| 332 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72ee6, 2)` | `(ram, 0xb72ee6, 2), (ram, 0xb72ee6, 2), (ram, 0xb72ee6, 2...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x744602` | **INDIRECT** | `(ram, 0xb72ee8, 2)` | `(ram, 0xb72ee8, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x744602` | **COPY** | `(ram, 0xb72ee8, 2)` | `(ram, 0xb72ee8, 2)` | Direct copy/assignment of a value |
| 335 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72ee8, 2)` | `(ram, 0xb72ee8, 2), (ram, 0xb72ee8, 2), (ram, 0xb72ee8, 2...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x744602` | **INDIRECT** | `(ram, 0xb72eea, 2)` | `(ram, 0xb72eea, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x744602` | **COPY** | `(ram, 0xb72eea, 2)` | `(ram, 0xb72eea, 2)` | Direct copy/assignment of a value |
| 338 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72eea, 2)` | `(ram, 0xb72eea, 2), (ram, 0xb72eea, 2), (ram, 0xb72eea, 2...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x744602` | **INDIRECT** | `(ram, 0xb72eec, 2)` | `(ram, 0xb72eec, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x744602` | **COPY** | `(ram, 0xb72eec, 2)` | `(ram, 0xb72eec, 2)` | Direct copy/assignment of a value |
| 341 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72eec, 2)` | `(ram, 0xb72eec, 2), (ram, 0xb72eec, 2), (ram, 0xb72eec, 2...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x744602` | **INDIRECT** | `(ram, 0xb72eee, 2)` | `(ram, 0xb72eee, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x744602` | **COPY** | `(ram, 0xb72eee, 2)` | `(ram, 0xb72eee, 2)` | Direct copy/assignment of a value |
| 344 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72eee, 2)` | `(ram, 0xb72eee, 2), (ram, 0xb72eee, 2), (ram, 0xb72eee, 2...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x744602` | **INDIRECT** | `(ram, 0xb72ef0, 2)` | `(ram, 0xb72ef0, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x744602` | **COPY** | `(ram, 0xb72ef0, 2)` | `(ram, 0xb72ef0, 2)` | Direct copy/assignment of a value |
| 347 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72ef0, 2)` | `(ram, 0xb72ef0, 2), (ram, 0xb72ef0, 2), (ram, 0xb72ef0, 2...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x744602` | **INDIRECT** | `(ram, 0xb72ef2, 2)` | `(ram, 0xb72ef2, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x744602` | **COPY** | `(ram, 0xb72ef2, 2)` | `(ram, 0xb72ef2, 2)` | Direct copy/assignment of a value |
| 350 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72ef2, 2)` | `(ram, 0xb72ef2, 2), (ram, 0xb72ef2, 2), (ram, 0xb72ef2, 2...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x744602` | **INDIRECT** | `(ram, 0xb72ef4, 2)` | `(ram, 0xb72ef4, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x744602` | **COPY** | `(ram, 0xb72ef4, 2)` | `(ram, 0xb72ef4, 2)` | Direct copy/assignment of a value |
| 353 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72ef4, 2)` | `(ram, 0xb72ef4, 2), (ram, 0xb72ef4, 2), (ram, 0xb72ef4, 2...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x744602` | **INDIRECT** | `(ram, 0xb72ef6, 2)` | `(ram, 0xb72ef6, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x744602` | **COPY** | `(ram, 0xb72ef6, 2)` | `(ram, 0xb72ef6, 2)` | Direct copy/assignment of a value |
| 356 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72ef6, 2)` | `(ram, 0xb72ef6, 2), (ram, 0xb72ef6, 2), (ram, 0xb72ef6, 2...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x744602` | **INDIRECT** | `(ram, 0xb72ef8, 2)` | `(ram, 0xb72ef8, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x744602` | **COPY** | `(ram, 0xb72ef8, 2)` | `(ram, 0xb72ef8, 2)` | Direct copy/assignment of a value |
| 359 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72ef8, 2)` | `(ram, 0xb72ef8, 2), (ram, 0xb72ef8, 2), (ram, 0xb72ef8, 2...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x744602` | **INDIRECT** | `(ram, 0xb72efa, 2)` | `(ram, 0xb72efa, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x744602` | **COPY** | `(ram, 0xb72efa, 2)` | `(ram, 0xb72efa, 2)` | Direct copy/assignment of a value |
| 362 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72efa, 2)` | `(ram, 0xb72efa, 2), (ram, 0xb72efa, 2), (ram, 0xb72efa, 2...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x744602` | **INDIRECT** | `(ram, 0xb72efc, 2)` | `(ram, 0xb72efc, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x744602` | **COPY** | `(ram, 0xb72efc, 2)` | `(ram, 0xb72efc, 2)` | Direct copy/assignment of a value |
| 365 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72efc, 2)` | `(ram, 0xb72efc, 2), (ram, 0xb72efc, 2), (ram, 0xb72efc, 2...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x744602` | **INDIRECT** | `(ram, 0xb72efe, 2)` | `(ram, 0xb72efe, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x744602` | **COPY** | `(ram, 0xb72efe, 2)` | `(ram, 0xb72efe, 2)` | Direct copy/assignment of a value |
| 368 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72efe, 2)` | `(ram, 0xb72efe, 2), (ram, 0xb72efe, 2), (ram, 0xb72efe, 2...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x744602` | **INDIRECT** | `(ram, 0xb72f00, 2)` | `(ram, 0xb72f00, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x744602` | **COPY** | `(ram, 0xb72f00, 2)` | `(ram, 0xb72f00, 2)` | Direct copy/assignment of a value |
| 371 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72f00, 2)` | `(ram, 0xb72f00, 2), (ram, 0xb72f00, 2), (ram, 0xb72f00, 2...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x744602` | **INDIRECT** | `(ram, 0xb72f02, 2)` | `(ram, 0xb72f02, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x744602` | **COPY** | `(ram, 0xb72f02, 2)` | `(ram, 0xb72f02, 2)` | Direct copy/assignment of a value |
| 374 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72f02, 2)` | `(ram, 0xb72f02, 2), (ram, 0xb72f02, 2), (ram, 0xb72f02, 2...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x744602` | **INDIRECT** | `(ram, 0xb72f04, 2)` | `(ram, 0xb72f04, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x744602` | **COPY** | `(ram, 0xb72f04, 2)` | `(ram, 0xb72f04, 2)` | Direct copy/assignment of a value |
| 377 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72f04, 2)` | `(ram, 0xb72f04, 2), (ram, 0xb72f04, 2), (ram, 0xb72f04, 2...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x744602` | **INDIRECT** | `(ram, 0xb72f06, 2)` | `(ram, 0xb72f06, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x744602` | **COPY** | `(ram, 0xb72f06, 2)` | `(ram, 0xb72f06, 2)` | Direct copy/assignment of a value |
| 380 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72f06, 2)` | `(ram, 0xb72f06, 2), (ram, 0xb72f06, 2), (ram, 0xb72f06, 2...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x744602` | **INDIRECT** | `(ram, 0xb72f08, 2)` | `(ram, 0xb72f08, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x744602` | **COPY** | `(ram, 0xb72f08, 2)` | `(ram, 0xb72f08, 2)` | Direct copy/assignment of a value |
| 383 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72f08, 2)` | `(ram, 0xb72f08, 2), (ram, 0xb72f08, 2), (ram, 0xb72f08, 2...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x744602` | **INDIRECT** | `(ram, 0xb72f0a, 2)` | `(ram, 0xb72f0a, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x744602` | **COPY** | `(ram, 0xb72f0a, 2)` | `(ram, 0xb72f0a, 2)` | Direct copy/assignment of a value |
| 386 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72f0a, 2)` | `(ram, 0xb72f0a, 2), (ram, 0xb72f0a, 2), (ram, 0xb72f0a, 2...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x744602` | **INDIRECT** | `(ram, 0xb72f0c, 2)` | `(ram, 0xb72f0c, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x744602` | **COPY** | `(ram, 0xb72f0c, 2)` | `(ram, 0xb72f0c, 2)` | Direct copy/assignment of a value |
| 389 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72f0c, 2)` | `(ram, 0xb72f0c, 2), (ram, 0xb72f0c, 2), (ram, 0xb72f0c, 2...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x744602` | **INDIRECT** | `(ram, 0xb72f0e, 2)` | `(ram, 0xb72f0e, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x744602` | **COPY** | `(ram, 0xb72f0e, 2)` | `(ram, 0xb72f0e, 2)` | Direct copy/assignment of a value |
| 392 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72f0e, 2)` | `(ram, 0xb72f0e, 2), (ram, 0xb72f0e, 2), (ram, 0xb72f0e, 2...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x744602` | **INDIRECT** | `(ram, 0xb72f10, 2)` | `(ram, 0xb72f10, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x744602` | **COPY** | `(ram, 0xb72f10, 2)` | `(ram, 0xb72f10, 2)` | Direct copy/assignment of a value |
| 395 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72f10, 2)` | `(ram, 0xb72f10, 2), (ram, 0xb72f10, 2), (ram, 0xb72f10, 2...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x744602` | **INDIRECT** | `(ram, 0xb72f12, 2)` | `(ram, 0xb72f12, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x744602` | **COPY** | `(ram, 0xb72f12, 2)` | `(ram, 0xb72f12, 2)` | Direct copy/assignment of a value |
| 398 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72f12, 2)` | `(ram, 0xb72f12, 2), (ram, 0xb72f12, 2), (ram, 0xb72f12, 2...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x744602` | **INDIRECT** | `(ram, 0xb72f14, 2)` | `(ram, 0xb72f14, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x744602` | **COPY** | `(ram, 0xb72f14, 2)` | `(ram, 0xb72f14, 2)` | Direct copy/assignment of a value |
| 401 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72f14, 2)` | `(ram, 0xb72f14, 2), (ram, 0xb72f14, 2), (ram, 0xb72f14, 2...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x744602` | **INDIRECT** | `(ram, 0xb72f16, 2)` | `(ram, 0xb72f16, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x744602` | **COPY** | `(ram, 0xb72f16, 2)` | `(ram, 0xb72f16, 2)` | Direct copy/assignment of a value |
| 404 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72f16, 2)` | `(ram, 0xb72f16, 2), (ram, 0xb72f16, 2), (ram, 0xb72f16, 2...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x744602` | **INDIRECT** | `(ram, 0xb72f18, 2)` | `(ram, 0xb72f18, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x744602` | **COPY** | `(ram, 0xb72f18, 2)` | `(ram, 0xb72f18, 2)` | Direct copy/assignment of a value |
| 407 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72f18, 2)` | `(ram, 0xb72f18, 2), (ram, 0xb72f18, 2), (ram, 0xb72f18, 2...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x744602` | **INDIRECT** | `(ram, 0xb72f1a, 2)` | `(ram, 0xb72f1a, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x744602` | **COPY** | `(ram, 0xb72f1a, 2)` | `(ram, 0xb72f1a, 2)` | Direct copy/assignment of a value |
| 410 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72f1a, 2)` | `(ram, 0xb72f1a, 2), (ram, 0xb72f1a, 2), (ram, 0xb72f1a, 2...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x744602` | **INDIRECT** | `(ram, 0xb72f1c, 2)` | `(ram, 0xb72f1c, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x744602` | **COPY** | `(ram, 0xb72f1c, 2)` | `(ram, 0xb72f1c, 2)` | Direct copy/assignment of a value |
| 413 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72f1c, 2)` | `(ram, 0xb72f1c, 2), (ram, 0xb72f1c, 2), (ram, 0xb72f1c, 2...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x744602` | **INDIRECT** | `(ram, 0xb72f1e, 2)` | `(ram, 0xb72f1e, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x744602` | **COPY** | `(ram, 0xb72f1e, 2)` | `(ram, 0xb72f1e, 2)` | Direct copy/assignment of a value |
| 416 | `0x744602` | **MULTIEQUAL** | `(ram, 0xb72f1e, 2)` | `(ram, 0xb72f1e, 2), (ram, 0xb72f1e, 2), (ram, 0xb72f1e, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 417 | `0x744790` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 418 | `0x744796` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 419 | `0x744796` | **COPY** | `(ram, 0xb72ec8, 2)` | `(ram, 0xb72ec8, 2)` | Direct copy/assignment of a value |
| 420 | `0x744796` | **COPY** | `(ram, 0xb72eca, 2)` | `(ram, 0xb72eca, 2)` | Direct copy/assignment of a value |
| 421 | `0x744796` | **COPY** | `(ram, 0xb72ecc, 2)` | `(ram, 0xb72ecc, 2)` | Direct copy/assignment of a value |
| 422 | `0x744796` | **COPY** | `(ram, 0xb72ece, 2)` | `(ram, 0xb72ece, 2)` | Direct copy/assignment of a value |
| 423 | `0x744796` | **COPY** | `(ram, 0xb72ed0, 2)` | `(ram, 0xb72ed0, 2)` | Direct copy/assignment of a value |
| 424 | `0x744796` | **COPY** | `(ram, 0xb72ed2, 2)` | `(ram, 0xb72ed2, 2)` | Direct copy/assignment of a value |
| 425 | `0x744796` | **COPY** | `(ram, 0xb72ed4, 2)` | `(ram, 0xb72ed4, 2)` | Direct copy/assignment of a value |
| 426 | `0x744796` | **COPY** | `(ram, 0xb72ed6, 2)` | `(ram, 0xb72ed6, 2)` | Direct copy/assignment of a value |
| 427 | `0x744796` | **COPY** | `(ram, 0xb72ed8, 2)` | `(ram, 0xb72ed8, 2)` | Direct copy/assignment of a value |
| 428 | `0x744796` | **COPY** | `(ram, 0xb72eda, 2)` | `(ram, 0xb72eda, 2)` | Direct copy/assignment of a value |
| 429 | `0x744796` | **COPY** | `(ram, 0xb72edc, 2)` | `(ram, 0xb72edc, 2)` | Direct copy/assignment of a value |
| 430 | `0x744796` | **COPY** | `(ram, 0xb72ede, 2)` | `(ram, 0xb72ede, 2)` | Direct copy/assignment of a value |
| 431 | `0x744796` | **COPY** | `(ram, 0xb72ee0, 2)` | `(ram, 0xb72ee0, 2)` | Direct copy/assignment of a value |
| 432 | `0x744796` | **COPY** | `(ram, 0xb72ee2, 2)` | `(ram, 0xb72ee2, 2)` | Direct copy/assignment of a value |
| 433 | `0x744796` | **COPY** | `(ram, 0xb72ee4, 2)` | `(ram, 0xb72ee4, 2)` | Direct copy/assignment of a value |
| 434 | `0x744796` | **COPY** | `(ram, 0xb72ee6, 2)` | `(ram, 0xb72ee6, 2)` | Direct copy/assignment of a value |
| 435 | `0x744796` | **COPY** | `(ram, 0xb72ee8, 2)` | `(ram, 0xb72ee8, 2)` | Direct copy/assignment of a value |
| 436 | `0x744796` | **COPY** | `(ram, 0xb72eea, 2)` | `(ram, 0xb72eea, 2)` | Direct copy/assignment of a value |
| 437 | `0x744796` | **COPY** | `(ram, 0xb72eec, 2)` | `(ram, 0xb72eec, 2)` | Direct copy/assignment of a value |
| 438 | `0x744796` | **COPY** | `(ram, 0xb72eee, 2)` | `(ram, 0xb72eee, 2)` | Direct copy/assignment of a value |
| 439 | `0x744796` | **COPY** | `(ram, 0xb72ef0, 2)` | `(ram, 0xb72ef0, 2)` | Direct copy/assignment of a value |
| 440 | `0x744796` | **COPY** | `(ram, 0xb72ef2, 2)` | `(ram, 0xb72ef2, 2)` | Direct copy/assignment of a value |
| 441 | `0x744796` | **COPY** | `(ram, 0xb72ef4, 2)` | `(ram, 0xb72ef4, 2)` | Direct copy/assignment of a value |
| 442 | `0x744796` | **COPY** | `(ram, 0xb72ef6, 2)` | `(ram, 0xb72ef6, 2)` | Direct copy/assignment of a value |
| 443 | `0x744796` | **COPY** | `(ram, 0xb72ef8, 2)` | `(ram, 0xb72ef8, 2)` | Direct copy/assignment of a value |
| 444 | `0x744796` | **COPY** | `(ram, 0xb72efa, 2)` | `(ram, 0xb72efa, 2)` | Direct copy/assignment of a value |
| 445 | `0x744796` | **COPY** | `(ram, 0xb72efc, 2)` | `(ram, 0xb72efc, 2)` | Direct copy/assignment of a value |
| 446 | `0x744796` | **COPY** | `(ram, 0xb72efe, 2)` | `(ram, 0xb72efe, 2)` | Direct copy/assignment of a value |
| 447 | `0x744796` | **COPY** | `(ram, 0xb72f00, 2)` | `(ram, 0xb72f00, 2)` | Direct copy/assignment of a value |
| 448 | `0x744796` | **COPY** | `(ram, 0xb72f02, 2)` | `(ram, 0xb72f02, 2)` | Direct copy/assignment of a value |
| 449 | `0x744796` | **COPY** | `(ram, 0xb72f04, 2)` | `(ram, 0xb72f04, 2)` | Direct copy/assignment of a value |
| 450 | `0x744796` | **COPY** | `(ram, 0xb72f06, 2)` | `(ram, 0xb72f06, 2)` | Direct copy/assignment of a value |
| 451 | `0x744796` | **COPY** | `(ram, 0xb72f08, 2)` | `(ram, 0xb72f08, 2)` | Direct copy/assignment of a value |
| 452 | `0x744796` | **COPY** | `(ram, 0xb72f0a, 2)` | `(ram, 0xb72f0a, 2)` | Direct copy/assignment of a value |
| 453 | `0x744796` | **COPY** | `(ram, 0xb72f0c, 2)` | `(ram, 0xb72f0c, 2)` | Direct copy/assignment of a value |
| 454 | `0x744796` | **COPY** | `(ram, 0xb72f0e, 2)` | `(ram, 0xb72f0e, 2)` | Direct copy/assignment of a value |
| 455 | `0x744796` | **COPY** | `(ram, 0xb72f10, 2)` | `(ram, 0xb72f10, 2)` | Direct copy/assignment of a value |
| 456 | `0x744796` | **COPY** | `(ram, 0xb72f12, 2)` | `(ram, 0xb72f12, 2)` | Direct copy/assignment of a value |
| 457 | `0x744796` | **COPY** | `(ram, 0xb72f14, 2)` | `(ram, 0xb72f14, 2)` | Direct copy/assignment of a value |
| 458 | `0x744796` | **COPY** | `(ram, 0xb72f16, 2)` | `(ram, 0xb72f16, 2)` | Direct copy/assignment of a value |
| 459 | `0x744796` | **COPY** | `(ram, 0xb72f18, 2)` | `(ram, 0xb72f18, 2)` | Direct copy/assignment of a value |
| 460 | `0x744796` | **COPY** | `(ram, 0xb72f1a, 2)` | `(ram, 0xb72f1a, 2)` | Direct copy/assignment of a value |
| 461 | `0x744796` | **COPY** | `(ram, 0xb72f1c, 2)` | `(ram, 0xb72f1c, 2)` | Direct copy/assignment of a value |
| 462 | `0x744796` | **COPY** | `(ram, 0xb72f1e, 2)` | `(ram, 0xb72f1e, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |