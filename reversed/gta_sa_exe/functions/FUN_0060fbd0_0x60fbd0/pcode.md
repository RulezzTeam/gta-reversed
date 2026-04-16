_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0060fbd0`

> **Function:** `FUN_0060fbd0` | **Entry:** `0x60fbd0` | **Total ops:** 1387

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00610f40` | `0x610f40` | — | [method.md](../FUN_00610f40_0x610f40/method.md) | No |
| `thunk_FUN_01563620` | `0x443ac0` | — | [method.md](../thunk_FUN_01563620_0x443ac0/method.md) | No |
| `FUN_0060f8d0` | `0x60f8d0` | — | [method.md](../FUN_0060f8d0_0x60f8d0/method.md) | No |
| `thunk_FUN_005de5a0` | `0x611550` | — | [method.md](../thunk_FUN_005de5a0_0x611550/method.md) | No |
| `FUN_00612f90` | `0x612f90` | — | [method.md](../FUN_00612f90_0x612f90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int * | int | — |
| uint * | uint | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60fbd8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc0bc68, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x60fbda` | **CBRANCH** | `` | `(ram, 0x60fbe2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x60fbdc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x60fbe1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 4 | `0x60fbe1` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 5 | `0x60fbe1` | **COPY** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4)` | Direct copy/assignment of a value |
| 6 | `0x60fbe1` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 7 | `0x60fbe1` | **COPY** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4)` | Direct copy/assignment of a value |
| 8 | `0x60fbe1` | **COPY** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4)` | Direct copy/assignment of a value |
| 9 | `0x60fbe1` | **COPY** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4)` | Direct copy/assignment of a value |
| 10 | `0x60fbe1` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 11 | `0x60fbe1` | **COPY** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4)` | Direct copy/assignment of a value |
| 12 | `0x60fbe1` | **COPY** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4)` | Direct copy/assignment of a value |
| 13 | `0x60fbe1` | **COPY** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4)` | Direct copy/assignment of a value |
| 14 | `0x60fbe1` | **COPY** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4)` | Direct copy/assignment of a value |
| 15 | `0x60fbe1` | **COPY** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4)` | Direct copy/assignment of a value |
| 16 | `0x60fbe1` | **COPY** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4)` | Direct copy/assignment of a value |
| 17 | `0x60fbe1` | **COPY** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4)` | Direct copy/assignment of a value |
| 18 | `0x60fbe1` | **COPY** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4)` | Direct copy/assignment of a value |
| 19 | `0x60fbe1` | **COPY** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4)` | Direct copy/assignment of a value |
| 20 | `0x60fbe1` | **COPY** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4)` | Direct copy/assignment of a value |
| 21 | `0x60fbe1` | **COPY** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4)` | Direct copy/assignment of a value |
| 22 | `0x60fbe1` | **COPY** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4)` | Direct copy/assignment of a value |
| 23 | `0x60fbe1` | **COPY** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4)` | Direct copy/assignment of a value |
| 24 | `0x60fbe1` | **COPY** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4)` | Direct copy/assignment of a value |
| 25 | `0x60fbe1` | **COPY** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4)` | Direct copy/assignment of a value |
| 26 | `0x60fbe1` | **COPY** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1)` | Direct copy/assignment of a value |
| 27 | `0x60fbe1` | **COPY** | `(ram, 0xc0fcb3, 1)` | `(ram, 0xc0fcb3, 1)` | Direct copy/assignment of a value |
| 28 | `0x60fbe1` | **COPY** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1)` | Direct copy/assignment of a value |
| 29 | `0x60fbe1` | **COPY** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x60fbe7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc0fcb6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x60fbe9` | **CBRANCH** | `` | `(ram, 0x60fc2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x60fbeb` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 33 | `0x60fbeb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x60fbeb` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x60fbeb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x60fbeb` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x60fbeb` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x60fbeb` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x60fbeb` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x60fbeb` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x60fbeb` | **INDIRECT** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x60fbeb` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x60fbeb` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x60fbeb` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x60fbeb` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x60fbeb` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x60fbeb` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x60fbeb` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x60fbeb` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x60fbeb` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x60fbeb` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x60fbeb` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x60fbeb` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x60fbeb` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x60fbeb` | **INDIRECT** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x60fbeb` | **INDIRECT** | `(ram, 0xc0fcb3, 1)` | `(ram, 0xc0fcb3, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x60fbeb` | **INDIRECT** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x60fbeb` | **INDIRECT** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x60fc09` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 60 | `0x60fc09` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x60fc09` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x60fc09` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x60fc09` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x60fc09` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x60fc09` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x60fc09` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x60fc09` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x60fc09` | **INDIRECT** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x60fc09` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x60fc09` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x60fc09` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x60fc09` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x60fc09` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x60fc09` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x60fc09` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x60fc09` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x60fc09` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x60fc09` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x60fc09` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x60fc09` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x60fc09` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x60fc09` | **INDIRECT** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x60fc09` | **INDIRECT** | `(ram, 0xc0fcb3, 1)` | `(ram, 0xc0fcb3, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x60fc09` | **INDIRECT** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x60fc09` | **INDIRECT** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x60fc11` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x46, 4)` | Signed integer less-than (<) |
| 87 | `0x60fc11` | **CBRANCH** | `` | `(ram, 0x60fc2e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x60fc17` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x6, 4)` | Store value to memory address |
| 89 | `0x60fc17` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x60fc17` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x60fc17` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x60fc17` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x60fc17` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x60fc17` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x60fc17` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x60fc17` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x60fc17` | **INDIRECT** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x60fc17` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x60fc17` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x60fc17` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x60fc17` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x60fc17` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x60fc17` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x60fc17` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x60fc17` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x60fc17` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x60fc17` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x60fc17` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x60fc17` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x60fc17` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x60fc17` | **INDIRECT** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x60fc17` | **INDIRECT** | `(ram, 0xc0fcb3, 1)` | `(ram, 0xc0fcb3, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x60fc17` | **INDIRECT** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x60fc17` | **INDIRECT** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x60fc1d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x610f40, 8)` | Direct function call |
| 116 | `0x60fc1d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x60fc1d` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x60fc1d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x60fc1d` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x60fc1d` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x60fc1d` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x60fc1d` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x60fc1d` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x60fc1d` | **INDIRECT** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x60fc1d` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x60fc1d` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x60fc1d` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x60fc1d` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x60fc1d` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x60fc1d` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x60fc1d` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x60fc1d` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x60fc1d` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x60fc1d` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x60fc1d` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x60fc1d` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x60fc1d` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x60fc1d` | **INDIRECT** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x60fc1d` | **INDIRECT** | `(ram, 0xc0fcb3, 1)` | `(ram, 0xc0fcb3, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x60fc1d` | **INDIRECT** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x60fc1d` | **INDIRECT** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x60fc26` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 4)` | Store value to memory address |
| 143 | `0x60fc26` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x60fc26` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x60fc26` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x60fc26` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x60fc26` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x60fc26` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x60fc26` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x60fc26` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x60fc26` | **INDIRECT** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x60fc26` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x60fc26` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x60fc26` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x60fc26` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x60fc26` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x60fc26` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x60fc26` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x60fc26` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x60fc26` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x60fc26` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x60fc26` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x60fc26` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x60fc26` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x60fc26` | **INDIRECT** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x60fc26` | **INDIRECT** | `(ram, 0xc0fcb3, 1)` | `(ram, 0xc0fcb3, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x60fc26` | **INDIRECT** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x60fc26` | **INDIRECT** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0x60fc28` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x60fc2d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 171 | `0x60fc2d` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 172 | `0x60fc2d` | **COPY** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4)` | Direct copy/assignment of a value |
| 173 | `0x60fc2d` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 174 | `0x60fc2d` | **COPY** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4)` | Direct copy/assignment of a value |
| 175 | `0x60fc2d` | **COPY** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4)` | Direct copy/assignment of a value |
| 176 | `0x60fc2d` | **COPY** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4)` | Direct copy/assignment of a value |
| 177 | `0x60fc2d` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 178 | `0x60fc2d` | **COPY** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4)` | Direct copy/assignment of a value |
| 179 | `0x60fc2d` | **COPY** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4)` | Direct copy/assignment of a value |
| 180 | `0x60fc2d` | **COPY** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4)` | Direct copy/assignment of a value |
| 181 | `0x60fc2d` | **COPY** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4)` | Direct copy/assignment of a value |
| 182 | `0x60fc2d` | **COPY** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4)` | Direct copy/assignment of a value |
| 183 | `0x60fc2d` | **COPY** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4)` | Direct copy/assignment of a value |
| 184 | `0x60fc2d` | **COPY** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4)` | Direct copy/assignment of a value |
| 185 | `0x60fc2d` | **COPY** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4)` | Direct copy/assignment of a value |
| 186 | `0x60fc2d` | **COPY** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4)` | Direct copy/assignment of a value |
| 187 | `0x60fc2d` | **COPY** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4)` | Direct copy/assignment of a value |
| 188 | `0x60fc2d` | **COPY** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4)` | Direct copy/assignment of a value |
| 189 | `0x60fc2d` | **COPY** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4)` | Direct copy/assignment of a value |
| 190 | `0x60fc2d` | **COPY** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4)` | Direct copy/assignment of a value |
| 191 | `0x60fc2d` | **COPY** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4)` | Direct copy/assignment of a value |
| 192 | `0x60fc2d` | **COPY** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4)` | Direct copy/assignment of a value |
| 193 | `0x60fc2d` | **COPY** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1)` | Direct copy/assignment of a value |
| 194 | `0x60fc2d` | **COPY** | `(ram, 0xc0fcb3, 1)` | `(ram, 0xc0fcb3, 1)` | Direct copy/assignment of a value |
| 195 | `0x60fc2d` | **COPY** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1)` | Direct copy/assignment of a value |
| 196 | `0x60fc2d` | **COPY** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x60fc2e` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x60fc2e` | **MULTIEQUAL** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (ram, 0x8d2690, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x60fc2e` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x60fc2e` | **MULTIEQUAL** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (ram, 0xc0bc40, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x60fc2e` | **MULTIEQUAL** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (ram, 0xc0bc44, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x60fc2e` | **MULTIEQUAL** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (ram, 0xc0bc48, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x60fc2e` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x60fc2e` | **MULTIEQUAL** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (ram, 0xc0e978, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x60fc2e` | **MULTIEQUAL** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4), (ram, 0xc0ec38, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x60fc2e` | **MULTIEQUAL** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (ram, 0xc0ec3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x60fc2e` | **MULTIEQUAL** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (ram, 0xc0ec40, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x60fc2e` | **MULTIEQUAL** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (ram, 0xc0ec44, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x60fc2e` | **MULTIEQUAL** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (ram, 0xc0ec48, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x60fc2e` | **MULTIEQUAL** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (ram, 0xc0ec4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x60fc2e` | **MULTIEQUAL** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (ram, 0xc0ec50, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x60fc2e` | **MULTIEQUAL** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (ram, 0xc0ec54, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x60fc2e` | **MULTIEQUAL** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (ram, 0xc0ec58, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x60fc2e` | **MULTIEQUAL** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (ram, 0xc0ec5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x60fc2e` | **MULTIEQUAL** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (ram, 0xc0ec60, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x60fc2e` | **MULTIEQUAL** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (ram, 0xc0ec68, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x60fc2e` | **MULTIEQUAL** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (ram, 0xc0ec6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x60fc2e` | **MULTIEQUAL** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (ram, 0xc0ec70, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x60fc2e` | **MULTIEQUAL** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (ram, 0xc0fcb2, 1)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x60fc2e` | **MULTIEQUAL** | `(ram, 0xc0fcb3, 1)` | `(ram, 0xc0fcb3, 1), (ram, 0xc0fcb3, 1)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x60fc2e` | **MULTIEQUAL** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (ram, 0xc0fcb4, 1)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x60fc2e` | **MULTIEQUAL** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (ram, 0xc0fcb6, 1)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x60fc2e` | **INT2FLOAT** | `(unique, 0x10000243, 4)` | `(ram, 0xc0ec38, 4)` | P-code operation |
| | | | | | |
| 224 | `0x60fc39` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc0fcb3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 225 | `0x60fc3b` | **FLOAT_SUB** | `(unique, 0x1000023f, 4)` | `(ram, 0xc0e978, 4), (unique, 0x10000243, 4)` | Floating-point subtraction |
| | | | | | |
| 226 | `0x60fc45` | **INT2FLOAT** | `(unique, 0x10000297, 4)` | `(ram, 0xc0ec3c, 4)` | P-code operation |
| | | | | | |
| 227 | `0x60fc4b` | **FLOAT_ADD** | `(unique, 0x1000028f, 4)` | `(unique, 0x10000297, 4), (unique, 0x10000293, 4)` | Floating-point addition |
| 228 | `0x60fc4b` | **INT2FLOAT** | `(unique, 0x10000293, 4)` | `(ram, 0xc0ec40, 4)` | P-code operation |
| | | | | | |
| 229 | `0x60fc51` | **FLOAT_ADD** | `(unique, 0x10000287, 4)` | `(unique, 0x1000028f, 4), (unique, 0x1000028b, 4)` | Floating-point addition |
| 230 | `0x60fc51` | **INT2FLOAT** | `(unique, 0x1000028b, 4)` | `(ram, 0xc0ec44, 4)` | P-code operation |
| | | | | | |
| 231 | `0x60fc57` | **FLOAT_ADD** | `(unique, 0x1000027f, 4)` | `(unique, 0x10000287, 4), (unique, 0x10000283, 4)` | Floating-point addition |
| 232 | `0x60fc57` | **INT2FLOAT** | `(unique, 0x10000283, 4)` | `(ram, 0xc0ec48, 4)` | P-code operation |
| | | | | | |
| 233 | `0x60fc5d` | **FLOAT_ADD** | `(unique, 0x10000277, 4)` | `(unique, 0x1000027f, 4), (unique, 0x1000027b, 4)` | Floating-point addition |
| 234 | `0x60fc5d` | **INT2FLOAT** | `(unique, 0x1000027b, 4)` | `(ram, 0xc0ec4c, 4)` | P-code operation |
| | | | | | |
| 235 | `0x60fc63` | **FLOAT_ADD** | `(unique, 0x1000026f, 4)` | `(unique, 0x10000277, 4), (unique, 0x10000273, 4)` | Floating-point addition |
| 236 | `0x60fc63` | **INT2FLOAT** | `(unique, 0x10000273, 4)` | `(ram, 0xc0ec50, 4)` | P-code operation |
| | | | | | |
| 237 | `0x60fc69` | **FLOAT_ADD** | `(unique, 0x10000267, 4)` | `(unique, 0x1000026f, 4), (unique, 0x1000026b, 4)` | Floating-point addition |
| 238 | `0x60fc69` | **INT2FLOAT** | `(unique, 0x1000026b, 4)` | `(ram, 0xc0ec54, 4)` | P-code operation |
| | | | | | |
| 239 | `0x60fc6f` | **FLOAT_ADD** | `(unique, 0x1000025f, 4)` | `(unique, 0x10000267, 4), (unique, 0x10000263, 4)` | Floating-point addition |
| 240 | `0x60fc6f` | **INT2FLOAT** | `(unique, 0x10000263, 4)` | `(ram, 0xc0ec58, 4)` | P-code operation |
| | | | | | |
| 241 | `0x60fc75` | **FLOAT_ADD** | `(unique, 0x10000257, 4)` | `(unique, 0x1000025f, 4), (unique, 0x1000025b, 4)` | Floating-point addition |
| 242 | `0x60fc75` | **INT2FLOAT** | `(unique, 0x1000025b, 4)` | `(ram, 0xc0ec5c, 4)` | P-code operation |
| | | | | | |
| 243 | `0x60fc7b` | **FLOAT_ADD** | `(unique, 0x1000024f, 4)` | `(unique, 0x10000257, 4), (unique, 0x10000253, 4)` | Floating-point addition |
| 244 | `0x60fc7b` | **INT2FLOAT** | `(unique, 0x10000253, 4)` | `(ram, 0xc0ec60, 4)` | P-code operation |
| | | | | | |
| 245 | `0x60fc87` | **FLOAT_SUB** | `(unique, 0x1000024b, 4)` | `(ram, 0xc0bc48, 4), (unique, 0x1000024f, 4)` | Floating-point subtraction |
| | | | | | |
| 246 | `0x60fc8f` | **CBRANCH** | `` | `(ram, 0x60fc99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x60fc91` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x42480000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x60fc99` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000024b, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 249 | `0x60fc9e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc0fcb2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 250 | `0x60fca0` | **CBRANCH** | `` | `(ram, 0x60fcaa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x60fca6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 252 | `0x60fca8` | **CBRANCH** | `` | `(ram, 0x60fcb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x60fcaa` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xc1200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x60fcb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x60fcb2` | **INT2FLOAT** | `(unique, 0x100002a5, 4)` | `(ram, 0xc0ec68, 4)` | P-code operation |
| | | | | | |
| 256 | `0x60fcb8` | **FLOAT_SUB** | `(unique, 0x100002a1, 4)` | `(ram, 0xc0bc44, 4), (unique, 0x100002a5, 4)` | Floating-point subtraction |
| | | | | | |
| 257 | `0x60fcc2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x443ac0, 8)` | Direct function call |
| 258 | `0x60fcc2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x60fcc2` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x60fcc2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x60fcc2` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x60fcc2` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x60fcc2` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x60fcc2` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x60fcc2` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x60fcc2` | **INDIRECT** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x60fcc2` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x60fcc2` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x60fcc2` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x60fcc2` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x60fcc2` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x60fcc2` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x60fcc2` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x60fcc2` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x60fcc2` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x60fcc2` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x60fcc2` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x60fcc2` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x60fcc2` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x60fcc2` | **INDIRECT** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x60fcc2` | **INDIRECT** | `(ram, 0xc0fcb3, 1)` | `(ram, 0xc0fcb3, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x60fcc2` | **INDIRECT** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x60fcc2` | **INDIRECT** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 284 | `0x60fcc7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 285 | `0x60fcc9` | **CBRANCH** | `` | `(ram, 0x60fcd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x60fccb` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xc1200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x60fcd3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002a1, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 288 | `0x60fcd8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc0fcb4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 289 | `0x60fcda` | **CBRANCH** | `` | `(ram, 0x60fce4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x60fce0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 291 | `0x60fce2` | **CBRANCH** | `` | `(ram, 0x60fcec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x60fce4` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xc1200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 293 | `0x60fcec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 294 | `0x60fcf1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc0bc68, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 295 | `0x60fcf3` | **CBRANCH** | `` | `(ram, 0x60fd04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x60fcf5` | **INT_ADD** | `(unique, 0x1000033d, 4)` | `(ram, 0xc0bc68, 4), (const, 0xf, 4)` | Integer addition |
| 297 | `0x60fcf5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 298 | `0x60fcf5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x60fcf8` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 300 | `0x60fcfa` | **CBRANCH** | `` | `(ram, 0x60fd04, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x60fcfc` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xc1200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x60fd04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 303 | `0x60fd0f` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc0ec6c, 4), (ram, 0xc0ec70, 4)` | Integer addition |
| | | | | | |
| 304 | `0x60fd15` | **INT2FLOAT** | `(unique, 0x100002b9, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 305 | `0x60fd19` | **FLOAT_SUB** | `(unique, 0x100002b1, 4)` | `(ram, 0xc0bc40, 4), (unique, 0x100002b9, 4)` | Floating-point subtraction |
| | | | | | |
| 306 | `0x60fd23` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002b1, 4), (ram, 0x858ca0, 4)` | Floating-point less-than |
| | | | | | |
| 307 | `0x60fd2e` | **CBRANCH** | `` | `(ram, 0x60fd4b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x60fd30` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 309 | `0x60fd30` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x60fd30` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x60fd30` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x60fd30` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x60fd30` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x60fd30` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x60fd30` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x60fd30` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x60fd30` | **INDIRECT** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x60fd30` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x60fd30` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x60fd30` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x60fd30` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x60fd30` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x60fd30` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x60fd30` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x60fd30` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x60fd30` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x60fd30` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x60fd30` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x60fd30` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x60fd30` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x60fd30` | **INDIRECT** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x60fd30` | **INDIRECT** | `(ram, 0xc0fcb3, 1)` | `(ram, 0xc0fcb3, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x60fd30` | **INDIRECT** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x60fd30` | **INDIRECT** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 335 | `0x60fd39` | **INT2FLOAT** | `(unique, 0x10000070, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 336 | `0x60fd3d` | **FLOAT_MULT** | `(unique, 0x10000064, 4)` | `(unique, 0x10000070, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 337 | `0x60fd43` | **FLOAT_MULT** | `(unique, 0x10000068, 4)` | `(unique, 0x10000064, 4), (unique, 0x100002b1, 4)` | Floating-point multiplication |
| | | | | | |
| 338 | `0x60fd4b` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x60fd4b` | **MULTIEQUAL** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (ram, 0x8d2690, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x60fd4b` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x60fd4b` | **MULTIEQUAL** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (ram, 0xc0bc40, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x60fd4b` | **MULTIEQUAL** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (ram, 0xc0bc44, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x60fd4b` | **MULTIEQUAL** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (ram, 0xc0bc48, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x60fd4b` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x60fd4b` | **MULTIEQUAL** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (ram, 0xc0e978, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x60fd4b` | **MULTIEQUAL** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4), (ram, 0xc0ec38, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x60fd4b` | **MULTIEQUAL** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (ram, 0xc0ec3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x60fd4b` | **MULTIEQUAL** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (ram, 0xc0ec40, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x60fd4b` | **MULTIEQUAL** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (ram, 0xc0ec44, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x60fd4b` | **MULTIEQUAL** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (ram, 0xc0ec48, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x60fd4b` | **MULTIEQUAL** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (ram, 0xc0ec4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x60fd4b` | **MULTIEQUAL** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (ram, 0xc0ec50, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x60fd4b` | **MULTIEQUAL** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (ram, 0xc0ec54, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x60fd4b` | **MULTIEQUAL** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (ram, 0xc0ec58, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x60fd4b` | **MULTIEQUAL** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (ram, 0xc0ec5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x60fd4b` | **MULTIEQUAL** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (ram, 0xc0ec60, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x60fd4b` | **MULTIEQUAL** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (ram, 0xc0ec68, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x60fd4b` | **MULTIEQUAL** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (ram, 0xc0ec6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x60fd4b` | **MULTIEQUAL** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (ram, 0xc0ec70, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x60fd4b` | **MULTIEQUAL** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (ram, 0xc0fcb2, 1)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x60fd4b` | **MULTIEQUAL** | `(ram, 0xc0fcb3, 1)` | `(ram, 0xc0fcb3, 1), (ram, 0xc0fcb3, 1)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x60fd4b` | **MULTIEQUAL** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (ram, 0xc0fcb4, 1)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x60fd4b` | **MULTIEQUAL** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (ram, 0xc0fcb6, 1)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x60fd4b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100002b1, 4), (unique, 0x10000068, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 365 | `0x60fd4f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffff4, 4), (ram, 0x858ca0, 4)` | Floating-point less-than |
| | | | | | |
| 366 | `0x60fd5a` | **CBRANCH** | `` | `(ram, 0x60fd77, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 367 | `0x60fd5c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 368 | `0x60fd5c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x60fd5c` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x60fd5c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x60fd5c` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x60fd5c` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x60fd5c` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x60fd5c` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x60fd5c` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x60fd5c` | **INDIRECT** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x60fd5c` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x60fd5c` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x60fd5c` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x60fd5c` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x60fd5c` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x60fd5c` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x60fd5c` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x60fd5c` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x60fd5c` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x60fd5c` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x60fd5c` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x60fd5c` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x60fd5c` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x60fd5c` | **INDIRECT** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x60fd5c` | **INDIRECT** | `(ram, 0xc0fcb3, 1)` | `(ram, 0xc0fcb3, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x60fd5c` | **INDIRECT** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x60fd5c` | **INDIRECT** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 394 | `0x60fd65` | **INT2FLOAT** | `(unique, 0x10000088, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 395 | `0x60fd69` | **FLOAT_MULT** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000088, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 396 | `0x60fd6f` | **FLOAT_MULT** | `(unique, 0x10000080, 4)` | `(unique, 0x1000007c, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point multiplication |
| | | | | | |
| 397 | `0x60fd77` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x60fd77` | **MULTIEQUAL** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (ram, 0x8d2690, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x60fd77` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x60fd77` | **MULTIEQUAL** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (ram, 0xc0bc40, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x60fd77` | **MULTIEQUAL** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (ram, 0xc0bc44, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x60fd77` | **MULTIEQUAL** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (ram, 0xc0bc48, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x60fd77` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x60fd77` | **MULTIEQUAL** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (ram, 0xc0e978, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x60fd77` | **MULTIEQUAL** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4), (ram, 0xc0ec38, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x60fd77` | **MULTIEQUAL** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (ram, 0xc0ec3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x60fd77` | **MULTIEQUAL** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (ram, 0xc0ec40, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x60fd77` | **MULTIEQUAL** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (ram, 0xc0ec44, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x60fd77` | **MULTIEQUAL** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (ram, 0xc0ec48, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x60fd77` | **MULTIEQUAL** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (ram, 0xc0ec4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x60fd77` | **MULTIEQUAL** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (ram, 0xc0ec50, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x60fd77` | **MULTIEQUAL** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (ram, 0xc0ec54, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x60fd77` | **MULTIEQUAL** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (ram, 0xc0ec58, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x60fd77` | **MULTIEQUAL** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (ram, 0xc0ec5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x60fd77` | **MULTIEQUAL** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (ram, 0xc0ec60, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x60fd77` | **MULTIEQUAL** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (ram, 0xc0ec68, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x60fd77` | **MULTIEQUAL** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (ram, 0xc0ec6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x60fd77` | **MULTIEQUAL** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (ram, 0xc0ec70, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x60fd77` | **MULTIEQUAL** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (ram, 0xc0fcb2, 1)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x60fd77` | **MULTIEQUAL** | `(ram, 0xc0fcb3, 1)` | `(ram, 0xc0fcb3, 1), (ram, 0xc0fcb3, 1)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x60fd77` | **MULTIEQUAL** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (ram, 0xc0fcb4, 1)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x60fd77` | **MULTIEQUAL** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (ram, 0xc0fcb6, 1)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x60fd77` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000080, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 424 | `0x60fd7b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000023f, 4), (ram, 0x858ca0, 4)` | Floating-point less-than |
| | | | | | |
| 425 | `0x60fd86` | **CBRANCH** | `` | `(ram, 0x60fda3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 426 | `0x60fd88` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 427 | `0x60fd88` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x60fd88` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x60fd88` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x60fd88` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x60fd88` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x60fd88` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x60fd88` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x60fd88` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x60fd88` | **INDIRECT** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x60fd88` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x60fd88` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x60fd88` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x60fd88` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x60fd88` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x60fd88` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x60fd88` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x60fd88` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x60fd88` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x60fd88` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x60fd88` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x60fd88` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x60fd88` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x60fd88` | **INDIRECT** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x60fd88` | **INDIRECT** | `(ram, 0xc0fcb3, 1)` | `(ram, 0xc0fcb3, 1), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x60fd88` | **INDIRECT** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x60fd88` | **INDIRECT** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 453 | `0x60fd91` | **INT2FLOAT** | `(unique, 0x100000a0, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 454 | `0x60fd95` | **FLOAT_MULT** | `(unique, 0x10000094, 4)` | `(unique, 0x100000a0, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 455 | `0x60fd9b` | **FLOAT_MULT** | `(unique, 0x10000098, 4)` | `(unique, 0x10000094, 4), (unique, 0x1000023f, 4)` | Floating-point multiplication |
| | | | | | |
| 456 | `0x60fda3` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x60fda3` | **MULTIEQUAL** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (ram, 0x8d2690, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x60fda3` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x60fda3` | **MULTIEQUAL** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (ram, 0xc0bc40, 4)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x60fda3` | **MULTIEQUAL** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (ram, 0xc0bc44, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x60fda3` | **MULTIEQUAL** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (ram, 0xc0bc48, 4)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x60fda3` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x60fda3` | **MULTIEQUAL** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (ram, 0xc0e978, 4)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x60fda3` | **MULTIEQUAL** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4), (ram, 0xc0ec38, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x60fda3` | **MULTIEQUAL** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (ram, 0xc0ec3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x60fda3` | **MULTIEQUAL** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (ram, 0xc0ec40, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x60fda3` | **MULTIEQUAL** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (ram, 0xc0ec44, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x60fda3` | **MULTIEQUAL** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (ram, 0xc0ec48, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x60fda3` | **MULTIEQUAL** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (ram, 0xc0ec4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x60fda3` | **MULTIEQUAL** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (ram, 0xc0ec50, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x60fda3` | **MULTIEQUAL** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (ram, 0xc0ec54, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x60fda3` | **MULTIEQUAL** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (ram, 0xc0ec58, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x60fda3` | **MULTIEQUAL** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (ram, 0xc0ec5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x60fda3` | **MULTIEQUAL** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (ram, 0xc0ec60, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x60fda3` | **MULTIEQUAL** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (ram, 0xc0ec68, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x60fda3` | **MULTIEQUAL** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (ram, 0xc0ec6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x60fda3` | **MULTIEQUAL** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (ram, 0xc0ec70, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x60fda3` | **MULTIEQUAL** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (ram, 0xc0fcb2, 1)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x60fda3` | **MULTIEQUAL** | `(ram, 0xc0fcb3, 1)` | `(ram, 0xc0fcb3, 1), (ram, 0xc0fcb3, 1)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x60fda3` | **MULTIEQUAL** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (ram, 0xc0fcb4, 1)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x60fda3` | **MULTIEQUAL** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (ram, 0xc0fcb6, 1)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x60fda3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000023f, 4), (unique, 0x10000098, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 483 | `0x60fda7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffec, 4), (ram, 0x858ca0, 4)` | Floating-point less-than |
| | | | | | |
| 484 | `0x60fdb2` | **CBRANCH** | `` | `(ram, 0x60fdcf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 485 | `0x60fdb4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 486 | `0x60fdb4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x60fdb4` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x60fdb4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x60fdb4` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x60fdb4` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x60fdb4` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x60fdb4` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x60fdb4` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x60fdb4` | **INDIRECT** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x60fdb4` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x60fdb4` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x60fdb4` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x60fdb4` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x60fdb4` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x60fdb4` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x60fdb4` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x60fdb4` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x60fdb4` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x60fdb4` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x60fdb4` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x60fdb4` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x60fdb4` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x60fdb4` | **INDIRECT** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x60fdb4` | **INDIRECT** | `(ram, 0xc0fcb3, 1)` | `(ram, 0xc0fcb3, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x60fdb4` | **INDIRECT** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x60fdb4` | **INDIRECT** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 512 | `0x60fdbd` | **INT2FLOAT** | `(unique, 0x100000b8, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 513 | `0x60fdc1` | **FLOAT_MULT** | `(unique, 0x100000ac, 4)` | `(unique, 0x100000b8, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 514 | `0x60fdc7` | **FLOAT_MULT** | `(unique, 0x100000b0, 4)` | `(unique, 0x100000ac, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point multiplication |
| | | | | | |
| 515 | `0x60fdcf` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x60fdcf` | **MULTIEQUAL** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (ram, 0x8d2690, 4)` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x60fdcf` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x60fdcf` | **MULTIEQUAL** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (ram, 0xc0bc40, 4)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x60fdcf` | **MULTIEQUAL** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (ram, 0xc0bc44, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x60fdcf` | **MULTIEQUAL** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (ram, 0xc0bc48, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x60fdcf` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x60fdcf` | **MULTIEQUAL** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (ram, 0xc0e978, 4)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x60fdcf` | **MULTIEQUAL** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4), (ram, 0xc0ec38, 4)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x60fdcf` | **MULTIEQUAL** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (ram, 0xc0ec3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x60fdcf` | **MULTIEQUAL** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (ram, 0xc0ec40, 4)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x60fdcf` | **MULTIEQUAL** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (ram, 0xc0ec44, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x60fdcf` | **MULTIEQUAL** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (ram, 0xc0ec48, 4)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x60fdcf` | **MULTIEQUAL** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (ram, 0xc0ec4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x60fdcf` | **MULTIEQUAL** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (ram, 0xc0ec50, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x60fdcf` | **MULTIEQUAL** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (ram, 0xc0ec54, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x60fdcf` | **MULTIEQUAL** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (ram, 0xc0ec58, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x60fdcf` | **MULTIEQUAL** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (ram, 0xc0ec5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x60fdcf` | **MULTIEQUAL** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (ram, 0xc0ec60, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x60fdcf` | **MULTIEQUAL** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (ram, 0xc0ec68, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x60fdcf` | **MULTIEQUAL** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (ram, 0xc0ec6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x60fdcf` | **MULTIEQUAL** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (ram, 0xc0ec70, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x60fdcf` | **MULTIEQUAL** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (ram, 0xc0fcb2, 1)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x60fdcf` | **MULTIEQUAL** | `(ram, 0xc0fcb3, 1)` | `(ram, 0xc0fcb3, 1), (ram, 0xc0fcb3, 1)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x60fdcf` | **MULTIEQUAL** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (ram, 0xc0fcb4, 1)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x60fdcf` | **MULTIEQUAL** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (ram, 0xc0fcb6, 1)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x60fdcf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x100000b0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 542 | `0x60fdd4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 543 | `0x60fdd6` | **CBRANCH** | `` | `(ram, 0x60fde0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 544 | `0x60fdd8` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xc1200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 545 | `0x60fdf1` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x60fdf1` | **MULTIEQUAL** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (ram, 0x8d2690, 4), (ram, 0x8d2690, 4...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x60fdf1` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x60fdf1` | **MULTIEQUAL** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (ram, 0xc0bc40, 4), (ram, 0xc0bc40, 4...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x60fdf1` | **MULTIEQUAL** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (ram, 0xc0bc44, 4), (ram, 0xc0bc44, 4...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x60fdf1` | **MULTIEQUAL** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (ram, 0xc0bc48, 4), (ram, 0xc0bc48, 4...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x60fdf1` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x60fdf1` | **MULTIEQUAL** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (ram, 0xc0e978, 4), (ram, 0xc0e978, 4...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x60fdf1` | **MULTIEQUAL** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4), (ram, 0xc0ec38, 4), (ram, 0xc0ec38, 4...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x60fdf1` | **MULTIEQUAL** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (ram, 0xc0ec3c, 4), (ram, 0xc0ec3c, 4...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x60fdf1` | **MULTIEQUAL** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (ram, 0xc0ec40, 4), (ram, 0xc0ec40, 4...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x60fdf1` | **MULTIEQUAL** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (ram, 0xc0ec44, 4), (ram, 0xc0ec44, 4...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x60fdf1` | **MULTIEQUAL** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (ram, 0xc0ec48, 4), (ram, 0xc0ec48, 4...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x60fdf1` | **MULTIEQUAL** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (ram, 0xc0ec4c, 4), (ram, 0xc0ec4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x60fdf1` | **MULTIEQUAL** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (ram, 0xc0ec50, 4), (ram, 0xc0ec50, 4...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x60fdf1` | **MULTIEQUAL** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (ram, 0xc0ec54, 4), (ram, 0xc0ec54, 4...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x60fdf1` | **MULTIEQUAL** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (ram, 0xc0ec58, 4), (ram, 0xc0ec58, 4...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x60fdf1` | **MULTIEQUAL** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (ram, 0xc0ec5c, 4), (ram, 0xc0ec5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x60fdf1` | **MULTIEQUAL** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (ram, 0xc0ec60, 4), (ram, 0xc0ec60, 4...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x60fdf1` | **MULTIEQUAL** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (ram, 0xc0ec68, 4), (ram, 0xc0ec68, 4...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x60fdf1` | **MULTIEQUAL** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (ram, 0xc0ec6c, 4), (ram, 0xc0ec6c, 4...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x60fdf1` | **MULTIEQUAL** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (ram, 0xc0ec70, 4), (ram, 0xc0ec70, 4...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x60fdf1` | **MULTIEQUAL** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (ram, 0xc0fcb2, 1), (ram, 0xc0fcb2, 1...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x60fdf1` | **MULTIEQUAL** | `(ram, 0xc0fcb3, 1)` | `(ram, 0xc0fcb3, 1), (ram, 0xc0fcb3, 1), (ram, 0xc0fcb3, 1...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x60fdf1` | **MULTIEQUAL** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (ram, 0xc0fcb4, 1), (ram, 0xc0fcb4, 1...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x60fdf1` | **MULTIEQUAL** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (ram, 0xc0fcb6, 1), (ram, 0xc0fcb6, 1...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x60fdf1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x60fdf1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 573 | `0x60fdfb` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xfffffffffffffff...` | Floating-point less-than |
| | | | | | |
| 574 | `0x60fdfe` | **CBRANCH** | `` | `(ram, 0x60fe06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 575 | `0x60fdfe` | **COPY** | `(unique, 0x10000311, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 576 | `0x60fe04` | **BRANCH** | `` | `(ram, 0x60fe0a, 1)` | Unconditional jump to target address |
| 577 | `0x60fe04` | **COPY** | `(unique, 0x10000315, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 578 | `0x60fe0a` | **MULTIEQUAL** | `(unique, 0x100000e0, 4)` | `(unique, 0x10000315, 4), (unique, 0x10000311, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 579 | `0x60fe10` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x100000e0, 4)` | Floating-point less-than |
| | | | | | |
| 580 | `0x60fe13` | **CBRANCH** | `` | `(ram, 0x60fe30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 581 | `0x60fe13` | **COPY** | `(unique, 0x10000319, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 582 | `0x60fe1f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xfffffffffffffff...` | Floating-point less-than |
| | | | | | |
| 583 | `0x60fe22` | **CBRANCH** | `` | `(ram, 0x60fe2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 584 | `0x60fe22` | **COPY** | `(unique, 0x1000031d, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 585 | `0x60fe28` | **BRANCH** | `` | `(ram, 0x60fe34, 1)` | Unconditional jump to target address |
| 586 | `0x60fe28` | **COPY** | `(unique, 0x10000321, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 587 | `0x60fe34` | **MULTIEQUAL** | `(unique, 0x10000108, 4)` | `(unique, 0x10000321, 4), (unique, 0x10000319, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 588 | `0x60fe3a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10000108, 4)` | Floating-point less-than |
| | | | | | |
| 589 | `0x60fe3d` | **CBRANCH** | `` | `(ram, 0x60fe84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 590 | `0x60fe3d` | **COPY** | `(unique, 0x1000032d, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 591 | `0x60fe49` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xfffffffffffffff...` | Floating-point less-than |
| | | | | | |
| 592 | `0x60fe4c` | **CBRANCH** | `` | `(ram, 0x60fe54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 593 | `0x60fe4c` | **COPY** | `(unique, 0x10000325, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 594 | `0x60fe52` | **BRANCH** | `` | `(ram, 0x60fe58, 1)` | Unconditional jump to target address |
| 595 | `0x60fe52` | **COPY** | `(unique, 0x10000329, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 596 | `0x60fe58` | **MULTIEQUAL** | `(unique, 0x10000134, 4)` | `(unique, 0x10000329, 4), (unique, 0x10000325, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 597 | `0x60fe5e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000134, 4)` | Floating-point less-than |
| | | | | | |
| 598 | `0x60fe61` | **CBRANCH** | `` | `(ram, 0x60fe7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 599 | `0x60fe61` | **COPY** | `(unique, 0x10000331, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 600 | `0x60fe6d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xfffffffffffffff...` | Floating-point less-than |
| | | | | | |
| 601 | `0x60fe70` | **CBRANCH** | `` | `(ram, 0x60fe78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 602 | `0x60fe70` | **COPY** | `(unique, 0x10000335, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 603 | `0x60fe76` | **BRANCH** | `` | `(ram, 0x60fe88, 1)` | Unconditional jump to target address |
| 604 | `0x60fe76` | **COPY** | `(unique, 0x10000339, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 605 | `0x60fe88` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000015c, 4), (const, 0x0, 4)` | Floating-point less-than |
| 606 | `0x60fe88` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000015c, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 607 | `0x60fe88` | **MULTIEQUAL** | `(unique, 0x1000015c, 4)` | `(unique, 0x10000339, 4), (unique, 0x1000032d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 608 | `0x60fe90` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 609 | `0x60fe93` | **CBRANCH** | `` | `(ram, 0x60ff56, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 610 | `0x60fe99` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000015c, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 611 | `0x60fea2` | **CBRANCH** | `` | `(ram, 0x60ff0a, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 612 | `0x60fea4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x11, 4)` | Store value to memory address |
| 613 | `0x60fea4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x60fea4` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x60fea4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x60fea4` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x60fea4` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x60fea4` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x60fea4` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x60fea4` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x60fea4` | **INDIRECT** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x60fea4` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x60fea4` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x60fea4` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x60fea4` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x60fea4` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x60fea4` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x60fea4` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x60fea4` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x60fea4` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x60fea4` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x60fea4` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x60fea4` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x60fea4` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x60fea4` | **INDIRECT** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x60fea4` | **INDIRECT** | `(ram, 0xc0fcb3, 1)` | `(ram, 0xc0fcb3, 1), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x60fea4` | **INDIRECT** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x60fea4` | **INDIRECT** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 639 | `0x60feac` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0xffffffff, 4)` | Store value to memory address |
| 640 | `0x60feac` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x60feac` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x60feac` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x60feac` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x60feac` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x60feac` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x60feac` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x60feac` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x60feac` | **INDIRECT** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x60feac` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x60feac` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x60feac` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x60feac` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x60feac` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x60feac` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x60feac` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x60feac` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x60feac` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x60feac` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x60feac` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x60feac` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x60feac` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x60feac` | **INDIRECT** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x60feac` | **INDIRECT** | `(ram, 0xc0fcb3, 1)` | `(ram, 0xc0fcb3, 1), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x60feac` | **INDIRECT** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x60feac` | **INDIRECT** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 666 | `0x60feb8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 667 | `0x60feba` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0x8d2690, 4), (const, 0x2, 4)` | Integer multiplication |
| 668 | `0x60feba` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002ee, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 669 | `0x60feba` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000034d, 4)` | Load value from memory address |
| 670 | `0x60feba` | **PTRSUB** | `(unique, 0x100002ee, 4)` | `(const, 0x0, 4), (const, 0xc0ecc0, 4)` | Pointer subtraction or struct field offset access |
| 671 | `0x60feba` | **CAST** | `(unique, 0x1000034d, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 672 | `0x60fec2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 673 | `0x60fec2` | **CBRANCH** | `` | `(ram, 0x60fefd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 674 | `0x60fec2` | **COPY** | `(unique, 0x1000030d, 4)` | `(ram, 0x8d2690, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 675 | `0x60fec4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x60fec4` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000030d, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x60fec4` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x60fec4` | **MULTIEQUAL** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (ram, 0x8d2690, 4)` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x60fec4` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x60fec4` | **MULTIEQUAL** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (ram, 0xc0bc40, 4)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x60fec4` | **MULTIEQUAL** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (ram, 0xc0bc44, 4)` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x60fec4` | **MULTIEQUAL** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (ram, 0xc0bc48, 4)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x60fec4` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x60fec4` | **MULTIEQUAL** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (ram, 0xc0e978, 4)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x60fec4` | **MULTIEQUAL** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4), (ram, 0xc0ec38, 4)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x60fec4` | **MULTIEQUAL** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (ram, 0xc0ec3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x60fec4` | **MULTIEQUAL** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (ram, 0xc0ec40, 4)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x60fec4` | **MULTIEQUAL** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (ram, 0xc0ec44, 4)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x60fec4` | **MULTIEQUAL** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (ram, 0xc0ec48, 4)` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x60fec4` | **MULTIEQUAL** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (ram, 0xc0ec4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x60fec4` | **MULTIEQUAL** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (ram, 0xc0ec50, 4)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x60fec4` | **MULTIEQUAL** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (ram, 0xc0ec54, 4)` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x60fec4` | **MULTIEQUAL** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (ram, 0xc0ec58, 4)` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x60fec4` | **MULTIEQUAL** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (ram, 0xc0ec5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x60fec4` | **MULTIEQUAL** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (ram, 0xc0ec60, 4)` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x60fec4` | **MULTIEQUAL** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (ram, 0xc0ec68, 4)` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x60fec4` | **MULTIEQUAL** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (ram, 0xc0ec6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x60fec4` | **MULTIEQUAL** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (ram, 0xc0ec70, 4)` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x60fec4` | **MULTIEQUAL** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (ram, 0xc0fcb2, 1)` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x60fec4` | **MULTIEQUAL** | `(ram, 0xc0fcb3, 1)` | `(ram, 0xc0fcb3, 1), (ram, 0xc0fcb3, 1)` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x60fec4` | **MULTIEQUAL** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (ram, 0xc0fcb4, 1)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x60fec4` | **MULTIEQUAL** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (ram, 0xc0fcb6, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 703 | `0x60fec6` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x15, 4)` | Integer multiplication |
| | | | | | |
| 704 | `0x60fec9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 705 | `0x60fecb` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 706 | `0x60fecb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002f6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 707 | `0x60fecb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000351, 4)` | Load value from memory address |
| 708 | `0x60fecb` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 709 | `0x60fecb` | **PTRSUB** | `(unique, 0x100002f6, 4)` | `(const, 0x0, 4), (const, 0xc0f358, 4)` | Pointer subtraction or struct field offset access |
| 710 | `0x60fecb` | **CAST** | `(unique, 0x10000351, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 711 | `0x60fed6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 712 | `0x60fed6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002e6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 713 | `0x60fed6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 714 | `0x60fed6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 715 | `0x60fed6` | **PTRSUB** | `(unique, 0x100002e6, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 716 | `0x60fedd` | **CBRANCH** | `` | `(ram, 0x60fee7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 717 | `0x60fedd` | **COPY** | `(unique, 0x10000305, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 718 | `0x60fedf` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 4)` | Store value to memory address |
| 719 | `0x60fedf` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x60fedf` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x60fedf` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x60fedf` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x60fedf` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x60fedf` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x60fedf` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x60fedf` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x60fedf` | **INDIRECT** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x60fedf` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x60fedf` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x60fedf` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x60fedf` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x60fedf` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x60fedf` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x60fedf` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x60fedf` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x60fedf` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x60fedf` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x60fedf` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x60fedf` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x60fedf` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x60fedf` | **INDIRECT** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x60fedf` | **INDIRECT** | `(ram, 0xc0fcb3, 1)` | `(ram, 0xc0fcb3, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x60fedf` | **INDIRECT** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x60fedf` | **INDIRECT** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 745 | `0x60fee1` | **COPY** | `(unique, 0x10000309, 4)` | `(ram, 0x8d2690, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 746 | `0x60fee7` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 747 | `0x60fee7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002f2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 748 | `0x60fee7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000355, 4)` | Load value from memory address |
| 749 | `0x60fee7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 750 | `0x60fee7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000305, 4), (unique, 0x10000309, 4)` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x60fee7` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x60fee7` | **MULTIEQUAL** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (ram, 0x8d2690, 4)` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x60fee7` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x60fee7` | **MULTIEQUAL** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (ram, 0xc0bc40, 4)` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x60fee7` | **MULTIEQUAL** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (ram, 0xc0bc44, 4)` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x60fee7` | **MULTIEQUAL** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (ram, 0xc0bc48, 4)` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x60fee7` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x60fee7` | **MULTIEQUAL** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (ram, 0xc0e978, 4)` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x60fee7` | **MULTIEQUAL** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4), (ram, 0xc0ec38, 4)` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x60fee7` | **MULTIEQUAL** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (ram, 0xc0ec3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x60fee7` | **MULTIEQUAL** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (ram, 0xc0ec40, 4)` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x60fee7` | **MULTIEQUAL** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (ram, 0xc0ec44, 4)` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x60fee7` | **MULTIEQUAL** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (ram, 0xc0ec48, 4)` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x60fee7` | **MULTIEQUAL** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (ram, 0xc0ec4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x60fee7` | **MULTIEQUAL** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (ram, 0xc0ec50, 4)` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x60fee7` | **MULTIEQUAL** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (ram, 0xc0ec54, 4)` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x60fee7` | **MULTIEQUAL** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (ram, 0xc0ec58, 4)` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x60fee7` | **MULTIEQUAL** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (ram, 0xc0ec5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x60fee7` | **MULTIEQUAL** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (ram, 0xc0ec60, 4)` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x60fee7` | **MULTIEQUAL** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (ram, 0xc0ec68, 4)` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x60fee7` | **MULTIEQUAL** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (ram, 0xc0ec6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x60fee7` | **MULTIEQUAL** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (ram, 0xc0ec70, 4)` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x60fee7` | **MULTIEQUAL** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (ram, 0xc0fcb2, 1)` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x60fee7` | **MULTIEQUAL** | `(ram, 0xc0fcb3, 1)` | `(ram, 0xc0fcb3, 1), (ram, 0xc0fcb3, 1)` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x60fee7` | **MULTIEQUAL** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (ram, 0xc0fcb4, 1)` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x60fee7` | **MULTIEQUAL** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (ram, 0xc0fcb6, 1)` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x60fee7` | **PTRSUB** | `(unique, 0x100002f2, 4)` | `(const, 0x0, 4), (const, 0xc0ecc0, 4)` | Pointer subtraction or struct field offset access |
| 778 | `0x60fee7` | **CAST** | `(unique, 0x10000355, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 779 | `0x60feef` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 780 | `0x60fef2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 781 | `0x60fef2` | **CBRANCH** | `` | `(ram, 0x60fec4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 782 | `0x60fef4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 783 | `0x60fef4` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000359, 4)` | Signed integer less-than (<) |
| 784 | `0x60fef4` | **CAST** | `(unique, 0x10000359, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 785 | `0x60fef7` | **CBRANCH** | `` | `(ram, 0x60ffc1, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 786 | `0x60fefd` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 787 | `0x60fefd` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x60fefd` | **MULTIEQUAL** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (ram, 0x8d2690, 4)` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x60fefd` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x60fefd` | **MULTIEQUAL** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (ram, 0xc0bc40, 4)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x60fefd` | **MULTIEQUAL** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (ram, 0xc0bc44, 4)` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x60fefd` | **MULTIEQUAL** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (ram, 0xc0bc48, 4)` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x60fefd` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x60fefd` | **MULTIEQUAL** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (ram, 0xc0e978, 4)` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x60fefd` | **MULTIEQUAL** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4), (ram, 0xc0ec38, 4)` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x60fefd` | **MULTIEQUAL** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (ram, 0xc0ec3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x60fefd` | **MULTIEQUAL** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (ram, 0xc0ec40, 4)` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x60fefd` | **MULTIEQUAL** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (ram, 0xc0ec44, 4)` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x60fefd` | **MULTIEQUAL** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (ram, 0xc0ec48, 4)` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x60fefd` | **MULTIEQUAL** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (ram, 0xc0ec4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x60fefd` | **MULTIEQUAL** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (ram, 0xc0ec50, 4)` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x60fefd` | **MULTIEQUAL** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (ram, 0xc0ec54, 4)` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x60fefd` | **MULTIEQUAL** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (ram, 0xc0ec58, 4)` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x60fefd` | **MULTIEQUAL** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (ram, 0xc0ec5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x60fefd` | **MULTIEQUAL** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (ram, 0xc0ec60, 4)` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x60fefd` | **MULTIEQUAL** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (ram, 0xc0ec68, 4)` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x60fefd` | **MULTIEQUAL** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (ram, 0xc0ec6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x60fefd` | **MULTIEQUAL** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (ram, 0xc0ec70, 4)` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x60fefd` | **MULTIEQUAL** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (ram, 0xc0fcb2, 1)` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x60fefd` | **MULTIEQUAL** | `(ram, 0xc0fcb3, 1)` | `(ram, 0xc0fcb3, 1), (ram, 0xc0fcb3, 1)` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x60fefd` | **MULTIEQUAL** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (ram, 0xc0fcb4, 1)` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x60fefd` | **MULTIEQUAL** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (ram, 0xc0fcb6, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 813 | `0x60ff05` | **BRANCH** | `` | `(ram, 0x60fdf1, 1)` | Unconditional jump to target address |
| | | | | | |
| 814 | `0x60ff0a` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000015c, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point inequality comparison |
| | | | | | |
| 815 | `0x60ff13` | **CBRANCH** | `` | `(ram, 0x60ff62, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 816 | `0x60ff17` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x60f8d0, 8)` | Direct function call |
| 817 | `0x60ff17` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x60ff17` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x60ff17` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x60ff17` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x60ff17` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x60ff17` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)