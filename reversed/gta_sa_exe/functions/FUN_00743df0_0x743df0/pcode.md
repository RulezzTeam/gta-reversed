_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00743df0`

> **Function:** `FUN_00743df0` | **Entry:** `0x743df0` | **Total ops:** 2707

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x743df2` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x743df2` | **INDIRECT** | `(ram, 0xb72ec8, 2)` | `(ram, 0xb72ec8, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x743df2` | **INDIRECT** | `(ram, 0xb72eca, 2)` | `(ram, 0xb72eca, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x743df2` | **INDIRECT** | `(ram, 0xb72ecc, 2)` | `(ram, 0xb72ecc, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x743df2` | **INDIRECT** | `(ram, 0xb72ece, 2)` | `(ram, 0xb72ece, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x743df2` | **INDIRECT** | `(ram, 0xb72ed0, 2)` | `(ram, 0xb72ed0, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x743df2` | **INDIRECT** | `(ram, 0xb72ed2, 2)` | `(ram, 0xb72ed2, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x743df2` | **INDIRECT** | `(ram, 0xb72ed4, 2)` | `(ram, 0xb72ed4, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x743df2` | **INDIRECT** | `(ram, 0xb72ed6, 2)` | `(ram, 0xb72ed6, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x743df2` | **INDIRECT** | `(ram, 0xb72ed8, 2)` | `(ram, 0xb72ed8, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x743df2` | **INDIRECT** | `(ram, 0xb72eda, 2)` | `(ram, 0xb72eda, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x743df2` | **INDIRECT** | `(ram, 0xb72edc, 2)` | `(ram, 0xb72edc, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x743df2` | **INDIRECT** | `(ram, 0xb72ede, 2)` | `(ram, 0xb72ede, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x743df2` | **INDIRECT** | `(ram, 0xb72ee0, 2)` | `(ram, 0xb72ee0, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x743df2` | **INDIRECT** | `(ram, 0xb72ee2, 2)` | `(ram, 0xb72ee2, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x743df2` | **INDIRECT** | `(ram, 0xb72ee4, 2)` | `(ram, 0xb72ee4, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x743df2` | **INDIRECT** | `(ram, 0xb72ee6, 2)` | `(ram, 0xb72ee6, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x743df2` | **INDIRECT** | `(ram, 0xb72ee8, 2)` | `(ram, 0xb72ee8, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x743df2` | **INDIRECT** | `(ram, 0xb72eea, 2)` | `(ram, 0xb72eea, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x743df2` | **INDIRECT** | `(ram, 0xb72eec, 2)` | `(ram, 0xb72eec, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x743df2` | **INDIRECT** | `(ram, 0xb72eee, 2)` | `(ram, 0xb72eee, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x743df2` | **INDIRECT** | `(ram, 0xb72ef0, 2)` | `(ram, 0xb72ef0, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x743df2` | **INDIRECT** | `(ram, 0xb72ef2, 2)` | `(ram, 0xb72ef2, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x743df2` | **INDIRECT** | `(ram, 0xb72ef4, 2)` | `(ram, 0xb72ef4, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x743df2` | **INDIRECT** | `(ram, 0xb72ef6, 2)` | `(ram, 0xb72ef6, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x743df2` | **INDIRECT** | `(ram, 0xb72ef8, 2)` | `(ram, 0xb72ef8, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x743df2` | **INDIRECT** | `(ram, 0xb72efa, 2)` | `(ram, 0xb72efa, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x743df2` | **INDIRECT** | `(ram, 0xb72efc, 2)` | `(ram, 0xb72efc, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x743df2` | **INDIRECT** | `(ram, 0xb72efe, 2)` | `(ram, 0xb72efe, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x743df2` | **INDIRECT** | `(ram, 0xb72f00, 2)` | `(ram, 0xb72f00, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x743df2` | **INDIRECT** | `(ram, 0xb72f02, 2)` | `(ram, 0xb72f02, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x743df2` | **INDIRECT** | `(ram, 0xb72f04, 2)` | `(ram, 0xb72f04, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x743df2` | **INDIRECT** | `(ram, 0xb72f06, 2)` | `(ram, 0xb72f06, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x743df2` | **INDIRECT** | `(ram, 0xb72f08, 2)` | `(ram, 0xb72f08, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x743df2` | **INDIRECT** | `(ram, 0xb72f0a, 2)` | `(ram, 0xb72f0a, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x743df2` | **INDIRECT** | `(ram, 0xb72f0c, 2)` | `(ram, 0xb72f0c, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x743df2` | **INDIRECT** | `(ram, 0xb72f0e, 2)` | `(ram, 0xb72f0e, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x743df2` | **INDIRECT** | `(ram, 0xb72f10, 2)` | `(ram, 0xb72f10, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x743df2` | **INDIRECT** | `(ram, 0xb72f12, 2)` | `(ram, 0xb72f12, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x743df2` | **INDIRECT** | `(ram, 0xb72f14, 2)` | `(ram, 0xb72f14, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x743df2` | **INDIRECT** | `(ram, 0xb72f16, 2)` | `(ram, 0xb72f16, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x743df2` | **INDIRECT** | `(ram, 0xb72f18, 2)` | `(ram, 0xb72f18, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x743df2` | **INDIRECT** | `(ram, 0xb72f1a, 2)` | `(ram, 0xb72f1a, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x743df2` | **INDIRECT** | `(ram, 0xb72f1c, 2)` | `(ram, 0xb72f1c, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x743df2` | **INDIRECT** | `(ram, 0xb72f1e, 2)` | `(ram, 0xb72f1e, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x743df2` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x743df9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x1, 4)` | Direct function call |
| 47 | `0x743df9` | **INDIRECT** | `(ram, 0xb72ec8, 2)` | `(ram, 0xb72ec8, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x743df9` | **INDIRECT** | `(ram, 0xb72eca, 2)` | `(ram, 0xb72eca, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x743df9` | **INDIRECT** | `(ram, 0xb72ecc, 2)` | `(ram, 0xb72ecc, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x743df9` | **INDIRECT** | `(ram, 0xb72ece, 2)` | `(ram, 0xb72ece, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x743df9` | **INDIRECT** | `(ram, 0xb72ed0, 2)` | `(ram, 0xb72ed0, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x743df9` | **INDIRECT** | `(ram, 0xb72ed2, 2)` | `(ram, 0xb72ed2, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x743df9` | **INDIRECT** | `(ram, 0xb72ed4, 2)` | `(ram, 0xb72ed4, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x743df9` | **INDIRECT** | `(ram, 0xb72ed6, 2)` | `(ram, 0xb72ed6, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x743df9` | **INDIRECT** | `(ram, 0xb72ed8, 2)` | `(ram, 0xb72ed8, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x743df9` | **INDIRECT** | `(ram, 0xb72eda, 2)` | `(ram, 0xb72eda, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x743df9` | **INDIRECT** | `(ram, 0xb72edc, 2)` | `(ram, 0xb72edc, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x743df9` | **INDIRECT** | `(ram, 0xb72ede, 2)` | `(ram, 0xb72ede, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x743df9` | **INDIRECT** | `(ram, 0xb72ee0, 2)` | `(ram, 0xb72ee0, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x743df9` | **INDIRECT** | `(ram, 0xb72ee2, 2)` | `(ram, 0xb72ee2, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x743df9` | **INDIRECT** | `(ram, 0xb72ee4, 2)` | `(ram, 0xb72ee4, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x743df9` | **INDIRECT** | `(ram, 0xb72ee6, 2)` | `(ram, 0xb72ee6, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x743df9` | **INDIRECT** | `(ram, 0xb72ee8, 2)` | `(ram, 0xb72ee8, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x743df9` | **INDIRECT** | `(ram, 0xb72eea, 2)` | `(ram, 0xb72eea, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x743df9` | **INDIRECT** | `(ram, 0xb72eec, 2)` | `(ram, 0xb72eec, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x743df9` | **INDIRECT** | `(ram, 0xb72eee, 2)` | `(ram, 0xb72eee, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x743df9` | **INDIRECT** | `(ram, 0xb72ef0, 2)` | `(ram, 0xb72ef0, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x743df9` | **INDIRECT** | `(ram, 0xb72ef2, 2)` | `(ram, 0xb72ef2, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x743df9` | **INDIRECT** | `(ram, 0xb72ef4, 2)` | `(ram, 0xb72ef4, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x743df9` | **INDIRECT** | `(ram, 0xb72ef6, 2)` | `(ram, 0xb72ef6, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x743df9` | **INDIRECT** | `(ram, 0xb72ef8, 2)` | `(ram, 0xb72ef8, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x743df9` | **INDIRECT** | `(ram, 0xb72efa, 2)` | `(ram, 0xb72efa, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x743df9` | **INDIRECT** | `(ram, 0xb72efc, 2)` | `(ram, 0xb72efc, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x743df9` | **INDIRECT** | `(ram, 0xb72efe, 2)` | `(ram, 0xb72efe, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x743df9` | **INDIRECT** | `(ram, 0xb72f00, 2)` | `(ram, 0xb72f00, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x743df9` | **INDIRECT** | `(ram, 0xb72f02, 2)` | `(ram, 0xb72f02, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x743df9` | **INDIRECT** | `(ram, 0xb72f04, 2)` | `(ram, 0xb72f04, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x743df9` | **INDIRECT** | `(ram, 0xb72f06, 2)` | `(ram, 0xb72f06, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x743df9` | **INDIRECT** | `(ram, 0xb72f08, 2)` | `(ram, 0xb72f08, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x743df9` | **INDIRECT** | `(ram, 0xb72f0a, 2)` | `(ram, 0xb72f0a, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x743df9` | **INDIRECT** | `(ram, 0xb72f0c, 2)` | `(ram, 0xb72f0c, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x743df9` | **INDIRECT** | `(ram, 0xb72f0e, 2)` | `(ram, 0xb72f0e, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x743df9` | **INDIRECT** | `(ram, 0xb72f10, 2)` | `(ram, 0xb72f10, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x743df9` | **INDIRECT** | `(ram, 0xb72f12, 2)` | `(ram, 0xb72f12, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x743df9` | **INDIRECT** | `(ram, 0xb72f14, 2)` | `(ram, 0xb72f14, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x743df9` | **INDIRECT** | `(ram, 0xb72f16, 2)` | `(ram, 0xb72f16, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x743df9` | **INDIRECT** | `(ram, 0xb72f18, 2)` | `(ram, 0xb72f18, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x743df9` | **INDIRECT** | `(ram, 0xb72f1a, 2)` | `(ram, 0xb72f1a, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x743df9` | **INDIRECT** | `(ram, 0xb72f1c, 2)` | `(ram, 0xb72f1c, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x743df9` | **INDIRECT** | `(ram, 0xb72f1e, 2)` | `(ram, 0xb72f1e, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x743df9` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x743e02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 93 | `0x743e07` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 94 | `0x743e0d` | **CBRANCH** | `` | `(ram, 0x7442d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x743e22` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 96 | `0x743e2e` | **COPY** | `(ram, 0xb72ec8, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x743e35` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 98 | `0x743e3f` | **COPY** | `(ram, 0xb72eca, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x743e46` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 100 | `0x743e50` | **COPY** | `(ram, 0xb72ecc, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x743e57` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 102 | `0x743e61` | **COPY** | `(ram, 0xb72ece, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x743e68` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 104 | `0x743e72` | **COPY** | `(ram, 0xb72ed0, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x743e79` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 106 | `0x743e83` | **COPY** | `(ram, 0xb72ed2, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x743e8a` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 108 | `0x743e94` | **COPY** | `(ram, 0xb72ed4, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x743e9b` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 110 | `0x743ea5` | **COPY** | `(ram, 0xb72ed6, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x743eac` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 112 | `0x743eb6` | **COPY** | `(ram, 0xb72ed8, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x743ebd` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 114 | `0x743ec7` | **COPY** | `(ram, 0xb72eda, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x743ece` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 116 | `0x743ed8` | **COPY** | `(ram, 0xb72edc, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x743edf` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 118 | `0x743ee9` | **COPY** | `(ram, 0xb72ee2, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x743ef0` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 120 | `0x743efa` | **COPY** | `(ram, 0xb72eee, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x743f01` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 122 | `0x743f0b` | **COPY** | `(ram, 0xb72ef0, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x743f12` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 124 | `0x743f1c` | **COPY** | `(ram, 0xb72ef2, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x743f23` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 126 | `0x743f2d` | **COPY** | `(ram, 0xb72ef4, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x743f34` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 128 | `0x743f3e` | **COPY** | `(ram, 0xb72ef6, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x743f45` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 130 | `0x743f4f` | **COPY** | `(ram, 0xb72ef8, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x743f56` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 132 | `0x743f60` | **COPY** | `(ram, 0xb72efa, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x743f67` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 134 | `0x743f71` | **COPY** | `(ram, 0xb72efc, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x743f78` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 136 | `0x743f82` | **COPY** | `(ram, 0xb72efe, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x743f89` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 138 | `0x743f93` | **COPY** | `(ram, 0xb72f00, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x743f9a` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 140 | `0x743fa4` | **COPY** | `(ram, 0xb72f02, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x743fab` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 142 | `0x743fb5` | **COPY** | `(ram, 0xb72ee4, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x743fbc` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 144 | `0x743fc6` | **COPY** | `(ram, 0xb72ee6, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x743fcd` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 146 | `0x743fd7` | **COPY** | `(ram, 0xb72ee8, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x743fde` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 148 | `0x743fe8` | **COPY** | `(ram, 0xb72eec, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x743fef` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 150 | `0x743ff9` | **COPY** | `(ram, 0xb72eea, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x744000` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 152 | `0x74400a` | **COPY** | `(ram, 0xb72f0a, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x744011` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 154 | `0x74401b` | **COPY** | `(ram, 0xb72ede, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x744022` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 156 | `0x74402c` | **COPY** | `(ram, 0xb72ee0, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x744033` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 158 | `0x74403d` | **COPY** | `(ram, 0xb72f04, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x744044` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 160 | `0x74404e` | **COPY** | `(ram, 0xb72f06, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x744055` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 162 | `0x74405f` | **COPY** | `(ram, 0xb72f08, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x744066` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 164 | `0x744070` | **COPY** | `(ram, 0xb72f0c, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x744077` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 166 | `0x744081` | **COPY** | `(ram, 0xb72f10, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x744088` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 168 | `0x744092` | **COPY** | `(ram, 0xb72f0e, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x744099` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 170 | `0x7440a3` | **COPY** | `(ram, 0xb72f12, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x7440aa` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 172 | `0x7440b1` | **COPY** | `(ram, 0xb72f14, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x7440b8` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 174 | `0x7440bf` | **COPY** | `(ram, 0xb72f16, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x7440c6` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 176 | `0x7440cd` | **COPY** | `(ram, 0xb72f18, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x7440d4` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 178 | `0x7440db` | **COPY** | `(ram, 0xb72f1a, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x7440e2` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 180 | `0x7440e9` | **COPY** | `(ram, 0xb72f1c, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x7440f0` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 182 | `0x7440f7` | **COPY** | `(ram, 0xb72f1e, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x7440fe` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 184 | `0x744105` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 185 | `0x744105` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a5, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 186 | `0x744105` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b1, 4), (const, 0xff, 2)` | Store value to memory address |
| 187 | `0x744105` | **INDIRECT** | `(ram, 0xb72ec8, 2)` | `(ram, 0xb72ec8, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x744105` | **INDIRECT** | `(ram, 0xb72eca, 2)` | `(ram, 0xb72eca, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x744105` | **INDIRECT** | `(ram, 0xb72ecc, 2)` | `(ram, 0xb72ecc, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x744105` | **INDIRECT** | `(ram, 0xb72ece, 2)` | `(ram, 0xb72ece, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x744105` | **INDIRECT** | `(ram, 0xb72ed0, 2)` | `(ram, 0xb72ed0, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x744105` | **INDIRECT** | `(ram, 0xb72ed2, 2)` | `(ram, 0xb72ed2, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x744105` | **INDIRECT** | `(ram, 0xb72ed4, 2)` | `(ram, 0xb72ed4, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x744105` | **INDIRECT** | `(ram, 0xb72ed6, 2)` | `(ram, 0xb72ed6, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x744105` | **INDIRECT** | `(ram, 0xb72ed8, 2)` | `(ram, 0xb72ed8, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x744105` | **INDIRECT** | `(ram, 0xb72eda, 2)` | `(ram, 0xb72eda, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x744105` | **INDIRECT** | `(ram, 0xb72edc, 2)` | `(ram, 0xb72edc, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x744105` | **INDIRECT** | `(ram, 0xb72ede, 2)` | `(ram, 0xb72ede, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x744105` | **INDIRECT** | `(ram, 0xb72ee0, 2)` | `(ram, 0xb72ee0, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x744105` | **INDIRECT** | `(ram, 0xb72ee2, 2)` | `(ram, 0xb72ee2, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x744105` | **INDIRECT** | `(ram, 0xb72ee4, 2)` | `(ram, 0xb72ee4, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x744105` | **INDIRECT** | `(ram, 0xb72ee6, 2)` | `(ram, 0xb72ee6, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x744105` | **INDIRECT** | `(ram, 0xb72ee8, 2)` | `(ram, 0xb72ee8, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x744105` | **INDIRECT** | `(ram, 0xb72eea, 2)` | `(ram, 0xb72eea, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x744105` | **INDIRECT** | `(ram, 0xb72eec, 2)` | `(ram, 0xb72eec, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x744105` | **INDIRECT** | `(ram, 0xb72eee, 2)` | `(ram, 0xb72eee, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x744105` | **INDIRECT** | `(ram, 0xb72ef0, 2)` | `(ram, 0xb72ef0, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x744105` | **INDIRECT** | `(ram, 0xb72ef2, 2)` | `(ram, 0xb72ef2, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x744105` | **INDIRECT** | `(ram, 0xb72ef4, 2)` | `(ram, 0xb72ef4, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x744105` | **INDIRECT** | `(ram, 0xb72ef6, 2)` | `(ram, 0xb72ef6, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x744105` | **INDIRECT** | `(ram, 0xb72ef8, 2)` | `(ram, 0xb72ef8, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x744105` | **INDIRECT** | `(ram, 0xb72efa, 2)` | `(ram, 0xb72efa, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x744105` | **INDIRECT** | `(ram, 0xb72efc, 2)` | `(ram, 0xb72efc, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x744105` | **INDIRECT** | `(ram, 0xb72efe, 2)` | `(ram, 0xb72efe, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x744105` | **INDIRECT** | `(ram, 0xb72f00, 2)` | `(ram, 0xb72f00, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x744105` | **INDIRECT** | `(ram, 0xb72f02, 2)` | `(ram, 0xb72f02, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x744105` | **INDIRECT** | `(ram, 0xb72f04, 2)` | `(ram, 0xb72f04, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x744105` | **INDIRECT** | `(ram, 0xb72f06, 2)` | `(ram, 0xb72f06, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x744105` | **INDIRECT** | `(ram, 0xb72f08, 2)` | `(ram, 0xb72f08, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x744105` | **INDIRECT** | `(ram, 0xb72f0a, 2)` | `(ram, 0xb72f0a, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x744105` | **INDIRECT** | `(ram, 0xb72f0c, 2)` | `(ram, 0xb72f0c, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x744105` | **INDIRECT** | `(ram, 0xb72f0e, 2)` | `(ram, 0xb72f0e, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x744105` | **INDIRECT** | `(ram, 0xb72f10, 2)` | `(ram, 0xb72f10, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x744105` | **INDIRECT** | `(ram, 0xb72f12, 2)` | `(ram, 0xb72f12, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x744105` | **INDIRECT** | `(ram, 0xb72f14, 2)` | `(ram, 0xb72f14, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x744105` | **INDIRECT** | `(ram, 0xb72f16, 2)` | `(ram, 0xb72f16, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x744105` | **INDIRECT** | `(ram, 0xb72f18, 2)` | `(ram, 0xb72f18, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x744105` | **INDIRECT** | `(ram, 0xb72f1a, 2)` | `(ram, 0xb72f1a, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x744105` | **INDIRECT** | `(ram, 0xb72f1c, 2)` | `(ram, 0xb72f1c, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x744105` | **INDIRECT** | `(ram, 0xb72f1e, 2)` | `(ram, 0xb72f1e, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x744105` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x744105` | **PTRSUB** | `(unique, 0x100000a5, 4)` | `(const, 0x0, 4), (const, 0xb724de, 4)` | Pointer subtraction or struct field offset access |
| 233 | `0x744105` | **CAST** | `(unique, 0x100000b1, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x74410d` | **BRANCH** | `` | `(ram, 0x744120, 1)` | Unconditional jump to target address |
| | | | | | |
| 235 | `0x744116` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0xff, 4)` | Signed integer less-than (<) |
| 236 | `0x744116` | **CBRANCH** | `` | `(ram, 0x744120, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x744118` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 238 | `0x744118` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a9, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 239 | `0x744118` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ad, 4), (const, 0xff, 2)` | Store value to memory address |
| 240 | `0x744118` | **INDIRECT** | `(ram, 0xb72ec8, 2)` | `(ram, 0xb72ec8, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x744118` | **INDIRECT** | `(ram, 0xb72eca, 2)` | `(ram, 0xb72eca, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x744118` | **INDIRECT** | `(ram, 0xb72ecc, 2)` | `(ram, 0xb72ecc, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x744118` | **INDIRECT** | `(ram, 0xb72ece, 2)` | `(ram, 0xb72ece, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x744118` | **INDIRECT** | `(ram, 0xb72ed0, 2)` | `(ram, 0xb72ed0, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x744118` | **INDIRECT** | `(ram, 0xb72ed2, 2)` | `(ram, 0xb72ed2, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x744118` | **INDIRECT** | `(ram, 0xb72ed4, 2)` | `(ram, 0xb72ed4, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x744118` | **INDIRECT** | `(ram, 0xb72ed6, 2)` | `(ram, 0xb72ed6, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x744118` | **INDIRECT** | `(ram, 0xb72ed8, 2)` | `(ram, 0xb72ed8, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x744118` | **INDIRECT** | `(ram, 0xb72eda, 2)` | `(ram, 0xb72eda, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x744118` | **INDIRECT** | `(ram, 0xb72edc, 2)` | `(ram, 0xb72edc, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x744118` | **INDIRECT** | `(ram, 0xb72ede, 2)` | `(ram, 0xb72ede, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x744118` | **INDIRECT** | `(ram, 0xb72ee0, 2)` | `(ram, 0xb72ee0, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x744118` | **INDIRECT** | `(ram, 0xb72ee2, 2)` | `(ram, 0xb72ee2, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x744118` | **INDIRECT** | `(ram, 0xb72ee4, 2)` | `(ram, 0xb72ee4, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x744118` | **INDIRECT** | `(ram, 0xb72ee6, 2)` | `(ram, 0xb72ee6, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x744118` | **INDIRECT** | `(ram, 0xb72ee8, 2)` | `(ram, 0xb72ee8, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x744118` | **INDIRECT** | `(ram, 0xb72eea, 2)` | `(ram, 0xb72eea, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x744118` | **INDIRECT** | `(ram, 0xb72eec, 2)` | `(ram, 0xb72eec, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x744118` | **INDIRECT** | `(ram, 0xb72eee, 2)` | `(ram, 0xb72eee, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x744118` | **INDIRECT** | `(ram, 0xb72ef0, 2)` | `(ram, 0xb72ef0, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x744118` | **INDIRECT** | `(ram, 0xb72ef2, 2)` | `(ram, 0xb72ef2, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x744118` | **INDIRECT** | `(ram, 0xb72ef4, 2)` | `(ram, 0xb72ef4, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x744118` | **INDIRECT** | `(ram, 0xb72ef6, 2)` | `(ram, 0xb72ef6, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x744118` | **INDIRECT** | `(ram, 0xb72ef8, 2)` | `(ram, 0xb72ef8, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x744118` | **INDIRECT** | `(ram, 0xb72efa, 2)` | `(ram, 0xb72efa, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x744118` | **INDIRECT** | `(ram, 0xb72efc, 2)` | `(ram, 0xb72efc, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x744118` | **INDIRECT** | `(ram, 0xb72efe, 2)` | `(ram, 0xb72efe, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x744118` | **INDIRECT** | `(ram, 0xb72f00, 2)` | `(ram, 0xb72f00, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x744118` | **INDIRECT** | `(ram, 0xb72f02, 2)` | `(ram, 0xb72f02, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x744118` | **INDIRECT** | `(ram, 0xb72f04, 2)` | `(ram, 0xb72f04, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x744118` | **INDIRECT** | `(ram, 0xb72f06, 2)` | `(ram, 0xb72f06, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x744118` | **INDIRECT** | `(ram, 0xb72f08, 2)` | `(ram, 0xb72f08, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x744118` | **INDIRECT** | `(ram, 0xb72f0a, 2)` | `(ram, 0xb72f0a, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x744118` | **INDIRECT** | `(ram, 0xb72f0c, 2)` | `(ram, 0xb72f0c, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x744118` | **INDIRECT** | `(ram, 0xb72f0e, 2)` | `(ram, 0xb72f0e, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x744118` | **INDIRECT** | `(ram, 0xb72f10, 2)` | `(ram, 0xb72f10, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x744118` | **INDIRECT** | `(ram, 0xb72f12, 2)` | `(ram, 0xb72f12, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x744118` | **INDIRECT** | `(ram, 0xb72f14, 2)` | `(ram, 0xb72f14, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x744118` | **INDIRECT** | `(ram, 0xb72f16, 2)` | `(ram, 0xb72f16, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x744118` | **INDIRECT** | `(ram, 0xb72f18, 2)` | `(ram, 0xb72f18, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x744118` | **INDIRECT** | `(ram, 0xb72f1a, 2)` | `(ram, 0xb72f1a, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x744118` | **INDIRECT** | `(ram, 0xb72f1c, 2)` | `(ram, 0xb72f1c, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x744118` | **INDIRECT** | `(ram, 0xb72f1e, 2)` | `(ram, 0xb72f1e, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x744118` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x744118` | **PTRSUB** | `(unique, 0x100000a9, 4)` | `(const, 0x0, 4), (const, 0xb72cc8, 4)` | Pointer subtraction or struct field offset access |
| 286 | `0x744118` | **CAST** | `(unique, 0x100000ad, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72ec8, 2)` | `(ram, 0xb72ec8, 2), (ram, 0xb72ec8, 2), (ram, 0xb72ec8, 2...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72eca, 2)` | `(ram, 0xb72eca, 2), (ram, 0xb72eca, 2), (ram, 0xb72eca, 2...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72ecc, 2)` | `(ram, 0xb72ecc, 2), (ram, 0xb72ecc, 2), (ram, 0xb72ecc, 2...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72ece, 2)` | `(ram, 0xb72ece, 2), (ram, 0xb72ece, 2), (ram, 0xb72ece, 2...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72ed0, 2)` | `(ram, 0xb72ed0, 2), (ram, 0xb72ed0, 2), (ram, 0xb72ed0, 2...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72ed2, 2)` | `(ram, 0xb72ed2, 2), (ram, 0xb72ed2, 2), (ram, 0xb72ed2, 2...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72ed4, 2)` | `(ram, 0xb72ed4, 2), (ram, 0xb72ed4, 2), (ram, 0xb72ed4, 2...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72ed6, 2)` | `(ram, 0xb72ed6, 2), (ram, 0xb72ed6, 2), (ram, 0xb72ed6, 2...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72ed8, 2)` | `(ram, 0xb72ed8, 2), (ram, 0xb72ed8, 2), (ram, 0xb72ed8, 2...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72eda, 2)` | `(ram, 0xb72eda, 2), (ram, 0xb72eda, 2), (ram, 0xb72eda, 2...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72edc, 2)` | `(ram, 0xb72edc, 2), (ram, 0xb72edc, 2), (ram, 0xb72edc, 2...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72ede, 2)` | `(ram, 0xb72ede, 2), (ram, 0xb72ede, 2), (ram, 0xb72ede, 2...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72ee0, 2)` | `(ram, 0xb72ee0, 2), (ram, 0xb72ee0, 2), (ram, 0xb72ee0, 2...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72ee2, 2)` | `(ram, 0xb72ee2, 2), (ram, 0xb72ee2, 2), (ram, 0xb72ee2, 2...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72ee4, 2)` | `(ram, 0xb72ee4, 2), (ram, 0xb72ee4, 2), (ram, 0xb72ee4, 2...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72ee6, 2)` | `(ram, 0xb72ee6, 2), (ram, 0xb72ee6, 2), (ram, 0xb72ee6, 2...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72ee8, 2)` | `(ram, 0xb72ee8, 2), (ram, 0xb72ee8, 2), (ram, 0xb72ee8, 2...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72eea, 2)` | `(ram, 0xb72eea, 2), (ram, 0xb72eea, 2), (ram, 0xb72eea, 2...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72eec, 2)` | `(ram, 0xb72eec, 2), (ram, 0xb72eec, 2), (ram, 0xb72eec, 2...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72eee, 2)` | `(ram, 0xb72eee, 2), (ram, 0xb72eee, 2), (ram, 0xb72eee, 2...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72ef0, 2)` | `(ram, 0xb72ef0, 2), (ram, 0xb72ef0, 2), (ram, 0xb72ef0, 2...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72ef2, 2)` | `(ram, 0xb72ef2, 2), (ram, 0xb72ef2, 2), (ram, 0xb72ef2, 2...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72ef4, 2)` | `(ram, 0xb72ef4, 2), (ram, 0xb72ef4, 2), (ram, 0xb72ef4, 2...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72ef6, 2)` | `(ram, 0xb72ef6, 2), (ram, 0xb72ef6, 2), (ram, 0xb72ef6, 2...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72ef8, 2)` | `(ram, 0xb72ef8, 2), (ram, 0xb72ef8, 2), (ram, 0xb72ef8, 2...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72efa, 2)` | `(ram, 0xb72efa, 2), (ram, 0xb72efa, 2), (ram, 0xb72efa, 2...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72efc, 2)` | `(ram, 0xb72efc, 2), (ram, 0xb72efc, 2), (ram, 0xb72efc, 2...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72efe, 2)` | `(ram, 0xb72efe, 2), (ram, 0xb72efe, 2), (ram, 0xb72efe, 2...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72f00, 2)` | `(ram, 0xb72f00, 2), (ram, 0xb72f00, 2), (ram, 0xb72f00, 2...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72f02, 2)` | `(ram, 0xb72f02, 2), (ram, 0xb72f02, 2), (ram, 0xb72f02, 2...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72f04, 2)` | `(ram, 0xb72f04, 2), (ram, 0xb72f04, 2), (ram, 0xb72f04, 2...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72f06, 2)` | `(ram, 0xb72f06, 2), (ram, 0xb72f06, 2), (ram, 0xb72f06, 2...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72f08, 2)` | `(ram, 0xb72f08, 2), (ram, 0xb72f08, 2), (ram, 0xb72f08, 2...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72f0a, 2)` | `(ram, 0xb72f0a, 2), (ram, 0xb72f0a, 2), (ram, 0xb72f0a, 2...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72f0c, 2)` | `(ram, 0xb72f0c, 2), (ram, 0xb72f0c, 2), (ram, 0xb72f0c, 2...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72f0e, 2)` | `(ram, 0xb72f0e, 2), (ram, 0xb72f0e, 2), (ram, 0xb72f0e, 2...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72f10, 2)` | `(ram, 0xb72f10, 2), (ram, 0xb72f10, 2), (ram, 0xb72f10, 2...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72f12, 2)` | `(ram, 0xb72f12, 2), (ram, 0xb72f12, 2), (ram, 0xb72f12, 2...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72f14, 2)` | `(ram, 0xb72f14, 2), (ram, 0xb72f14, 2), (ram, 0xb72f14, 2...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72f16, 2)` | `(ram, 0xb72f16, 2), (ram, 0xb72f16, 2), (ram, 0xb72f16, 2...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72f18, 2)` | `(ram, 0xb72f18, 2), (ram, 0xb72f18, 2), (ram, 0xb72f18, 2...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72f1a, 2)` | `(ram, 0xb72f1a, 2), (ram, 0xb72f1a, 2), (ram, 0xb72f1a, 2...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72f1c, 2)` | `(ram, 0xb72f1c, 2), (ram, 0xb72f1c, 2), (ram, 0xb72f1c, 2...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb72f1e, 2)` | `(ram, 0xb72f1e, 2), (ram, 0xb72f1e, 2), (ram, 0xb72f1e, 2...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x744120` | **MULTIEQUAL** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (ram, 0xb73400, 1), (ram, 0xb73400, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 332 | `0x744127` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb73400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 333 | `0x74412a` | **CBRANCH** | `` | `(ram, 0x7442d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x744130` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer equality comparison (==) |
| | | | | | |
| 335 | `0x744133` | **CBRANCH** | `` | `(ram, 0x744141, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x744135` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer addition |
| 337 | `0x744135` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x80, 2)` | Store value to memory address |
| 338 | `0x744135` | **INDIRECT** | `(ram, 0xb72ec8, 2)` | `(ram, 0xb72ec8, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x744135` | **INDIRECT** | `(ram, 0xb72eca, 2)` | `(ram, 0xb72eca, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x744135` | **INDIRECT** | `(ram, 0xb72ecc, 2)` | `(ram, 0xb72ecc, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x744135` | **INDIRECT** | `(ram, 0xb72ece, 2)` | `(ram, 0xb72ece, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x744135` | **INDIRECT** | `(ram, 0xb72ed0, 2)` | `(ram, 0xb72ed0, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x744135` | **INDIRECT** | `(ram, 0xb72ed2, 2)` | `(ram, 0xb72ed2, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x744135` | **INDIRECT** | `(ram, 0xb72ed4, 2)` | `(ram, 0xb72ed4, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x744135` | **INDIRECT** | `(ram, 0xb72ed6, 2)` | `(ram, 0xb72ed6, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x744135` | **INDIRECT** | `(ram, 0xb72ed8, 2)` | `(ram, 0xb72ed8, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x744135` | **INDIRECT** | `(ram, 0xb72eda, 2)` | `(ram, 0xb72eda, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x744135` | **INDIRECT** | `(ram, 0xb72edc, 2)` | `(ram, 0xb72edc, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x744135` | **INDIRECT** | `(ram, 0xb72ede, 2)` | `(ram, 0xb72ede, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x744135` | **INDIRECT** | `(ram, 0xb72ee0, 2)` | `(ram, 0xb72ee0, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x744135` | **INDIRECT** | `(ram, 0xb72ee2, 2)` | `(ram, 0xb72ee2, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x744135` | **INDIRECT** | `(ram, 0xb72ee4, 2)` | `(ram, 0xb72ee4, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x744135` | **INDIRECT** | `(ram, 0xb72ee6, 2)` | `(ram, 0xb72ee6, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x744135` | **INDIRECT** | `(ram, 0xb72ee8, 2)` | `(ram, 0xb72ee8, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x744135` | **INDIRECT** | `(ram, 0xb72eea, 2)` | `(ram, 0xb72eea, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x744135` | **INDIRECT** | `(ram, 0xb72eec, 2)` | `(ram, 0xb72eec, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x744135` | **INDIRECT** | `(ram, 0xb72eee, 2)` | `(ram, 0xb72eee, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x744135` | **INDIRECT** | `(ram, 0xb72ef0, 2)` | `(ram, 0xb72ef0, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x744135` | **INDIRECT** | `(ram, 0xb72ef2, 2)` | `(ram, 0xb72ef2, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x744135` | **INDIRECT** | `(ram, 0xb72ef4, 2)` | `(ram, 0xb72ef4, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x744135` | **INDIRECT** | `(ram, 0xb72ef6, 2)` | `(ram, 0xb72ef6, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x744135` | **INDIRECT** | `(ram, 0xb72ef8, 2)` | `(ram, 0xb72ef8, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x744135` | **INDIRECT** | `(ram, 0xb72efa, 2)` | `(ram, 0xb72efa, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x744135` | **INDIRECT** | `(ram, 0xb72efc, 2)` | `(ram, 0xb72efc, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x744135` | **INDIRECT** | `(ram, 0xb72efe, 2)` | `(ram, 0xb72efe, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x744135` | **INDIRECT** | `(ram, 0xb72f00, 2)` | `(ram, 0xb72f00, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x744135` | **INDIRECT** | `(ram, 0xb72f02, 2)` | `(ram, 0xb72f02, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x744135` | **INDIRECT** | `(ram, 0xb72f04, 2)` | `(ram, 0xb72f04, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x744135` | **INDIRECT** | `(ram, 0xb72f06, 2)` | `(ram, 0xb72f06, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x744135` | **INDIRECT** | `(ram, 0xb72f08, 2)` | `(ram, 0xb72f08, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x744135` | **INDIRECT** | `(ram, 0xb72f0a, 2)` | `(ram, 0xb72f0a, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x744135` | **INDIRECT** | `(ram, 0xb72f0c, 2)` | `(ram, 0xb72f0c, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x744135` | **INDIRECT** | `(ram, 0xb72f0e, 2)` | `(ram, 0xb72f0e, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x744135` | **INDIRECT** | `(ram, 0xb72f10, 2)` | `(ram, 0xb72f10, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x744135` | **INDIRECT** | `(ram, 0xb72f12, 2)` | `(ram, 0xb72f12, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x744135` | **INDIRECT** | `(ram, 0xb72f14, 2)` | `(ram, 0xb72f14, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x744135` | **INDIRECT** | `(ram, 0xb72f16, 2)` | `(ram, 0xb72f16, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x744135` | **INDIRECT** | `(ram, 0xb72f18, 2)` | `(ram, 0xb72f18, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x744135` | **INDIRECT** | `(ram, 0xb72f1a, 2)` | `(ram, 0xb72f1a, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x744135` | **INDIRECT** | `(ram, 0xb72f1c, 2)` | `(ram, 0xb72f1c, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x744135` | **INDIRECT** | `(ram, 0xb72f1e, 2)` | `(ram, 0xb72f1e, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x744135` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x744135` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x74413b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 385 | `0x744140` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 386 | `0x744140` | **COPY** | `(ram, 0xb72ec8, 2)` | `(ram, 0xb72ec8, 2)` | Direct copy/assignment of a value |
| 387 | `0x744140` | **COPY** | `(ram, 0xb72eca, 2)` | `(ram, 0xb72eca, 2)` | Direct copy/assignment of a value |
| 388 | `0x744140` | **COPY** | `(ram, 0xb72ecc, 2)` | `(ram, 0xb72ecc, 2)` | Direct copy/assignment of a value |
| 389 | `0x744140` | **COPY** | `(ram, 0xb72ece, 2)` | `(ram, 0xb72ece, 2)` | Direct copy/assignment of a value |
| 390 | `0x744140` | **COPY** | `(ram, 0xb72ed0, 2)` | `(ram, 0xb72ed0, 2)` | Direct copy/assignment of a value |
| 391 | `0x744140` | **COPY** | `(ram, 0xb72ed2, 2)` | `(ram, 0xb72ed2, 2)` | Direct copy/assignment of a value |
| 392 | `0x744140` | **COPY** | `(ram, 0xb72ed4, 2)` | `(ram, 0xb72ed4, 2)` | Direct copy/assignment of a value |
| 393 | `0x744140` | **COPY** | `(ram, 0xb72ed6, 2)` | `(ram, 0xb72ed6, 2)` | Direct copy/assignment of a value |
| 394 | `0x744140` | **COPY** | `(ram, 0xb72ed8, 2)` | `(ram, 0xb72ed8, 2)` | Direct copy/assignment of a value |
| 395 | `0x744140` | **COPY** | `(ram, 0xb72eda, 2)` | `(ram, 0xb72eda, 2)` | Direct copy/assignment of a value |
| 396 | `0x744140` | **COPY** | `(ram, 0xb72edc, 2)` | `(ram, 0xb72edc, 2)` | Direct copy/assignment of a value |
| 397 | `0x744140` | **COPY** | `(ram, 0xb72ede, 2)` | `(ram, 0xb72ede, 2)` | Direct copy/assignment of a value |
| 398 | `0x744140` | **COPY** | `(ram, 0xb72ee0, 2)` | `(ram, 0xb72ee0, 2)` | Direct copy/assignment of a value |
| 399 | `0x744140` | **COPY** | `(ram, 0xb72ee2, 2)` | `(ram, 0xb72ee2, 2)` | Direct copy/assignment of a value |
| 400 | `0x744140` | **COPY** | `(ram, 0xb72ee4, 2)` | `(ram, 0xb72ee4, 2)` | Direct copy/assignment of a value |
| 401 | `0x744140` | **COPY** | `(ram, 0xb72ee6, 2)` | `(ram, 0xb72ee6, 2)` | Direct copy/assignment of a value |
| 402 | `0x744140` | **COPY** | `(ram, 0xb72ee8, 2)` | `(ram, 0xb72ee8, 2)` | Direct copy/assignment of a value |
| 403 | `0x744140` | **COPY** | `(ram, 0xb72eea, 2)` | `(ram, 0xb72eea, 2)` | Direct copy/assignment of a value |
| 404 | `0x744140` | **COPY** | `(ram, 0xb72eec, 2)` | `(ram, 0xb72eec, 2)` | Direct copy/assignment of a value |
| 405 | `0x744140` | **COPY** | `(ram, 0xb72eee, 2)` | `(ram, 0xb72eee, 2)` | Direct copy/assignment of a value |
| 406 | `0x744140` | **COPY** | `(ram, 0xb72ef0, 2)` | `(ram, 0xb72ef0, 2)` | Direct copy/assignment of a value |
| 407 | `0x744140` | **COPY** | `(ram, 0xb72ef2, 2)` | `(ram, 0xb72ef2, 2)` | Direct copy/assignment of a value |
| 408 | `0x744140` | **COPY** | `(ram, 0xb72ef4, 2)` | `(ram, 0xb72ef4, 2)` | Direct copy/assignment of a value |
| 409 | `0x744140` | **COPY** | `(ram, 0xb72ef6, 2)` | `(ram, 0xb72ef6, 2)` | Direct copy/assignment of a value |
| 410 | `0x744140` | **COPY** | `(ram, 0xb72ef8, 2)` | `(ram, 0xb72ef8, 2)` | Direct copy/assignment of a value |
| 411 | `0x744140` | **COPY** | `(ram, 0xb72efa, 2)` | `(ram, 0xb72efa, 2)` | Direct copy/assignment of a value |
| 412 | `0x744140` | **COPY** | `(ram, 0xb72efc, 2)` | `(ram, 0xb72efc, 2)` | Direct copy/assignment of a value |
| 413 | `0x744140` | **COPY** | `(ram, 0xb72efe, 2)` | `(ram, 0xb72efe, 2)` | Direct copy/assignment of a value |
| 414 | `0x744140` | **COPY** | `(ram, 0xb72f00, 2)` | `(ram, 0xb72f00, 2)` | Direct copy/assignment of a value |
| 415 | `0x744140` | **COPY** | `(ram, 0xb72f02, 2)` | `(ram, 0xb72f02, 2)` | Direct copy/assignment of a value |
| 416 | `0x744140` | **COPY** | `(ram, 0xb72f04, 2)` | `(ram, 0xb72f04, 2)` | Direct copy/assignment of a value |
| 417 | `0x744140` | **COPY** | `(ram, 0xb72f06, 2)` | `(ram, 0xb72f06, 2)` | Direct copy/assignment of a value |
| 418 | `0x744140` | **COPY** | `(ram, 0xb72f08, 2)` | `(ram, 0xb72f08, 2)` | Direct copy/assignment of a value |
| 419 | `0x744140` | **COPY** | `(ram, 0xb72f0a, 2)` | `(ram, 0xb72f0a, 2)` | Direct copy/assignment of a value |
| 420 | `0x744140` | **COPY** | `(ram, 0xb72f0c, 2)` | `(ram, 0xb72f0c, 2)` | Direct copy/assignment of a value |
| 421 | `0x744140` | **COPY** | `(ram, 0xb72f0e, 2)` | `(ram, 0xb72f0e, 2)` | Direct copy/assignment of a value |
| 422 | `0x744140` | **COPY** | `(ram, 0xb72f10, 2)` | `(ram, 0xb72f10, 2)` | Direct copy/assignment of a value |
| 423 | `0x744140` | **COPY** | `(ram, 0xb72f12, 2)` | `(ram, 0xb72f12, 2)` | Direct copy/assignment of a value |
| 424 | `0x744140` | **COPY** | `(ram, 0xb72f14, 2)` | `(ram, 0xb72f14, 2)` | Direct copy/assignment of a value |
| 425 | `0x744140` | **COPY** | `(ram, 0xb72f16, 2)` | `(ram, 0xb72f16, 2)` | Direct copy/assignment of a value |
| 426 | `0x744140` | **COPY** | `(ram, 0xb72f18, 2)` | `(ram, 0xb72f18, 2)` | Direct copy/assignment of a value |
| 427 | `0x744140` | **COPY** | `(ram, 0xb72f1a, 2)` | `(ram, 0xb72f1a, 2)` | Direct copy/assignment of a value |
| 428 | `0x744140` | **COPY** | `(ram, 0xb72f1c, 2)` | `(ram, 0xb72f1c, 2)` | Direct copy/assignment of a value |
| 429 | `0x744140` | **COPY** | `(ram, 0xb72f1e, 2)` | `(ram, 0xb72f1e, 2)` | Direct copy/assignment of a value |
| 430 | `0x744140` | **COPY** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 431 | `0x744141` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x41, 4)` | Integer equality comparison (==) |
| | | | | | |
| 432 | `0x744144` | **CBRANCH** | `` | `(ram, 0x744152, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 433 | `0x744146` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer addition |
| 434 | `0x744146` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff80, 2)` | Store value to memory address |
| 435 | `0x744146` | **INDIRECT** | `(ram, 0xb72ec8, 2)` | `(ram, 0xb72ec8, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x744146` | **INDIRECT** | `(ram, 0xb72eca, 2)` | `(ram, 0xb72eca, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x744146` | **INDIRECT** | `(ram, 0xb72ecc, 2)` | `(ram, 0xb72ecc, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x744146` | **INDIRECT** | `(ram, 0xb72ece, 2)` | `(ram, 0xb72ece, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x744146` | **INDIRECT** | `(ram, 0xb72ed0, 2)` | `(ram, 0xb72ed0, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x744146` | **INDIRECT** | `(ram, 0xb72ed2, 2)` | `(ram, 0xb72ed2, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x744146` | **INDIRECT** | `(ram, 0xb72ed4, 2)` | `(ram, 0xb72ed4, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x744146` | **INDIRECT** | `(ram, 0xb72ed6, 2)` | `(ram, 0xb72ed6, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x744146` | **INDIRECT** | `(ram, 0xb72ed8, 2)` | `(ram, 0xb72ed8, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x744146` | **INDIRECT** | `(ram, 0xb72eda, 2)` | `(ram, 0xb72eda, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x744146` | **INDIRECT** | `(ram, 0xb72edc, 2)` | `(ram, 0xb72edc, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x744146` | **INDIRECT** | `(ram, 0xb72ede, 2)` | `(ram, 0xb72ede, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x744146` | **INDIRECT** | `(ram, 0xb72ee0, 2)` | `(ram, 0xb72ee0, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x744146` | **INDIRECT** | `(ram, 0xb72ee2, 2)` | `(ram, 0xb72ee2, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x744146` | **INDIRECT** | `(ram, 0xb72ee4, 2)` | `(ram, 0xb72ee4, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x744146` | **INDIRECT** | `(ram, 0xb72ee6, 2)` | `(ram, 0xb72ee6, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x744146` | **INDIRECT** | `(ram, 0xb72ee8, 2)` | `(ram, 0xb72ee8, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x744146` | **INDIRECT** | `(ram, 0xb72eea, 2)` | `(ram, 0xb72eea, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x744146` | **INDIRECT** | `(ram, 0xb72eec, 2)` | `(ram, 0xb72eec, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x744146` | **INDIRECT** | `(ram, 0xb72eee, 2)` | `(ram, 0xb72eee, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x744146` | **INDIRECT** | `(ram, 0xb72ef0, 2)` | `(ram, 0xb72ef0, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x744146` | **INDIRECT** | `(ram, 0xb72ef2, 2)` | `(ram, 0xb72ef2, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x744146` | **INDIRECT** | `(ram, 0xb72ef4, 2)` | `(ram, 0xb72ef4, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x744146` | **INDIRECT** | `(ram, 0xb72ef6, 2)` | `(ram, 0xb72ef6, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x744146` | **INDIRECT** | `(ram, 0xb72ef8, 2)` | `(ram, 0xb72ef8, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x744146` | **INDIRECT** | `(ram, 0xb72efa, 2)` | `(ram, 0xb72efa, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x744146` | **INDIRECT** | `(ram, 0xb72efc, 2)` | `(ram, 0xb72efc, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x744146` | **INDIRECT** | `(ram, 0xb72efe, 2)` | `(ram, 0xb72efe, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x744146` | **INDIRECT** | `(ram, 0xb72f00, 2)` | `(ram, 0xb72f00, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x744146` | **INDIRECT** | `(ram, 0xb72f02, 2)` | `(ram, 0xb72f02, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x744146` | **INDIRECT** | `(ram, 0xb72f04, 2)` | `(ram, 0xb72f04, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x744146` | **INDIRECT** | `(ram, 0xb72f06, 2)` | `(ram, 0xb72f06, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x744146` | **INDIRECT** | `(ram, 0xb72f08, 2)` | `(ram, 0xb72f08, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x744146` | **INDIRECT** | `(ram, 0xb72f0a, 2)` | `(ram, 0xb72f0a, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x744146` | **INDIRECT** | `(ram, 0xb72f0c, 2)` | `(ram, 0xb72f0c, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x744146` | **INDIRECT** | `(ram, 0xb72f0e, 2)` | `(ram, 0xb72f0e, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x744146` | **INDIRECT** | `(ram, 0xb72f10, 2)` | `(ram, 0xb72f10, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x744146` | **INDIRECT** | `(ram, 0xb72f12, 2)` | `(ram, 0xb72f12, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x744146` | **INDIRECT** | `(ram, 0xb72f14, 2)` | `(ram, 0xb72f14, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x744146` | **INDIRECT** | `(ram, 0xb72f16, 2)` | `(ram, 0xb72f16, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x744146` | **INDIRECT** | `(ram, 0xb72f18, 2)` | `(ram, 0xb72f18, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x744146` | **INDIRECT** | `(ram, 0xb72f1a, 2)` | `(ram, 0xb72f1a, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x744146` | **INDIRECT** | `(ram, 0xb72f1c, 2)` | `(ram, 0xb72f1c, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x744146` | **INDIRECT** | `(ram, 0xb72f1e, 2)` | `(ram, 0xb72f1e, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x744146` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x744146` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x74414c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 482 | `0x744151` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 483 | `0x744151` | **COPY** | `(ram, 0xb72ec8, 2)` | `(ram, 0xb72ec8, 2)` | Direct copy/assignment of a value |
| 484 | `0x744151` | **COPY** | `(ram, 0xb72eca, 2)` | `(ram, 0xb72eca, 2)` | Direct copy/assignment of a value |
| 485 | `0x744151` | **COPY** | `(ram, 0xb72ecc, 2)` | `(ram, 0xb72ecc, 2)` | Direct copy/assignment of a value |
| 486 | `0x744151` | **COPY** | `(ram, 0xb72ece, 2)` | `(ram, 0xb72ece, 2)` | Direct copy/assignment of a value |
| 487 | `0x744151` | **COPY** | `(ram, 0xb72ed0, 2)` | `(ram, 0xb72ed0, 2)` | Direct copy/assignment of a value |
| 488 | `0x744151` | **COPY** | `(ram, 0xb72ed2, 2)` | `(ram, 0xb72ed2, 2)` | Direct copy/assignment of a value |
| 489 | `0x744151` | **COPY** | `(ram, 0xb72ed4, 2)` | `(ram, 0xb72ed4, 2)` | Direct copy/assignment of a value |
| 490 | `0x744151` | **COPY** | `(ram, 0xb72ed6, 2)` | `(ram, 0xb72ed6, 2)` | Direct copy/assignment of a value |
| 491 | `0x744151` | **COPY** | `(ram, 0xb72ed8, 2)` | `(ram, 0xb72ed8, 2)` | Direct copy/assignment of a value |
| 492 | `0x744151` | **COPY** | `(ram, 0xb72eda, 2)` | `(ram, 0xb72eda, 2)` | Direct copy/assignment of a value |
| 493 | `0x744151` | **COPY** | `(ram, 0xb72edc, 2)` | `(ram, 0xb72edc, 2)` | Direct copy/assignment of a value |
| 494 | `0x744151` | **COPY** | `(ram, 0xb72ede, 2)` | `(ram, 0xb72ede, 2)` | Direct copy/assignment of a value |
| 495 | `0x744151` | **COPY** | `(ram, 0xb72ee0, 2)` | `(ram, 0xb72ee0, 2)` | Direct copy/assignment of a value |
| 496 | `0x744151` | **COPY** | `(ram, 0xb72ee2, 2)` | `(ram, 0xb72ee2, 2)` | Direct copy/assignment of a value |
| 497 | `0x744151` | **COPY** | `(ram, 0xb72ee4, 2)` | `(ram, 0xb72ee4, 2)` | Direct copy/assignment of a value |
| 498 | `0x744151` | **COPY** | `(ram, 0xb72ee6, 2)` | `(ram, 0xb72ee6, 2)` | Direct copy/assignment of a value |
| 499 | `0x744151` | **COPY** | `(ram, 0xb72ee8, 2)` | `(ram, 0xb72ee8, 2)` | Direct copy/assignment of a value |
| 500 | `0x744151` | **COPY** | `(ram, 0xb72eea, 2)` | `(ram, 0xb72eea, 2)` | Direct copy/assignment of a value |
| 501 | `0x744151` | **COPY** | `(ram, 0xb72eec, 2)` | `(ram, 0xb72eec, 2)` | Direct copy/assignment of a value |
| 502 | `0x744151` | **COPY** | `(ram, 0xb72eee, 2)` | `(ram, 0xb72eee, 2)` | Direct copy/assignment of a value |
| 503 | `0x744151` | **COPY** | `(ram, 0xb72ef0, 2)` | `(ram, 0xb72ef0, 2)` | Direct copy/assignment of a value |
| 504 | `0x744151` | **COPY** | `(ram, 0xb72ef2, 2)` | `(ram, 0xb72ef2, 2)` | Direct copy/assignment of a value |
| 505 | `0x744151` | **COPY** | `(ram, 0xb72ef4, 2)` | `(ram, 0xb72ef4, 2)` | Direct copy/assignment of a value |
| 506 | `0x744151` | **COPY** | `(ram, 0xb72ef6, 2)` | `(ram, 0xb72ef6, 2)` | Direct copy/assignment of a value |
| 507 | `0x744151` | **COPY** | `(ram, 0xb72ef8, 2)` | `(ram, 0xb72ef8, 2)` | Direct copy/assignment of a value |
| 508 | `0x744151` | **COPY** | `(ram, 0xb72efa, 2)` | `(ram, 0xb72efa, 2)` | Direct copy/assignment of a value |
| 509 | `0x744151` | **COPY** | `(ram, 0xb72efc, 2)` | `(ram, 0xb72efc, 2)` | Direct copy/assignment of a value |
| 510 | `0x744151` | **COPY** | `(ram, 0xb72efe, 2)` | `(ram, 0xb72efe, 2)` | Direct copy/assignment of a value |
| 511 | `0x744151` | **COPY** | `(ram, 0xb72f00, 2)` | `(ram, 0xb72f00, 2)` | Direct copy/assignment of a value |
| 512 | `0x744151` | **COPY** | `(ram, 0xb72f02, 2)` | `(ram, 0xb72f02, 2)` | Direct copy/assignment of a value |
| 513 | `0x744151` | **COPY** | `(ram, 0xb72f04, 2)` | `(ram, 0xb72f04, 2)` | Direct copy/assignment of a value |
| 514 | `0x744151` | **COPY** | `(ram, 0xb72f06, 2)` | `(ram, 0xb72f06, 2)` | Direct copy/assignment of a value |
| 515 | `0x744151` | **COPY** | `(ram, 0xb72f08, 2)` | `(ram, 0xb72f08, 2)` | Direct copy/assignment of a value |
| 516 | `0x744151` | **COPY** | `(ram, 0xb72f0a, 2)` | `(ram, 0xb72f0a, 2)` | Direct copy/assignment of a value |
| 517 | `0x744151` | **COPY** | `(ram, 0xb72f0c, 2)` | `(ram, 0xb72f0c, 2)` | Direct copy/assignment of a value |
| 518 | `0x744151` | **COPY** | `(ram, 0xb72f0e, 2)` | `(ram, 0xb72f0e, 2)` | Direct copy/assignment of a value |
| 519 | `0x744151` | **COPY** | `(ram, 0xb72f10, 2)` | `(ram, 0xb72f10, 2)` | Direct copy/assignment of a value |
| 520 | `0x744151` | **COPY** | `(ram, 0xb72f12, 2)` | `(ram, 0xb72f12, 2)` | Direct copy/assignment of a value |
| 521 | `0x744151` | **COPY** | `(ram, 0xb72f14, 2)` | `(ram, 0xb72f14, 2)` | Direct copy/assignment of a value |
| 522 | `0x744151` | **COPY** | `(ram, 0xb72f16, 2)` | `(ram, 0xb72f16, 2)` | Direct copy/assignment of a value |
| 523 | `0x744151` | **COPY** | `(ram, 0xb72f18, 2)` | `(ram, 0xb72f18, 2)` | Direct copy/assignment of a value |
| 524 | `0x744151` | **COPY** | `(ram, 0xb72f1a, 2)` | `(ram, 0xb72f1a, 2)` | Direct copy/assignment of a value |
| 525 | `0x744151` | **COPY** | `(ram, 0xb72f1c, 2)` | `(ram, 0xb72f1c, 2)` | Direct copy/assignment of a value |
| 526 | `0x744151` | **COPY** | `(ram, 0xb72f1e, 2)` | `(ram, 0xb72f1e, 2)` | Direct copy/assignment of a value |
| 527 | `0x744151` | **COPY** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 528 | `0x744152` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x57, 4)` | Integer equality comparison (==) |
| | | | | | |
| 529 | `0x744155` | **CBRANCH** | `` | `(ram, 0x744163, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 530 | `0x744157` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(register, 0x0, 4), (const, 0x7a, 4)` | Integer addition |
| 531 | `0x744157` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x80, 2)` | Store value to memory address |
| 532 | `0x744157` | **INDIRECT** | `(ram, 0xb72ec8, 2)` | `(ram, 0xb72ec8, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x744157` | **INDIRECT** | `(ram, 0xb72eca, 2)` | `(ram, 0xb72eca, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x744157` | **INDIRECT** | `(ram, 0xb72ecc, 2)` | `(ram, 0xb72ecc, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x744157` | **INDIRECT** | `(ram, 0xb72ece, 2)` | `(ram, 0xb72ece, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x744157` | **INDIRECT** | `(ram, 0xb72ed0, 2)` | `(ram, 0xb72ed0, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x744157` | **INDIRECT** | `(ram, 0xb72ed2, 2)` | `(ram, 0xb72ed2, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x744157` | **INDIRECT** | `(ram, 0xb72ed4, 2)` | `(ram, 0xb72ed4, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x744157` | **INDIRECT** | `(ram, 0xb72ed6, 2)` | `(ram, 0xb72ed6, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x744157` | **INDIRECT** | `(ram, 0xb72ed8, 2)` | `(ram, 0xb72ed8, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x744157` | **INDIRECT** | `(ram, 0xb72eda, 2)` | `(ram, 0xb72eda, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x744157` | **INDIRECT** | `(ram, 0xb72edc, 2)` | `(ram, 0xb72edc, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x744157` | **INDIRECT** | `(ram, 0xb72ede, 2)` | `(ram, 0xb72ede, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x744157` | **INDIRECT** | `(ram, 0xb72ee0, 2)` | `(ram, 0xb72ee0, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x744157` | **INDIRECT** | `(ram, 0xb72ee2, 2)` | `(ram, 0xb72ee2, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x744157` | **INDIRECT** | `(ram, 0xb72ee4, 2)` | `(ram, 0xb72ee4, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x744157` | **INDIRECT** | `(ram, 0xb72ee6, 2)` | `(ram, 0xb72ee6, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x744157` | **INDIRECT** | `(ram, 0xb72ee8, 2)` | `(ram, 0xb72ee8, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x744157` | **INDIRECT** | `(ram, 0xb72eea, 2)` | `(ram, 0xb72eea, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x744157` | **INDIRECT** | `(ram, 0xb72eec, 2)` | `(ram, 0xb72eec, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x744157` | **INDIRECT** | `(ram, 0xb72eee, 2)` | `(ram, 0xb72eee, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x744157` | **INDIRECT** | `(ram, 0xb72ef0, 2)` | `(ram, 0xb72ef0, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x744157` | **INDIRECT** | `(ram, 0xb72ef2, 2)` | `(ram, 0xb72ef2, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x744157` | **INDIRECT** | `(ram, 0xb72ef4, 2)` | `(ram, 0xb72ef4, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x744157` | **INDIRECT** | `(ram, 0xb72ef6, 2)` | `(ram, 0xb72ef6, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x744157` | **INDIRECT** | `(ram, 0xb72ef8, 2)` | `(ram, 0xb72ef8, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x744157` | **INDIRECT** | `(ram, 0xb72efa, 2)` | `(ram, 0xb72efa, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x744157` | **INDIRECT** | `(ram, 0xb72efc, 2)` | `(ram, 0xb72efc, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x744157` | **INDIRECT** | `(ram, 0xb72efe, 2)` | `(ram, 0xb72efe, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x744157` | **INDIRECT** | `(ram, 0xb72f00, 2)` | `(ram, 0xb72f00, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x744157` | **INDIRECT** | `(ram, 0xb72f02, 2)` | `(ram, 0xb72f02, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x744157` | **INDIRECT** | `(ram, 0xb72f04, 2)` | `(ram, 0xb72f04, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x744157` | **INDIRECT** | `(ram, 0xb72f06, 2)` | `(ram, 0xb72f06, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x744157` | **INDIRECT** | `(ram, 0xb72f08, 2)` | `(ram, 0xb72f08, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x744157` | **INDIRECT** | `(ram, 0xb72f0a, 2)` | `(ram, 0xb72f0a, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x744157` | **INDIRECT** | `(ram, 0xb72f0c, 2)` | `(ram, 0xb72f0c, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x744157` | **INDIRECT** | `(ram, 0xb72f0e, 2)` | `(ram, 0xb72f0e, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x744157` | **INDIRECT** | `(ram, 0xb72f10, 2)` | `(ram, 0xb72f10, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x744157` | **INDIRECT** | `(ram, 0xb72f12, 2)` | `(ram, 0xb72f12, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x744157` | **INDIRECT** | `(ram, 0xb72f14, 2)` | `(ram, 0xb72f14, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x744157` | **INDIRECT** | `(ram, 0xb72f16, 2)` | `(ram, 0xb72f16, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x744157` | **INDIRECT** | `(ram, 0xb72f18, 2)` | `(ram, 0xb72f18, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x744157` | **INDIRECT** | `(ram, 0xb72f1a, 2)` | `(ram, 0xb72f1a, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x744157` | **INDIRECT** | `(ram, 0xb72f1c, 2)` | `(ram, 0xb72f1c, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x744157` | **INDIRECT** | `(ram, 0xb72f1e, 2)` | `(ram, 0xb72f1e, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x744157` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x744157` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 578 | `0x74415d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 579 | `0x744162` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 580 | `0x744162` | **COPY** | `(ram, 0xb72ec8, 2)` | `(ram, 0xb72ec8, 2)` | Direct copy/assignment of a value |
| 581 | `0x744162` | **COPY** | `(ram, 0xb72eca, 2)` | `(ram, 0xb72eca, 2)` | Direct copy/assignment of a value |
| 582 | `0x744162` | **COPY** | `(ram, 0xb72ecc, 2)` | `(ram, 0xb72ecc, 2)` | Direct copy/assignment of a value |
| 583 | `0x744162` | **COPY** | `(ram, 0xb72ece, 2)` | `(ram, 0xb72ece, 2)` | Direct copy/assignment of a value |
| 584 | `0x744162` | **COPY** | `(ram, 0xb72ed0, 2)` | `(ram, 0xb72ed0, 2)` | Direct copy/assignment of a value |
| 585 | `0x744162` | **COPY** | `(ram, 0xb72ed2, 2)` | `(ram, 0xb72ed2, 2)` | Direct copy/assignment of a value |
| 586 | `0x744162` | **COPY** | `(ram, 0xb72ed4, 2)` | `(ram, 0xb72ed4, 2)` | Direct copy/assignment of a value |
| 587 | `0x744162` | **COPY** | `(ram, 0xb72ed6, 2)` | `(ram, 0xb72ed6, 2)` | Direct copy/assignment of a value |
| 588 | `0x744162` | **COPY** | `(ram, 0xb72ed8, 2)` | `(ram, 0xb72ed8, 2)` | Direct copy/assignment of a value |
| 589 | `0x744162` | **COPY** | `(ram, 0xb72eda, 2)` | `(ram, 0xb72eda, 2)` | Direct copy/assignment of a value |
| 590 | `0x744162` | **COPY** | `(ram, 0xb72edc, 2)` | `(ram, 0xb72edc, 2)` | Direct copy/assignment of a value |
| 591 | `0x744162` | **COPY** | `(ram, 0xb72ede, 2)` | `(ram, 0xb72ede, 2)` | Direct copy/assignment of a value |
| 592 | `0x744162` | **COPY** | `(ram, 0xb72ee0, 2)` | `(ram, 0xb72ee0, 2)` | Direct copy/assignment of a value |
| 593 | `0x744162` | **COPY** | `(ram, 0xb72ee2, 2)` | `(ram, 0xb72ee2, 2)` | Direct copy/assignment of a value |
| 594 | `0x744162` | **COPY** | `(ram, 0xb72ee4, 2)` | `(ram, 0xb72ee4, 2)` | Direct copy/assignment of a value |
| 595 | `0x744162` | **COPY** | `(ram, 0xb72ee6, 2)` | `(ram, 0xb72ee6, 2)` | Direct copy/assignment of a value |
| 596 | `0x744162` | **COPY** | `(ram, 0xb72ee8, 2)` | `(ram, 0xb72ee8, 2)` | Direct copy/assignment of a value |
| 597 | `0x744162` | **COPY** | `(ram, 0xb72eea, 2)` | `(ram, 0xb72eea, 2)` | Direct copy/assignment of a value |
| 598 | `0x744162` | **COPY** | `(ram, 0xb72eec, 2)` | `(ram, 0xb72eec, 2)` | Direct copy/assignment of a value |
| 599 | `0x744162` | **COPY** | `(ram, 0xb72eee, 2)` | `(ram, 0xb72eee, 2)` | Direct copy/assignment of a value |
| 600 | `0x744162` | **COPY** | `(ram, 0xb72ef0, 2)` | `(ram, 0xb72ef0, 2)` | Direct copy/assignment of a value |
| 601 | `0x744162` | **COPY** | `(ram, 0xb72ef2, 2)` | `(ram, 0xb72ef2, 2)` | Direct copy/assignment of a value |
| 602 | `0x744162` | **COPY** | `(ram, 0xb72ef4, 2)` | `(ram, 0xb72ef4, 2)` | Direct copy/assignment of a value |
| 603 | `0x744162` | **COPY** | `(ram, 0xb72ef6, 2)` | `(ram, 0xb72ef6, 2)` | Direct copy/assignment of a value |
| 604 | `0x744162` | **COPY** | `(ram, 0xb72ef8, 2)` | `(ram, 0xb72ef8, 2)` | Direct copy/assignment of a value |
| 605 | `0x744162` | **COPY** | `(ram, 0xb72efa, 2)` | `(ram, 0xb72efa, 2)` | Direct copy/assignment of a value |
| 606 | `0x744162` | **COPY** | `(ram, 0xb72efc, 2)` | `(ram, 0xb72efc, 2)` | Direct copy/assignment of a value |
| 607 | `0x744162` | **COPY** | `(ram, 0xb72efe, 2)` | `(ram, 0xb72efe, 2)` | Direct copy/assignment of a value |
| 608 | `0x744162` | **COPY** | `(ram, 0xb72f00, 2)` | `(ram, 0xb72f00, 2)` | Direct copy/assignment of a value |
| 609 | `0x744162` | **COPY** | `(ram, 0xb72f02, 2)` | `(ram, 0xb72f02, 2)` | Direct copy/assignment of a value |
| 610 | `0x744162` | **COPY** | `(ram, 0xb72f04, 2)` | `(ram, 0xb72f04, 2)` | Direct copy/assignment of a value |
| 611 | `0x744162` | **COPY** | `(ram, 0xb72f06, 2)` | `(ram, 0xb72f06, 2)` | Direct copy/assignment of a value |
| 612 | `0x744162` | **COPY** | `(ram, 0xb72f08, 2)` | `(ram, 0xb72f08, 2)` | Direct copy/assignment of a value |
| 613 | `0x744162` | **COPY** | `(ram, 0xb72f0a, 2)` | `(ram, 0xb72f0a, 2)` | Direct copy/assignment of a value |
| 614 | `0x744162` | **COPY** | `(ram, 0xb72f0c, 2)` | `(ram, 0xb72f0c, 2)` | Direct copy/assignment of a value |
| 615 | `0x744162` | **COPY** | `(ram, 0xb72f0e, 2)` | `(ram, 0xb72f0e, 2)` | Direct copy/assignment of a value |
| 616 | `0x744162` | **COPY** | `(ram, 0xb72f10, 2)` | `(ram, 0xb72f10, 2)` | Direct copy/assignment of a value |
| 617 | `0x744162` | **COPY** | `(ram, 0xb72f12, 2)` | `(ram, 0xb72f12, 2)` | Direct copy/assignment of a value |
| 618 | `0x744162` | **COPY** | `(ram, 0xb72f14, 2)` | `(ram, 0xb72f14, 2)` | Direct copy/assignment of a value |
| 619 | `0x744162` | **COPY** | `(ram, 0xb72f16, 2)` | `(ram, 0xb72f16, 2)` | Direct copy/assignment of a value |
| 620 | `0x744162` | **COPY** | `(ram, 0xb72f18, 2)` | `(ram, 0xb72f18, 2)` | Direct copy/assignment of a value |
| 621 | `0x744162` | **COPY** | `(ram, 0xb72f1a, 2)` | `(ram, 0xb72f1a, 2)` | Direct copy/assignment of a value |
| 622 | `0x744162` | **COPY** | `(ram, 0xb72f1c, 2)` | `(ram, 0xb72f1c, 2)` | Direct copy/assignment of a value |
| 623 | `0x744162` | **COPY** | `(ram, 0xb72f1e, 2)` | `(ram, 0xb72f1e, 2)` | Direct copy/assignment of a value |
| 624 | `0x744162` | **COPY** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 625 | `0x744163` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x53, 4)` | Integer equality comparison (==) |
| | | | | | |
| 626 | `0x744166` | **CBRANCH** | `` | `(ram, 0x744174, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 627 | `0x744168` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(register, 0x0, 4), (const, 0x7a, 4)` | Integer addition |
| 628 | `0x744168` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff80, 2)` | Store value to memory address |
| 629 | `0x744168` | **INDIRECT** | `(ram, 0xb72ec8, 2)` | `(ram, 0xb72ec8, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x744168` | **INDIRECT** | `(ram, 0xb72eca, 2)` | `(ram, 0xb72eca, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x744168` | **INDIRECT** | `(ram, 0xb72ecc, 2)` | `(ram, 0xb72ecc, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x744168` | **INDIRECT** | `(ram, 0xb72ece, 2)` | `(ram, 0xb72ece, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x744168` | **INDIRECT** | `(ram, 0xb72ed0, 2)` | `(ram, 0xb72ed0, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x744168` | **INDIRECT** | `(ram, 0xb72ed2, 2)` | `(ram, 0xb72ed2, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x744168` | **INDIRECT** | `(ram, 0xb72ed4, 2)` | `(ram, 0xb72ed4, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x744168` | **INDIRECT** | `(ram, 0xb72ed6, 2)` | `(ram, 0xb72ed6, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x744168` | **INDIRECT** | `(ram, 0xb72ed8, 2)` | `(ram, 0xb72ed8, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x744168` | **INDIRECT** | `(ram, 0xb72eda, 2)` | `(ram, 0xb72eda, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x744168` | **INDIRECT** | `(ram, 0xb72edc, 2)` | `(ram, 0xb72edc, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x744168` | **INDIRECT** | `(ram, 0xb72ede, 2)` | `(ram, 0xb72ede, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x744168` | **INDIRECT** | `(ram, 0xb72ee0, 2)` | `(ram, 0xb72ee0, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x744168` | **INDIRECT** | `(ram, 0xb72ee2, 2)` | `(ram, 0xb72ee2, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x744168` | **INDIRECT** | `(ram, 0xb72ee4, 2)` | `(ram, 0xb72ee4, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x744168` | **INDIRECT** | `(ram, 0xb72ee6, 2)` | `(ram, 0xb72ee6, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x744168` | **INDIRECT** | `(ram, 0xb72ee8, 2)` | `(ram, 0xb72ee8, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x744168` | **INDIRECT** | `(ram, 0xb72eea, 2)` | `(ram, 0xb72eea, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x744168` | **INDIRECT** | `(ram, 0xb72eec, 2)` | `(ram, 0xb72eec, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x744168` | **INDIRECT** | `(ram, 0xb72eee, 2)` | `(ram, 0xb72eee, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x744168` | **INDIRECT** | `(ram, 0xb72ef0, 2)` | `(ram, 0xb72ef0, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x744168` | **INDIRECT** | `(ram, 0xb72ef2, 2)` | `(ram, 0xb72ef2, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x744168` | **INDIRECT** | `(ram, 0xb72ef4, 2)` | `(ram, 0xb72ef4, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x744168` | **INDIRECT** | `(ram, 0xb72ef6, 2)` | `(ram, 0xb72ef6, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x744168` | **INDIRECT** | `(ram, 0xb72ef8, 2)` | `(ram, 0xb72ef8, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x744168` | **INDIRECT** | `(ram, 0xb72efa, 2)` | `(ram, 0xb72efa, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x744168` | **INDIRECT** | `(ram, 0xb72efc, 2)` | `(ram, 0xb72efc, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x744168` | **INDIRECT** | `(ram, 0xb72efe, 2)` | `(ram, 0xb72efe, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x744168` | **INDIRECT** | `(ram, 0xb72f00, 2)` | `(ram, 0xb72f00, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x744168` | **INDIRECT** | `(ram, 0xb72f02, 2)` | `(ram, 0xb72f02, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x744168` | **INDIRECT** | `(ram, 0xb72f04, 2)` | `(ram, 0xb72f04, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x744168` | **INDIRECT** | `(ram, 0xb72f06, 2)` | `(ram, 0xb72f06, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x744168` | **INDIRECT** | `(ram, 0xb72f08, 2)` | `(ram, 0xb72f08, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x744168` | **INDIRECT** | `(ram, 0xb72f0a, 2)` | `(ram, 0xb72f0a, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x744168` | **INDIRECT** | `(ram, 0xb72f0c, 2)` | `(ram, 0xb72f0c, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x744168` | **INDIRECT** | `(ram, 0xb72f0e, 2)` | `(ram, 0xb72f0e, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x744168` | **INDIRECT** | `(ram, 0xb72f10, 2)` | `(ram, 0xb72f10, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x744168` | **INDIRECT** | `(ram, 0xb72f12, 2)` | `(ram, 0xb72f12, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x744168` | **INDIRECT** | `(ram, 0xb72f14, 2)` | `(ram, 0xb72f14, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x744168` | **INDIRECT** | `(ram, 0xb72f16, 2)` | `(ram, 0xb72f16, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x744168` | **INDIRECT** | `(ram, 0xb72f18, 2)` | `(ram, 0xb72f18, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x744168` | **INDIRECT** | `(ram, 0xb72f1a, 2)` | `(ram, 0xb72f1a, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x744168` | **INDIRECT** | `(ram, 0xb72f1c, 2)` | `(ram, 0xb72f1c, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x744168` | **INDIRECT** | `(ram, 0xb72f1e, 2)` | `(ram, 0xb72f1e, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x744168` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x744168` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 675 | `0x74416e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 676 | `0x744173` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 677 | `0x744173` | **COPY** | `(ram, 0xb72ec8, 2)` | `(ram, 0xb72ec8, 2)` | Direct copy/assignment of a value |
| 678 | `0x744173` | **COPY** | `(ram, 0xb72eca, 2)` | `(ram, 0xb72eca, 2)` | Direct copy/assignment of a value |
| 679 | `0x744173` | **COPY** | `(ram, 0xb72ecc, 2)` | `(ram, 0xb72ecc, 2)` | Direct copy/assignment of a value |
| 680 | `0x744173` | **COPY** | `(ram, 0xb72ece, 2)` | `(ram, 0xb72ece, 2)` | Direct copy/assignment of a value |
| 681 | `0x744173` | **COPY** | `(ram, 0xb72ed0, 2)` | `(ram, 0xb72ed0, 2)` | Direct copy/assignment of a value |
| 682 | `0x744173` | **COPY** | `(ram, 0xb72ed2, 2)` | `(ram, 0xb72ed2, 2)` | Direct copy/assignment of a value |
| 683 | `0x744173` | **COPY** | `(ram, 0xb72ed4, 2)` | `(ram, 0xb72ed4, 2)` | Direct copy/assignment of a value |
| 684 | `0x744173` | **COPY** | `(ram, 0xb72ed6, 2)` | `(ram, 0xb72ed6, 2)` | Direct copy/assignment of a value |
| 685 | `0x744173` | **COPY** | `(ram, 0xb72ed8, 2)` | `(ram, 0xb72ed8, 2)` | Direct copy/assignment of a value |
| 686 | `0x744173` | **COPY** | `(ram, 0xb72eda, 2)` | `(ram, 0xb72eda, 2)` | Direct copy/assignment of a value |
| 687 | `0x744173` | **COPY** | `(ram, 0xb72edc, 2)` | `(ram, 0xb72edc, 2)` | Direct copy/assignment of a value |
| 688 | `0x744173` | **COPY** | `(ram, 0xb72ede, 2)` | `(ram, 0xb72ede, 2)` | Direct copy/assignment of a value |
| 689 | `0x744173` | **COPY** | `(ram, 0xb72ee0, 2)` | `(ram, 0xb72ee0, 2)` | Direct copy/assignment of a value |
| 690 | `0x744173` | **COPY** | `(ram, 0xb72ee2, 2)` | `(ram, 0xb72ee2, 2)` | Direct copy/assignment of a value |
| 691 | `0x744173` | **COPY** | `(ram, 0xb72ee4, 2)` | `(ram, 0xb72ee4, 2)` | Direct copy/assignment of a value |
| 692 | `0x744173` | **COPY** | `(ram, 0xb72ee6, 2)` | `(ram, 0xb72ee6, 2)` | Direct copy/assignment of a value |
| 693 | `0x744173` | **COPY** | `(ram, 0xb72ee8, 2)` | `(ram, 0xb72ee8, 2)` | Direct copy/assignment of a value |
| 694 | `0x744173` | **COPY** | `(ram, 0xb72eea, 2)` | `(ram, 0xb72eea, 2)` | Direct copy/assignment of a value |
| 695 | `0x744173` | **COPY** | `(ram, 0xb72eec, 2)` | `(ram, 0xb72eec, 2)` | Direct copy/assignment of a value |
| 696 | `0x744173` | **COPY** | `(ram, 0xb72eee, 2)` | `(ram, 0xb72eee, 2)` | Direct copy/assignment of a value |
| 697 | `0x744173` | **COPY** | `(ram, 0xb72ef0, 2)` | `(ram, 0xb72ef0, 2)` | Direct copy/assignment of a value |
| 698 | `0x744173` | **COPY** | `(ram, 0xb72ef2, 2)` | `(ram, 0xb72ef2, 2)` | Direct copy/assignment of a value |
| 699 | `0x744173` | **COPY** | `(ram, 0xb72ef4, 2)` | `(ram, 0xb72ef4, 2)` | Direct copy/assignment of a value |
| 700 | `0x744173` | **COPY** | `(ram, 0xb72ef6, 2)` | `(ram, 0xb72ef6, 2)` | Direct copy/assignment of a value |
| 701 | `0x744173` | **COPY** | `(ram, 0xb72ef8, 2)` | `(ram, 0xb72ef8, 2)` | Direct copy/assignment of a value |
| 702 | `0x744173` | **COPY** | `(ram, 0xb72efa, 2)` | `(ram, 0xb72efa, 2)` | Direct copy/assignment of a value |
| 703 | `0x744173` | **COPY** | `(ram, 0xb72efc, 2)` | `(ram, 0xb72efc, 2)` | Direct copy/assignment of a value |
| 704 | `0x744173` | **COPY** | `(ram, 0xb72efe, 2)` | `(ram, 0xb72efe, 2)` | Direct copy/assignment of a value |
| 705 | `0x744173` | **COPY** | `(ram, 0xb72f00, 2)` | `(ram, 0xb72f00, 2)` | Direct copy/assignment of a value |
| 706 | `0x744173` | **COPY** | `(ram, 0xb72f02, 2)` | `(ram, 0xb72f02, 2)` | Direct copy/assignment of a value |
| 707 | `0x744173` | **COPY** | `(ram, 0xb72f04, 2)` | `(ram, 0xb72f04, 2)` | Direct copy/assignment of a value |
| 708 | `0x744173` | **COPY** | `(ram, 0xb72f06, 2)` | `(ram, 0xb72f06, 2)` | Direct copy/assignment of a value |
| 709 | `0x744173` | **COPY** | `(ram, 0xb72f08, 2)` | `(ram, 0xb72f08, 2)` | Direct copy/assignment of a value |
| 710 | `0x744173` | **COPY** | `(ram, 0xb72f0a, 2)` | `(ram, 0xb72f0a, 2)` | Direct copy/assignment of a value |
| 711 | `0x744173` | **COPY** | `(ram, 0xb72f0c, 2)` | `(ram, 0xb72f0c, 2)` | Direct copy/assignment of a value |
| 712 | `0x744173` | **COPY** | `(ram, 0xb72f0e, 2)` | `(ram, 0xb72f0e, 2)` | Direct copy/assignment of a value |
| 713 | `0x744173` | **COPY** | `(ram, 0xb72f10, 2)` | `(ram, 0xb72f10, 2)` | Direct copy/assignment of a value |
| 714 | `0x744173` | **COPY** | `(ram, 0xb72f12, 2)` | `(ram, 0xb72f12, 2)` | Direct copy/assignment of a value |
| 715 | `0x744173` | **COPY** | `(ram, 0xb72f14, 2)` | `(ram, 0xb72f14, 2)` | Direct copy/assignment of a value |
| 716 | `0x744173` | **COPY** | `(ram, 0xb72f16, 2)` | `(ram, 0xb72f16, 2)` | Direct copy/assignment of a value |
| 717 | `0x744173` | **COPY** | `(ram, 0xb72f18, 2)` | `(ram, 0xb72f18, 2)` | Direct copy/assignment of a value |
| 718 | `0x744173` | **COPY** | `(ram, 0xb72f1a, 2)` | `(ram, 0xb72f1a, 2)` | Direct copy/assignment of a value |
| 719 | `0x744173` | **COPY** | `(ram, 0xb72f1c, 2)` | `(ram, 0xb72f1c, 2)` | Direct copy/assignment of a value |
| 720 | `0x744173` | **COPY** | `(ram, 0xb72f1e, 2)` | `(ram, 0xb72f1e, 2)` | Direct copy/assignment of a value |
| 721 | `0x744173` | **COPY** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 722 | `0x744174` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 723 | `0x744177` | **CBRANCH** | `` | `(ram, 0x744185, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 724 | `0x744179` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(register, 0x0, 4), (const, 0x7c, 4)` | Integer addition |
| 725 | `0x744179` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x80, 2)` | Store value to memory address |
| 726 | `0x744179` | **INDIRECT** | `(ram, 0xb72ec8, 2)` | `(ram, 0xb72ec8, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x744179` | **INDIRECT** | `(ram, 0xb72eca, 2)` | `(ram, 0xb72eca, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x744179` | **INDIRECT** | `(ram, 0xb72ecc, 2)` | `(ram, 0xb72ecc, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x744179` | **INDIRECT** | `(ram, 0xb72ece, 2)` | `(ram, 0xb72ece, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x744179` | **INDIRECT** | `(ram, 0xb72ed0, 2)` | `(ram, 0xb72ed0, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x744179` | **INDIRECT** | `(ram, 0xb72ed2, 2)` | `(ram, 0xb72ed2, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x744179` | **INDIRECT** | `(ram, 0xb72ed4, 2)` | `(ram, 0xb72ed4, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x744179` | **INDIRECT** | `(ram, 0xb72ed6, 2)` | `(ram, 0xb72ed6, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x744179` | **INDIRECT** | `(ram, 0xb72ed8, 2)` | `(ram, 0xb72ed8, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x744179` | **INDIRECT** | `(ram, 0xb72eda, 2)` | `(ram, 0xb72eda, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x744179` | **INDIRECT** | `(ram, 0xb72edc, 2)` | `(ram, 0xb72edc, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x744179` | **INDIRECT** | `(ram, 0xb72ede, 2)` | `(ram, 0xb72ede, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x744179` | **INDIRECT** | `(ram, 0xb72ee0, 2)` | `(ram, 0xb72ee0, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x744179` | **INDIRECT** | `(ram, 0xb72ee2, 2)` | `(ram, 0xb72ee2, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x744179` | **INDIRECT** | `(ram, 0xb72ee4, 2)` | `(ram, 0xb72ee4, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x744179` | **INDIRECT** | `(ram, 0xb72ee6, 2)` | `(ram, 0xb72ee6, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x744179` | **INDIRECT** | `(ram, 0xb72ee8, 2)` | `(ram, 0xb72ee8, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x744179` | **INDIRECT** | `(ram, 0xb72eea, 2)` | `(ram, 0xb72eea, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x744179` | **INDIRECT** | `(ram, 0xb72eec, 2)` | `(ram, 0xb72eec, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x744179` | **INDIRECT** | `(ram, 0xb72eee, 2)` | `(ram, 0xb72eee, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x744179` | **INDIRECT** | `(ram, 0xb72ef0, 2)` | `(ram, 0xb72ef0, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x744179` | **INDIRECT** | `(ram, 0xb72ef2, 2)` | `(ram, 0xb72ef2, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x744179` | **INDIRECT** | `(ram, 0xb72ef4, 2)` | `(ram, 0xb72ef4, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x744179` | **INDIRECT** | `(ram, 0xb72ef6, 2)` | `(ram, 0xb72ef6, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x744179` | **INDIRECT** | `(ram, 0xb72ef8, 2)` | `(ram, 0xb72ef8, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x744179` | **INDIRECT** | `(ram, 0xb72efa, 2)` | `(ram, 0xb72efa, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x744179` | **INDIRECT** | `(ram, 0xb72efc, 2)` | `(ram, 0xb72efc, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x744179` | **INDIRECT** | `(ram, 0xb72efe, 2)` | `(ram, 0xb72efe, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x744179` | **INDIRECT** | `(ram, 0xb72f00, 2)` | `(ram, 0xb72f00, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x744179` | **INDIRECT** | `(ram, 0xb72f02, 2)` | `(ram, 0xb72f02, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x744179` | **INDIRECT** | `(ram, 0xb72f04, 2)` | `(ram, 0xb72f04, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x744179` | **INDIRECT** | `(ram, 0xb72f06, 2)` | `(ram, 0xb72f06, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x744179` | **INDIRECT** | `(ram, 0xb72f08, 2)` | `(ram, 0xb72f08, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x744179` | **INDIRECT** | `(ram, 0xb72f0a, 2)` | `(ram, 0xb72f0a, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x744179` | **INDIRECT** | `(ram, 0xb72f0c, 2)` | `(ram, 0xb72f0c, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x744179` | **INDIRECT** | `(ram, 0xb72f0e, 2)` | `(ram, 0xb72f0e, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x744179` | **INDIRECT** | `(ram, 0xb72f10, 2)` | `(ram, 0xb72f10, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x744179` | **INDIRECT** | `(ram, 0xb72f12, 2)` | `(ram, 0xb72f12, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x744179` | **INDIRECT** | `(ram, 0xb72f14, 2)` | `(ram, 0xb72f14, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x744179` | **INDIRECT** | `(ram, 0xb72f16, 2)` | `(ram, 0xb72f16, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x744179` | **INDIRECT** | `(ram, 0xb72f18, 2)` | `(ram, 0xb72f18, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x744179` | **INDIRECT** | `(ram, 0xb72f1a, 2)` | `(ram, 0xb72f1a, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x744179` | **INDIRECT** | `(ram, 0xb72f1c, 2)` | `(ram, 0xb72f1c, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x744179` | **INDIRECT** | `(ram, 0xb72f1e, 2)` | `(ram, 0xb72f1e, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x744179` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x744179` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 772 | `0x74417f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 773 | `0x744184` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 774 | `0x744184` | **COPY** | `(ram, 0xb72ec8, 2)` | `(ram, 0xb72ec8, 2)` | Direct copy/assignment of a value |
| 775 | `0x744184` | **COPY** | `(ram, 0xb72eca, 2)` | `(ram, 0xb72eca, 2)` | Direct copy/assignment of a value |
| 776 | `0x744184` | **COPY** | `(ram, 0xb72ecc, 2)` | `(ram, 0xb72ecc, 2)` | Direct copy/assignment of a value |
| 777 | `0x744184` | **COPY** | `(ram, 0xb72ece, 2)` | `(ram, 0xb72ece, 2)` | Direct copy/assignment of a value |
| 778 | `0x744184` | **COPY** | `(ram, 0xb72ed0, 2)` | `(ram, 0xb72ed0, 2)` | Direct copy/assignment of a value |
| 779 | `0x744184` | **COPY** | `(ram, 0xb72ed2, 2)` | `(ram, 0xb72ed2, 2)` | Direct copy/assignment of a value |
| 780 | `0x744184` | **COPY** | `(ram, 0xb72ed4, 2)` | `(ram, 0xb72ed4, 2)` | Direct copy/assignment of a value |
| 781 | `0x744184` | **COPY** | `(ram, 0xb72ed6, 2)` | `(ram, 0xb72ed6, 2)` | Direct copy/assignment of a value |
| 782 | `0x744184` | **COPY** | `(ram, 0xb72ed8, 2)` | `(ram, 0xb72ed8, 2)` | Direct copy/assignment of a value |
| 783 | `0x744184` | **COPY** | `(ram, 0xb72eda, 2)` | `(ram, 0xb72eda, 2)` | Direct copy/assignment of a value |
| 784 | `0x744184` | **COPY** | `(ram, 0xb72edc, 2)` | `(ram, 0xb72edc, 2)` | Direct copy/assignment of a value |
| 785 | `0x744184` | **COPY** | `(ram, 0xb72ede, 2)` | `(ram, 0xb72ede, 2)` | Direct copy/assignment of a value |
| 786 | `0x744184` | **COPY** | `(ram, 0xb72ee0, 2)` | `(ram, 0xb72ee0, 2)` | Direct copy/assignment of a value |
| 787 | `0x744184` | **COPY** | `(ram, 0xb72ee2, 2)` | `(ram, 0xb72ee2, 2)` | Direct copy/assignment of a value |
| 788 | `0x744184` | **COPY** | `(ram, 0xb72ee4, 2)` | `(ram, 0xb72ee4, 2)` | Direct copy/assignment of a value |
| 789 | `0x744184` | **COPY** | `(ram, 0xb72ee6, 2)` | `(ram, 0xb72ee6, 2)` | Direct copy/assignment of a value |
| 790 | `0x744184` | **COPY** | `(ram, 0xb72ee8, 2)` | `(ram, 0xb72ee8, 2)` | Direct copy/assignment of a value |
| 791 | `0x744184` | **COPY** | `(ram, 0xb72eea, 2)` | `(ram, 0xb72eea, 2)` | Direct copy/assignment of a value |
| 792 | `0x744184` | **COPY** | `(ram, 0xb72eec, 2)` | `(ram, 0xb72eec, 2)` | Direct copy/assignment of a value |
| 793 | `0x744184` | **COPY** | `(ram, 0xb72eee, 2)` | `(ram, 0xb72eee, 2)` | Direct copy/assignment of a value |
| 794 | `0x744184` | **COPY** | `(ram, 0xb72ef0, 2)` | `(ram, 0xb72ef0, 2)` | Direct copy/assignment of a value |
| 795 | `0x744184` | **COPY** | `(ram, 0xb72ef2, 2)` | `(ram, 0xb72ef2, 2)` | Direct copy/assignment of a value |
| 796 | `0x744184` | **COPY** | `(ram, 0xb72ef4, 2)` | `(ram, 0xb72ef4, 2)` | Direct copy/assignment of a value |
| 797 | `0x744184` | **COPY** | `(ram, 0xb72ef6, 2)` | `(ram, 0xb72ef6, 2)` | Direct copy/assignment of a value |
| 798 | `0x744184` | **COPY** | `(ram, 0xb72ef8, 2)` | `(ram, 0xb72ef8, 2)` | Direct copy/assignment of a value |
| 799 | `0x744184` | **COPY** | `(ram, 0xb72efa, 2)` | `(ram, 0xb72efa, 2)` | Direct copy/assignment of a value |
| 800 | `0x744184` | **COPY** | `(ram, 0xb72efc, 2)` | `(ram, 0xb72efc, 2)` | Direct copy/assignment of a value |
| 801 | `0x744184` | **COPY** | `(ram, 0xb72efe, 2)` | `(ram, 0xb72efe, 2)` | Direct copy/assignment of a value |
| 802 | `0x744184` | **COPY** | `(ram, 0xb72f00, 2)` | `(ram, 0xb72f00, 2)` | Direct copy/assignment of a value |
| 803 | `0x744184` | **COPY** | `(ram, 0xb72f02, 2)` | `(ram, 0xb72f02, 2)` | Direct copy/assignment of a value |
| 804 | `0x744184` | **COPY** | `(ram, 0xb72f04, 2)` | `(ram, 0xb72f04, 2)` | Direct copy/assignment of a value |
| 805 | `0x744184` | **COPY** | `(ram, 0xb72f06, 2)` | `(ram, 0xb72f06, 2)` | Direct copy/assignment of a value |
| 806 | `0x744184` | **COPY** | `(ram, 0xb72f08, 2)` | `(ram, 0xb72f08, 2)` | Direct copy/assignment of a value |
| 807 | `0x744184` | **COPY** | `(ram, 0xb72f0a, 2)` | `(ram, 0xb72f0a, 2)` | Direct copy/assignment of a value |
| 808 | `0x744184` | **COPY** | `(ram, 0xb72f0c, 2)` | `(ram, 0xb72f0c, 2)` | Direct copy/assignment of a value |
| 809 | `0x744184` | **COPY** | `(ram, 0xb72f0e, 2)` | `(ram, 0xb72f0e, 2)` | Direct copy/assignment of a value |
| 810 | `0x744184` | **COPY** | `(ram, 0xb72f10, 2)` | `(ram, 0xb72f10, 2)` | Direct copy/assignment of a value |
| 811 | `0x744184` | **COPY** | `(ram, 0xb72f12, 2)` | `(ram, 0xb72f12, 2)` | Direct copy/assignment of a value |
| 812 | `0x744184` | **COPY** | `(ram, 0xb72f14, 2)` | `(ram, 0xb72f14, 2)` | Direct copy/assignment of a value |
| 813 | `0x744184` | **COPY** | `(ram, 0xb72f16, 2)` | `(ram, 0xb72f16, 2)` | Direct copy/assignment of a value |
| 814 | `0x744184` | **COPY** | `(ram, 0xb72f18, 2)` | `(ram, 0xb72f18, 2)` | Direct copy/assignment of a value |
| 815 | `0x744184` | **COPY** | `(ram, 0xb72f1a, 2)` | `(ram, 0xb72f1a, 2)` | Direct copy/assignment of a value |
| 816 | `0x744184` | **COPY** | `(ram, 0xb72f1c, 2)` | `(ram, 0xb72f1c, 2)` | Direct copy/assignment of a value |
| 817 | `0x744184` | **COPY** | `(ram, 0xb72f1e, 2)` | `(ram, 0xb72f1e, 2)` | Direct copy/assignment of a value |
| 818 | `0x744184` | **COPY** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 819 | `0x744185` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x47, 4)` | Integer equality comparison (==) |
| | | | | | |
| 820 | `0x744188` | **CBRANCH** | `` | `(ram, 0x744196, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 821 | `0x74418a` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(register, 0x0, 4), (const, 0x7c, 4)` | Integer addition |
| 822 | `0x74418a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff80, 2)` | Store value to memory address |
| 823 | `0x74418a` | **INDIRECT** | `(ram, 0xb72ec8, 2)` | `(ram, 0xb72ec8, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x74418a` | **INDIRECT** | `(ram, 0xb72eca, 2)` | `(ram, 0xb72eca, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x74418a` | **INDIRECT** | `(ram, 0xb72ecc, 2)` | `(ram, 0xb72ecc, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x74418a` | **INDIRECT** | `(ram, 0xb72ece, 2)` | `(ram, 0xb72ece, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x74418a` | **INDIRECT** | `(ram, 0xb72ed0, 2)` | `(ram, 0xb72ed0, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x74418a` | **INDIRECT** | `(ram, 0xb72ed2, 2)` | `(ram, 0xb72ed2, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x74418a` | **INDIRECT** | `(ram, 0xb72ed4, 2)` | `(ram, 0xb72ed4, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x74418a` | **INDIRECT** | `(ram, 0xb72ed6, 2)` | `(ram, 0xb72ed6, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x74418a` | **INDIRECT** | `(ram, 0xb72ed8, 2)` | `(ram, 0xb72ed8, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x74418a` | **INDIRECT** | `(ram, 0xb72eda, 2)` | `(ram, 0xb72eda, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x74418a` | **INDIRECT** | `(ram, 0xb72edc, 2)` | `(ram, 0xb72edc, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x74418a` | **INDIRECT** | `(ram, 0xb72ede, 2)` | `(ram, 0xb72ede, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x74418a` | **INDIRECT** | `(ram, 0xb72ee0, 2)` | `(ram, 0xb72ee0, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x74418a` | **INDIRECT** | `(ram, 0xb72ee2, 2)` | `(ram, 0xb72ee2, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x74418a` | **INDIRECT** | `(ram, 0xb72ee4, 2)` | `(ram, 0xb72ee4, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x74418a` | **INDIRECT** | `(ram, 0xb72ee6, 2)` | `(ram, 0xb72ee6, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x74418a` | **INDIRECT** | `(ram, 0xb72ee8, 2)` | `(ram, 0xb72ee8, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x74418a` | **INDIRECT** | `(ram, 0xb72eea, 2)` | `(ram, 0xb72eea, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x74418a` | **INDIRECT** | `(ram, 0xb72eec, 2)` | `(ram, 0xb72eec, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x74418a` | **INDIRECT** | `(ram, 0xb72eee, 2)` | `(ram, 0xb72eee, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)