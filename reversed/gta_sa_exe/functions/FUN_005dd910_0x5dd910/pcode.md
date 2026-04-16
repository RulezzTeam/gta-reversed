_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005dd910`

> **Function:** `FUN_005dd910` | **Entry:** `0x5dd910` | **Total ops:** 949

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005dd780` | `0x5dd780` | — | [method.md](../FUN_005dd780_0x5dd780/method.md) | No |
| `thunk_FUN_004037eb` | `0x40e120` | — | [method.md](../thunk_FUN_004037eb_0x40e120/method.md) | No |
| `FUN_00407be0` | `0x407be0` | — | [method.md](../FUN_00407be0_0x407be0/method.md) | No |
| `FUN_007316a0` | `0x7316a0` | — | [method.md](../FUN_007316a0_0x7316a0/method.md) | No |
| `FUN_00731850` | `0x731850` | — | [method.md](../FUN_00731850_0x731850/method.md) | No |
| `FUN_00731c80` | `0x731c80` | — | [method.md](../FUN_00731c80_0x731c80/method.md) | No |
| `FUN_007320b0` | `0x7320b0` | — | [method.md](../FUN_007320b0_0x7320b0/method.md) | No |
| `FUN_00731a00` | `0x731a00` | — | [method.md](../FUN_00731a00_0x731a00/method.md) | No |
| `FUN_007319c0` | `0x7319c0` | — | [method.md](../FUN_007319c0_0x7319c0/method.md) | No |
| `FUN_007f3ac0` | `0x7f3ac0` | — | [method.md](../FUN_007f3ac0_0x7f3ac0/method.md) | No |
| `FUN_007316b0` | `0x7316b0` | — | [method.md](../FUN_007316b0_0x7316b0/method.md) | No |
| `FUN_00407bf0` | `0x407bf0` | — | [method.md](../FUN_00407bf0_0x407bf0/method.md) | No |
| `FUN_005dd220` | `0x5dd220` | — | [method.md](../FUN_005dd220_0x5dd220/method.md) | No |
| `FUN_005dacc0` | `0x5dacc0` | — | [method.md](../FUN_005dacc0_0x5dacc0/method.md) | No |
| `FUN_005dabe0` | `0x5dabe0` | — | [method.md](../FUN_005dabe0_0x5dabe0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dd913` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5dd780, 8)` | Direct function call |
| 1 | `0x5dd913` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5dd913` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5dd913` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5dd913` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5dd913` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5dd913` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5dd913` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5dd913` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5dd913` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5dd913` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5dd913` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5dd913` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5dd913` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5dd913` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5dd913` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5dd913` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5dd913` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x5dd918` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x5dd91a` | **CBRANCH** | `` | `(ram, 0x5dd920, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x5dd91f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 21 | `0x5dd91f` | **COPY** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4)` | Direct copy/assignment of a value |
| 22 | `0x5dd91f` | **COPY** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4)` | Direct copy/assignment of a value |
| 23 | `0x5dd91f` | **COPY** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4)` | Direct copy/assignment of a value |
| 24 | `0x5dd91f` | **COPY** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4)` | Direct copy/assignment of a value |
| 25 | `0x5dd91f` | **COPY** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4)` | Direct copy/assignment of a value |
| 26 | `0x5dd91f` | **COPY** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4)` | Direct copy/assignment of a value |
| 27 | `0x5dd91f` | **COPY** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4)` | Direct copy/assignment of a value |
| 28 | `0x5dd91f` | **COPY** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4)` | Direct copy/assignment of a value |
| 29 | `0x5dd91f` | **COPY** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4)` | Direct copy/assignment of a value |
| 30 | `0x5dd91f` | **COPY** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4)` | Direct copy/assignment of a value |
| 31 | `0x5dd91f` | **COPY** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4)` | Direct copy/assignment of a value |
| 32 | `0x5dd91f` | **COPY** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4)` | Direct copy/assignment of a value |
| 33 | `0x5dd91f` | **COPY** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4)` | Direct copy/assignment of a value |
| 34 | `0x5dd91f` | **COPY** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4)` | Direct copy/assignment of a value |
| 35 | `0x5dd91f` | **COPY** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4)` | Direct copy/assignment of a value |
| 36 | `0x5dd91f` | **COPY** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4)` | Direct copy/assignment of a value |
| 37 | `0x5dd91f` | **COPY** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4)` | Direct copy/assignment of a value |
| 38 | `0x5dd91f` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x5dd926` | **CALL** | `` | `(ram, 0x40e120, 8), (const, 0x8800, 4)` | Direct function call |
| 40 | `0x5dd926` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5dd926` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5dd926` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5dd926` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5dd926` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5dd926` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5dd926` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5dd926` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5dd926` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5dd926` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5dd926` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5dd926` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5dd926` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5dd926` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5dd926` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5dd926` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5dd926` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x5dd92b` | **CALL** | `` | `(ram, 0x407be0, 8)` | Direct function call |
| 58 | `0x5dd92b` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5dd92b` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5dd92b` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5dd92b` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5dd92b` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5dd92b` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5dd92b` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5dd92b` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5dd92b` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5dd92b` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5dd92b` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5dd92b` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5dd92b` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5dd92b` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5dd92b` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5dd92b` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5dd92b` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x5dd930` | **CALL** | `` | `(ram, 0x7316a0, 8)` | Direct function call |
| 76 | `0x5dd930` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5dd930` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5dd930` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5dd930` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5dd930` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5dd930` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5dd930` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5dd930` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5dd930` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5dd930` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5dd930` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5dd930` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5dd930` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5dd930` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5dd930` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5dd930` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5dd930` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x5dd93a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (unique, 0x1000019a, 4)` | Direct function call |
| 94 | `0x5dd93a` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5dd93a` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5dd93a` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5dd93a` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5dd93a` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5dd93a` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5dd93a` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5dd93a` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5dd93a` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5dd93a` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5dd93a` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5dd93a` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5dd93a` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5dd93a` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5dd93a` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5dd93a` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5dd93a` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5dd93a` | **COPY** | `(unique, 0x1000019a, 4)` | `(const, 0x86bf14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x5dd944` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x5dd947` | **CBRANCH** | `` | `(ram, 0x5dd958, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x5dd94e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731c80, 8), (unique, 0x1000019e, 4)` | Direct function call |
| 115 | `0x5dd94e` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5dd94e` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5dd94e` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5dd94e` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5dd94e` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5dd94e` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5dd94e` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5dd94e` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5dd94e` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5dd94e` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5dd94e` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5dd94e` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5dd94e` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5dd94e` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5dd94e` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5dd94e` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5dd94e` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5dd94e` | **COPY** | `(unique, 0x1000019e, 4)` | `(const, 0x86bf14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x5dd958` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x5dd958` | **MULTIEQUAL** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (ram, 0xc039a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x5dd958` | **MULTIEQUAL** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (ram, 0xc039a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x5dd958` | **MULTIEQUAL** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (ram, 0xc039a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x5dd958` | **MULTIEQUAL** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (ram, 0xc039ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x5dd958` | **MULTIEQUAL** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (ram, 0xc039b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x5dd958` | **MULTIEQUAL** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (ram, 0xc039b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x5dd958` | **MULTIEQUAL** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (ram, 0xc039b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x5dd958` | **MULTIEQUAL** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (ram, 0xc039bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x5dd958` | **MULTIEQUAL** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (ram, 0xc039e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x5dd958` | **MULTIEQUAL** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (ram, 0xc039e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x5dd958` | **MULTIEQUAL** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (ram, 0xc039e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x5dd958` | **MULTIEQUAL** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (ram, 0xc039ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x5dd958` | **MULTIEQUAL** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (ram, 0xc03a30, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x5dd958` | **MULTIEQUAL** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (ram, 0xc03a34, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x5dd958` | **MULTIEQUAL** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (ram, 0xc03a38, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x5dd958` | **MULTIEQUAL** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (ram, 0xc03a3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x5dd958` | **MULTIEQUAL** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (ram, 0xc09174, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 151 | `0x5dd95f` | **CALL** | `` | `(ram, 0x7320b0, 8), (register, 0x18, 4), (unique, 0x10000...` | Direct function call |
| 152 | `0x5dd95f` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5dd95f` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5dd95f` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5dd95f` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5dd95f` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5dd95f` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5dd95f` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5dd95f` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5dd95f` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5dd95f` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5dd95f` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5dd95f` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5dd95f` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5dd95f` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5dd95f` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5dd95f` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5dd95f` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5dd95f` | **COPY** | `(unique, 0x100001c6, 4)` | `(const, 0x86c080, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x5dd965` | **CALL** | `` | `(ram, 0x731a00, 8), (register, 0x18, 4)` | Direct function call |
| 171 | `0x5dd965` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5dd965` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5dd965` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5dd965` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5dd965` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5dd965` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5dd965` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5dd965` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5dd965` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5dd965` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5dd965` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5dd965` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5dd965` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5dd965` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5dd965` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5dd965` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5dd965` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x5dd96b` | **CALL** | `` | `(ram, 0x7319c0, 8), (register, 0x18, 4)` | Direct function call |
| 189 | `0x5dd96b` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5dd96b` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5dd96b` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5dd96b` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5dd96b` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5dd96b` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5dd96b` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5dd96b` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5dd96b` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5dd96b` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5dd96b` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5dd96b` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5dd96b` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5dd96b` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5dd96b` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5dd96b` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5dd96b` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x5dd977` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x100001c2, 4), (const, 0x0, 4)` | Direct function call |
| 207 | `0x5dd977` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5dd977` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5dd977` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5dd977` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5dd977` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5dd977` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5dd977` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5dd977` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5dd977` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5dd977` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5dd977` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5dd977` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5dd977` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5dd977` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5dd977` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5dd977` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5dd977` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5dd977` | **COPY** | `(unique, 0x100001c2, 4)` | `(const, 0x86c074, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x5dd97c` | **INT_ADD** | `(unique, 0x100001ce, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer addition |
| 226 | `0x5dd97c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 227 | `0x5dd97c` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5dd97c` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5dd97c` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5dd97c` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5dd97c` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5dd97c` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5dd97c` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5dd97c` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5dd97c` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5dd97c` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5dd97c` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5dd97c` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5dd97c` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5dd97c` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5dd97c` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5dd97c` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5dd97c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x5dd984` | **INT_ADD** | `(unique, 0x100001d2, 4)` | `(register, 0x0, 4), (const, 0x51, 4)` | Integer addition |
| 245 | `0x5dd984` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x11, 1)` | Store value to memory address |
| 246 | `0x5dd984` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5dd984` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5dd984` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5dd984` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5dd984` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5dd984` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5dd984` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5dd984` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5dd984` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5dd984` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5dd984` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5dd984` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5dd984` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5dd984` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5dd984` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5dd984` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5dd984` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x5dd991` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x100001be, 4), (const, 0x0, 4)` | Direct function call |
| 264 | `0x5dd991` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(register, 0x0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5dd991` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5dd991` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5dd991` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5dd991` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5dd991` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5dd991` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5dd991` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5dd991` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5dd991` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5dd991` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5dd991` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5dd991` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5dd991` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5dd991` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5dd991` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5dd991` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5dd991` | **COPY** | `(unique, 0x100001be, 4)` | `(const, 0x86c068, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 282 | `0x5dd996` | **INT_ADD** | `(unique, 0x100001d6, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer addition |
| 283 | `0x5dd996` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 284 | `0x5dd996` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5dd996` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5dd996` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5dd996` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5dd996` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5dd996` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5dd996` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5dd996` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5dd996` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5dd996` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5dd996` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5dd996` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5dd996` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5dd996` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5dd996` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5dd996` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5dd996` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x5dd99c` | **INT_ADD** | `(unique, 0x100001da, 4)` | `(register, 0x0, 4), (const, 0x51, 4)` | Integer addition |
| 302 | `0x5dd99c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x11, 1)` | Store value to memory address |
| 303 | `0x5dd99c` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5dd99c` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5dd99c` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x5dd99c` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5dd99c` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5dd99c` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5dd99c` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5dd99c` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5dd99c` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5dd99c` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5dd99c` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5dd99c` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5dd99c` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5dd99c` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5dd99c` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5dd99c` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5dd99c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x5dd9a9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x100001ba, 4), (const, 0x0, 4)` | Direct function call |
| 321 | `0x5dd9a9` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5dd9a9` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(register, 0x0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5dd9a9` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5dd9a9` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5dd9a9` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5dd9a9` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5dd9a9` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5dd9a9` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5dd9a9` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5dd9a9` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5dd9a9` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5dd9a9` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5dd9a9` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5dd9a9` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5dd9a9` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5dd9a9` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5dd9a9` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5dd9a9` | **COPY** | `(unique, 0x100001ba, 4)` | `(const, 0x86c05c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 339 | `0x5dd9ae` | **INT_ADD** | `(unique, 0x100001de, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer addition |
| 340 | `0x5dd9ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 341 | `0x5dd9ae` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5dd9ae` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5dd9ae` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5dd9ae` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5dd9ae` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5dd9ae` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5dd9ae` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5dd9ae` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5dd9ae` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5dd9ae` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5dd9ae` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5dd9ae` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5dd9ae` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5dd9ae` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5dd9ae` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5dd9ae` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5dd9ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x5dd9b4` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(register, 0x0, 4), (const, 0x51, 4)` | Integer addition |
| 359 | `0x5dd9b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x11, 1)` | Store value to memory address |
| 360 | `0x5dd9b4` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5dd9b4` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5dd9b4` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5dd9b4` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5dd9b4` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5dd9b4` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5dd9b4` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5dd9b4` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5dd9b4` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5dd9b4` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5dd9b4` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5dd9b4` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5dd9b4` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5dd9b4` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5dd9b4` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5dd9b4` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5dd9b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x5dd9c1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x100001b6, 4), (const, 0x0, 4)` | Direct function call |
| 378 | `0x5dd9c1` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5dd9c1` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5dd9c1` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(register, 0x0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5dd9c1` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5dd9c1` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5dd9c1` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5dd9c1` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5dd9c1` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5dd9c1` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5dd9c1` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5dd9c1` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5dd9c1` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5dd9c1` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5dd9c1` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5dd9c1` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5dd9c1` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5dd9c1` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5dd9c1` | **COPY** | `(unique, 0x100001b6, 4)` | `(const, 0x86c050, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 396 | `0x5dd9c6` | **INT_ADD** | `(unique, 0x100001e6, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer addition |
| 397 | `0x5dd9c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 398 | `0x5dd9c6` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5dd9c6` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5dd9c6` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5dd9c6` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5dd9c6` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5dd9c6` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5dd9c6` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5dd9c6` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5dd9c6` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5dd9c6` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5dd9c6` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5dd9c6` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5dd9c6` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5dd9c6` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5dd9c6` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5dd9c6` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5dd9c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x5dd9cc` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(register, 0x0, 4), (const, 0x51, 4)` | Integer addition |
| 416 | `0x5dd9cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x11, 1)` | Store value to memory address |
| 417 | `0x5dd9cc` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x5dd9cc` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x5dd9cc` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x5dd9cc` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5dd9cc` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5dd9cc` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5dd9cc` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5dd9cc` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5dd9cc` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5dd9cc` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5dd9cc` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5dd9cc` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5dd9cc` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5dd9cc` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5dd9cc` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5dd9cc` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5dd9cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x5dd9d9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x100001b2, 4), (const, 0x0, 4)` | Direct function call |
| 435 | `0x5dd9d9` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5dd9d9` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5dd9d9` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5dd9d9` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(register, 0x0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5dd9d9` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5dd9d9` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5dd9d9` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5dd9d9` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5dd9d9` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5dd9d9` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5dd9d9` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5dd9d9` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5dd9d9` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5dd9d9` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5dd9d9` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5dd9d9` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5dd9d9` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5dd9d9` | **COPY** | `(unique, 0x100001b2, 4)` | `(const, 0x86c044, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 453 | `0x5dd9de` | **INT_ADD** | `(unique, 0x100001ee, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer addition |
| 454 | `0x5dd9de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 455 | `0x5dd9de` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5dd9de` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5dd9de` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5dd9de` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5dd9de` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5dd9de` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5dd9de` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5dd9de` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5dd9de` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5dd9de` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5dd9de` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5dd9de` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5dd9de` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5dd9de` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5dd9de` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5dd9de` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5dd9de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 472 | `0x5dd9e4` | **INT_ADD** | `(unique, 0x100001f2, 4)` | `(register, 0x0, 4), (const, 0x51, 4)` | Integer addition |
| 473 | `0x5dd9e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x11, 1)` | Store value to memory address |
| 474 | `0x5dd9e4` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5dd9e4` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5dd9e4` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5dd9e4` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5dd9e4` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5dd9e4` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5dd9e4` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5dd9e4` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5dd9e4` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5dd9e4` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5dd9e4` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5dd9e4` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5dd9e4` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5dd9e4` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5dd9e4` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5dd9e4` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5dd9e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x5dd9f1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x100001ae, 4), (const, 0x0, 4)` | Direct function call |
| 492 | `0x5dd9f1` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x5dd9f1` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x5dd9f1` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x5dd9f1` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x5dd9f1` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(register, 0x0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x5dd9f1` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5dd9f1` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x5dd9f1` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5dd9f1` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5dd9f1` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5dd9f1` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x5dd9f1` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5dd9f1` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5dd9f1` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5dd9f1` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5dd9f1` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5dd9f1` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5dd9f1` | **COPY** | `(unique, 0x100001ae, 4)` | `(const, 0x86c038, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 510 | `0x5dd9f9` | **INT_ADD** | `(unique, 0x100001f6, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer addition |
| 511 | `0x5dd9f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 512 | `0x5dd9f9` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5dd9f9` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5dd9f9` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5dd9f9` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5dd9f9` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5dd9f9` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5dd9f9` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5dd9f9` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5dd9f9` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x5dd9f9` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5dd9f9` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5dd9f9` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5dd9f9` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x5dd9f9` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x5dd9f9` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x5dd9f9` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x5dd9f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 529 | `0x5dd9ff` | **INT_ADD** | `(unique, 0x100001fa, 4)` | `(register, 0x0, 4), (const, 0x51, 4)` | Integer addition |
| 530 | `0x5dd9ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x11, 1)` | Store value to memory address |
| 531 | `0x5dd9ff` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5dd9ff` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x5dd9ff` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x5dd9ff` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x5dd9ff` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5dd9ff` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x5dd9ff` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5dd9ff` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x5dd9ff` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x5dd9ff` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x5dd9ff` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x5dd9ff` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x5dd9ff` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x5dd9ff` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x5dd9ff` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x5dd9ff` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x5dd9ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 548 | `0x5dda0c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x100001aa, 4), (const, 0x0, 4)` | Direct function call |
| 549 | `0x5dda0c` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x5dda0c` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x5dda0c` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x5dda0c` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x5dda0c` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x5dda0c` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(register, 0x0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x5dda0c` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x5dda0c` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x5dda0c` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x5dda0c` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x5dda0c` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x5dda0c` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x5dda0c` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x5dda0c` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5dda0c` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x5dda0c` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x5dda0c` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x5dda0c` | **COPY** | `(unique, 0x100001aa, 4)` | `(const, 0x86c02c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 567 | `0x5dda11` | **INT_ADD** | `(unique, 0x100001fe, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer addition |
| 568 | `0x5dda11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 569 | `0x5dda11` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5dda11` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5dda11` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5dda11` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5dda11` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5dda11` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5dda11` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5dda11` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5dda11` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5dda11` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x5dda11` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x5dda11` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5dda11` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x5dda11` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x5dda11` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x5dda11` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5dda11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 586 | `0x5dda17` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(register, 0x0, 4), (const, 0x51, 4)` | Integer addition |
| 587 | `0x5dda17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x11, 1)` | Store value to memory address |
| 588 | `0x5dda17` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5dda17` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x5dda17` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5dda17` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x5dda17` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5dda17` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x5dda17` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x5dda17` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x5dda17` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x5dda17` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x5dda17` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5dda17` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x5dda17` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x5dda17` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x5dda17` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x5dda17` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x5dda17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 605 | `0x5dda24` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x100001a6, 4), (const, 0x0, 4)` | Direct function call |
| 606 | `0x5dda24` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x5dda24` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x5dda24` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x5dda24` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x5dda24` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x5dda24` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x5dda24` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(register, 0x0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x5dda24` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x5dda24` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x5dda24` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5dda24` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x5dda24` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x5dda24` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5dda24` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x5dda24` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x5dda24` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5dda24` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x5dda24` | **COPY** | `(unique, 0x100001a6, 4)` | `(const, 0x86c020, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 624 | `0x5dda29` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer addition |
| 625 | `0x5dda29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 626 | `0x5dda29` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x5dda29` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x5dda29` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x5dda29` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x5dda29` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x5dda29` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x5dda29` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x5dda29` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x5dda29` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x5dda29` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x5dda29` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x5dda29` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x5dda29` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x5dda29` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x5dda29` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x5dda29` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5dda29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 643 | `0x5dda2f` | **INT_ADD** | `(unique, 0x1000020a, 4)` | `(register, 0x0, 4), (const, 0x51, 4)` | Integer addition |
| 644 | `0x5dda2f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x11, 1)` | Store value to memory address |
| 645 | `0x5dda2f` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x5dda2f` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x5dda2f` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x5dda2f` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x5dda2f` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x5dda2f` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x5dda2f` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x5dda2f` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x5dda2f` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x5dda2f` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x5dda2f` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x5dda2f` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x5dda2f` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x5dda2f` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x5dda2f` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x5dda2f` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x5dda2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 662 | `0x5dda3c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x100001a2, 4), (const, 0x0, 4)` | Direct function call |
| 663 | `0x5dda3c` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x5dda3c` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x5dda3c` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x5dda3c` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x5dda3c` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x5dda3c` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x5dda3c` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x5dda3c` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(register, 0x0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x5dda3c` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x5dda3c` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x5dda3c` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x5dda3c` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x5dda3c` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x5dda3c` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x5dda3c` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x5dda3c` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x5dda3c` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x5dda3c` | **COPY** | `(unique, 0x100001a2, 4)` | `(const, 0x86c014, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 681 | `0x5dda41` | **INT_ADD** | `(unique, 0x1000020e, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer addition |
| 682 | `0x5dda41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 683 | `0x5dda41` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x5dda41` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x5dda41` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x5dda41` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x5dda41` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x5dda41` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x5dda41` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x5dda41` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x5dda41` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x5dda41` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x5dda41` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x5dda41` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x5dda41` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x5dda41` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x5dda41` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x5dda41` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x5dda41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 700 | `0x5dda48` | **INT_ADD** | `(unique, 0x10000212, 4)` | `(register, 0x0, 4), (const, 0x51, 4)` | Integer addition |
| 701 | `0x5dda48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x11, 1)` | Store value to memory address |
| 702 | `0x5dda48` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x5dda48` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5dda48` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x5dda48` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x5dda48` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x5dda48` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x5dda48` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x5dda48` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x5dda48` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x5dda48` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x5dda48` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x5dda48` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x5dda48` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x5dda48` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x5dda48` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x5dda48` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x5dda48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000212, 4)` | Type cast without changing bit representation |
| | | | | | |
| 719 | `0x5dda50` | **CALL** | `` | `(ram, 0x7316b0, 8)` | Direct function call |
| 720 | `0x5dda50` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x5dda50` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x5dda50` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x5dda50` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x5dda50` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x5dda50` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x5dda50` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x5dda50` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x5dda50` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x5dda50` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x5dda50` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x5dda50` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x5dda50` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x5dda50` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x5dda50` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x5dda50` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x5dda50` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(register, 0x0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 737 | `0x5dda55` | **CALL** | `` | `(ram, 0x407bf0, 8)` | Direct function call |
| 738 | `0x5dda55` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x5dda55` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x5dda55` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x5dda55` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x5dda55` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x5dda55` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x5dda55` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x5dda55` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x5dda55` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x5dda55` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x5dda55` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x5dda55` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x5dda55` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x5dda55` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x5dda55` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x5dda55` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x5dda55` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 755 | `0x5dda64` | **PTRSUB** | `(ram, 0xc039e0, 4)` | `(const, 0x0, 4), (const, 0xc039a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 756 | `0x5dda6a` | **PTRSUB** | `(ram, 0xc039e4, 4)` | `(const, 0x0, 4), (const, 0xc039b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 757 | `0x5dda6f` | **PTRSUB** | `(ram, 0xc039e8, 4)` | `(const, 0x0, 4), (const, 0xc039a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 758 | `0x5dda75` | **PTRSUB** | `(ram, 0xc039ec, 4)` | `(const, 0x0, 4), (const, 0xc039b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 759 | `0x5ddaa3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5dd220, 8)` | Direct function call |
| 760 | `0x5ddaa3` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x5ddaa3` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x5ddaa3` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x5ddaa3` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x5ddaa3` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x5ddaa3` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x5ddaa3` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x5ddaa3` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x5ddaa3` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x5ddaa3` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x5ddaa3` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x5ddaa3` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x5ddaa3` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x5ddaa3` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x5ddaa3` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x5ddaa3` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x5ddaa3` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 777 | `0x5ddaa9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 778 | `0x5ddaab` | **CBRANCH** | `` | `(ram, 0x5ddab4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 779 | `0x5ddaad` | **MULTIEQUAL** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (ram, 0xc039a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x5ddaad` | **MULTIEQUAL** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (ram, 0xc039a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x5ddaad` | **MULTIEQUAL** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (ram, 0xc039a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x5ddaad` | **MULTIEQUAL** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (ram, 0xc039ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x5ddaad` | **MULTIEQUAL** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (ram, 0xc039b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x5ddaad` | **MULTIEQUAL** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (ram, 0xc039b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x5ddaad` | **MULTIEQUAL** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (ram, 0xc039b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x5ddaad` | **MULTIEQUAL** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (ram, 0xc039bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x5ddaad` | **MULTIEQUAL** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (ram, 0xc039e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x5ddaad` | **MULTIEQUAL** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (ram, 0xc039e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x5ddaad` | **MULTIEQUAL** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (ram, 0xc039e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x5ddaad` | **MULTIEQUAL** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (ram, 0xc039ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x5ddaad` | **MULTIEQUAL** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (ram, 0xc03a30, 4)` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x5ddaad` | **MULTIEQUAL** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (ram, 0xc03a34, 4)` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x5ddaad` | **MULTIEQUAL** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (ram, 0xc03a38, 4)` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x5ddaad` | **MULTIEQUAL** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (ram, 0xc03a3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x5ddaad` | **MULTIEQUAL** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (ram, 0xc09174, 4)` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x5ddaad` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 797 | `0x5ddab3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 798 | `0x5ddab3` | **COPY** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4)` | Direct copy/assignment of a value |
| 799 | `0x5ddab3` | **COPY** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4)` | Direct copy/assignment of a value |
| 800 | `0x5ddab3` | **COPY** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4)` | Direct copy/assignment of a value |
| 801 | `0x5ddab3` | **COPY** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4)` | Direct copy/assignment of a value |
| 802 | `0x5ddab3` | **COPY** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4)` | Direct copy/assignment of a value |
| 803 | `0x5ddab3` | **COPY** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4)` | Direct copy/assignment of a value |
| 804 | `0x5ddab3` | **COPY** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4)` | Direct copy/assignment of a value |
| 805 | `0x5ddab3` | **COPY** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4)` | Direct copy/assignment of a value |
| 806 | `0x5ddab3` | **COPY** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4)` | Direct copy/assignment of a value |
| 807 | `0x5ddab3` | **COPY** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4)` | Direct copy/assignment of a value |
| 808 | `0x5ddab3` | **COPY** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4)` | Direct copy/assignment of a value |
| 809 | `0x5ddab3` | **COPY** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4)` | Direct copy/assignment of a value |
| 810 | `0x5ddab3` | **COPY** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4)` | Direct copy/assignment of a value |
| 811 | `0x5ddab3` | **COPY** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4)` | Direct copy/assignment of a value |
| 812 | `0x5ddab3` | **COPY** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4)` | Direct copy/assignment of a value |
| 813 | `0x5ddab3` | **COPY** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4)` | Direct copy/assignment of a value |
| 814 | `0x5ddab3` | **COPY** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 815 | `0x5ddadf` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5dd220, 8)` | Direct function call |
| 816 | `0x5ddadf` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x5ddadf` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x5ddadf` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x5ddadf` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x5ddadf` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x5ddadf` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x5ddadf` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x5ddadf` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x5ddadf` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x5ddadf` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x5ddadf` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x5ddadf` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x5ddadf` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x5ddadf` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x5ddadf` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x5ddadf` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x5ddadf` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 833 | `0x5ddae4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 834 | `0x5ddae6` | **CBRANCH** | `` | `(ram, 0x5ddaad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 835 | `0x5ddaef` | **PTRSUB** | `(ram, 0xc03a30, 4)` | `(const, 0x0, 4), (const, 0xc039f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 836 | `0x5ddaf9` | **PTRSUB** | `(ram, 0xc03a34, 4)` | `(const, 0x0, 4), (const, 0xc03a00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 837 | `0x5ddaff` | **PTRSUB** | `(ram, 0xc03a38, 4)` | `(const, 0x0, 4), (const, 0xc039f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 838 | `0x5ddb09` | **PTRSUB** | `(ram, 0xc03a3c, 4)` | `(const, 0x0, 4), (const, 0xc03a00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 839 | `0x5ddb0f` | **CALL** | `` | `(ram, 0x5dacc0, 8), (const, 0x0, 4), (unique, 0x100001ca, 4)` | Direct function call |
| 840 | `0x5ddb0f` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x5ddb0f` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x5ddb0f` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x5ddb0f` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x5ddb0f` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x5ddb0f` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x5ddb0f` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x5ddb0f` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x5ddb0f` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x5ddb0f` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x5ddb0f` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x5ddb0f` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x5ddb0f` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x5ddb0f` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x5ddb0f` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x5ddb0f` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x5ddb0f` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x5ddb0f` | **PTRSUB** | `(unique, 0x100001ca, 4)` | `(const, 0x0, 4), (const, 0xc039f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 858 | `0x5ddb1c` | **CALL** | `` | `(ram, 0x5dacc0, 8), (const, 0x1, 4), (ram, 0xc03a30, 4)` | Direct function call |
| 859 | `0x5ddb1c` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x5ddb1c` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x5ddb1c` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x5ddb1c` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x5ddb1c` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x5ddb1c` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x5ddb1c` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x5ddb1c` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x5ddb1c` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x5ddb1c` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x5ddb1c` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x5ddb1c` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x5ddb1c` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x5ddb1c` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x5ddb1c` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x5ddb1c` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x5ddb1c` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 876 | `0x5ddb2a` | **CALL** | `` | `(ram, 0x5dacc0, 8), (const, 0x2, 4), (ram, 0xc03a30, 4)` | Direct function call |
| 877 | `0x5ddb2a` | **INDIRECT** | `(ram, 0xc039a0, 4)` | `(ram, 0xc039a0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x5ddb2a` | **INDIRECT** | `(ram, 0xc039a4, 4)` | `(ram, 0xc039a4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x5ddb2a` | **INDIRECT** | `(ram, 0xc039a8, 4)` | `(ram, 0xc039a8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x5ddb2a` | **INDIRECT** | `(ram, 0xc039ac, 4)` | `(ram, 0xc039ac, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x5ddb2a` | **INDIRECT** | `(ram, 0xc039b0, 4)` | `(ram, 0xc039b0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x5ddb2a` | **INDIRECT** | `(ram, 0xc039b4, 4)` | `(ram, 0xc039b4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x5ddb2a` | **INDIRECT** | `(ram, 0xc039b8, 4)` | `(ram, 0xc039b8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x5ddb2a` | **INDIRECT** | `(ram, 0xc039bc, 4)` | `(ram, 0xc039bc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x5ddb2a` | **INDIRECT** | `(ram, 0xc039e0, 4)` | `(ram, 0xc039e0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x5ddb2a` | **INDIRECT** | `(ram, 0xc039e4, 4)` | `(ram, 0xc039e4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x5ddb2a` | **INDIRECT** | `(ram, 0xc039e8, 4)` | `(ram, 0xc039e8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x5ddb2a` | **INDIRECT** | `(ram, 0xc039ec, 4)` | `(ram, 0xc039ec, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x5ddb2a` | **INDIRECT** | `(ram, 0xc03a30, 4)` | `(ram, 0xc03a30, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x5ddb2a` | **INDIRECT** | `(ram, 0xc03a34, 4)` | `(ram, 0xc03a34, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x5ddb2a` | **INDIRECT** | `(ram, 0xc03a38, 4)` | `(ram, 0xc03a38, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x5ddb2a` | **INDIRECT** | `(ram, 0xc03a3c, 4)` | `(ram, 0xc03a3c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x5ddb2a` | **INDIRECT** | `(ram, 0xc09174, 4)` | `(ram, 0xc09174, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)