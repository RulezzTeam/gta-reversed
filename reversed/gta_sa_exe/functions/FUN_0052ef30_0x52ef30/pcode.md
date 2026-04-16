# P-code Listing: `FUN_0052ef30`

> **Function:** `FUN_0052ef30` | **Entry:** `0x52ef30` | **Total ops:** 151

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
| 0 | `0x52ef34` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 1 | `0x52ef3e` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 2 | `0x52ef47` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 3 | `0x52ef47` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x52ef47` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x52ef47` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x52ef47` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x52ef47` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x52ef47` | **INDIRECT** | `(ram, 0xb7341d, 1)` | `(ram, 0xb7341d, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x52ef47` | **INDIRECT** | `(ram, 0xb7341e, 1)` | `(ram, 0xb7341e, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x52ef54` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb73418, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x52ef56` | **CBRANCH** | `` | `(ram, 0x52eff1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x52ef5c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x52ef5e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 14 | `0x52ef5e` | **COPY** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1)` | Direct copy/assignment of a value |
| 15 | `0x52ef5e` | **COPY** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1)` | Direct copy/assignment of a value |
| 16 | `0x52ef5e` | **COPY** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1)` | Direct copy/assignment of a value |
| 17 | `0x52ef5e` | **COPY** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1)` | Direct copy/assignment of a value |
| 18 | `0x52ef5e` | **COPY** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1)` | Direct copy/assignment of a value |
| 19 | `0x52ef5e` | **COPY** | `(ram, 0xb7341d, 1)` | `(ram, 0xb7341d, 1)` | Direct copy/assignment of a value |
| 20 | `0x52ef5e` | **COPY** | `(ram, 0xb7341e, 1)` | `(ram, 0xb7341e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x52ef63` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 22 | `0x52ef63` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x52ef63` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x52ef63` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x52ef63` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x52ef63` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x52ef63` | **INDIRECT** | `(ram, 0xb7341d, 1)` | `(ram, 0xb7341d, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x52ef63` | **INDIRECT** | `(ram, 0xb7341e, 1)` | `(ram, 0xb7341e, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x52ef70` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7341a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x52ef72` | **CBRANCH** | `` | `(ram, 0x52eff1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x52ef74` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x52ef76` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 33 | `0x52ef76` | **COPY** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1)` | Direct copy/assignment of a value |
| 34 | `0x52ef76` | **COPY** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1)` | Direct copy/assignment of a value |
| 35 | `0x52ef76` | **COPY** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1)` | Direct copy/assignment of a value |
| 36 | `0x52ef76` | **COPY** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1)` | Direct copy/assignment of a value |
| 37 | `0x52ef76` | **COPY** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1)` | Direct copy/assignment of a value |
| 38 | `0x52ef76` | **COPY** | `(ram, 0xb7341d, 1)` | `(ram, 0xb7341d, 1)` | Direct copy/assignment of a value |
| 39 | `0x52ef76` | **COPY** | `(ram, 0xb7341e, 1)` | `(ram, 0xb7341e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x52ef7b` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 41 | `0x52ef7b` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x52ef7b` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x52ef7b` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x52ef7b` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x52ef7b` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x52ef7b` | **INDIRECT** | `(ram, 0xb7341d, 1)` | `(ram, 0xb7341d, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x52ef7b` | **INDIRECT** | `(ram, 0xb7341e, 1)` | `(ram, 0xb7341e, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x52ef88` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb73419, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x52ef8a` | **CBRANCH** | `` | `(ram, 0x52eff1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x52ef8c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x52ef8e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 52 | `0x52ef8e` | **COPY** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1)` | Direct copy/assignment of a value |
| 53 | `0x52ef8e` | **COPY** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1)` | Direct copy/assignment of a value |
| 54 | `0x52ef8e` | **COPY** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1)` | Direct copy/assignment of a value |
| 55 | `0x52ef8e` | **COPY** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1)` | Direct copy/assignment of a value |
| 56 | `0x52ef8e` | **COPY** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1)` | Direct copy/assignment of a value |
| 57 | `0x52ef8e` | **COPY** | `(ram, 0xb7341d, 1)` | `(ram, 0xb7341d, 1)` | Direct copy/assignment of a value |
| 58 | `0x52ef8e` | **COPY** | `(ram, 0xb7341e, 1)` | `(ram, 0xb7341e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x52ef93` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 60 | `0x52ef93` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x52ef93` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x52ef93` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x52ef93` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x52ef93` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x52ef93` | **INDIRECT** | `(ram, 0xb7341d, 1)` | `(ram, 0xb7341d, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x52ef93` | **INDIRECT** | `(ram, 0xb7341e, 1)` | `(ram, 0xb7341e, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x52efa0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7341b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x52efa2` | **CBRANCH** | `` | `(ram, 0x52eff1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x52efa4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x52efa6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 71 | `0x52efa6` | **COPY** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1)` | Direct copy/assignment of a value |
| 72 | `0x52efa6` | **COPY** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1)` | Direct copy/assignment of a value |
| 73 | `0x52efa6` | **COPY** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1)` | Direct copy/assignment of a value |
| 74 | `0x52efa6` | **COPY** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1)` | Direct copy/assignment of a value |
| 75 | `0x52efa6` | **COPY** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1)` | Direct copy/assignment of a value |
| 76 | `0x52efa6` | **COPY** | `(ram, 0xb7341d, 1)` | `(ram, 0xb7341d, 1)` | Direct copy/assignment of a value |
| 77 | `0x52efa6` | **COPY** | `(ram, 0xb7341e, 1)` | `(ram, 0xb7341e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x52efab` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 79 | `0x52efab` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x52efab` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x52efab` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x52efab` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x52efab` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x52efab` | **INDIRECT** | `(ram, 0xb7341d, 1)` | `(ram, 0xb7341d, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x52efab` | **INDIRECT** | `(ram, 0xb7341e, 1)` | `(ram, 0xb7341e, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x52efb8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7341c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x52efba` | **CBRANCH** | `` | `(ram, 0x52eff1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x52efbc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x52efbe` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 90 | `0x52efbe` | **COPY** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1)` | Direct copy/assignment of a value |
| 91 | `0x52efbe` | **COPY** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1)` | Direct copy/assignment of a value |
| 92 | `0x52efbe` | **COPY** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1)` | Direct copy/assignment of a value |
| 93 | `0x52efbe` | **COPY** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1)` | Direct copy/assignment of a value |
| 94 | `0x52efbe` | **COPY** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1)` | Direct copy/assignment of a value |
| 95 | `0x52efbe` | **COPY** | `(ram, 0xb7341d, 1)` | `(ram, 0xb7341d, 1)` | Direct copy/assignment of a value |
| 96 | `0x52efbe` | **COPY** | `(ram, 0xb7341e, 1)` | `(ram, 0xb7341e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x52efc3` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 98 | `0x52efc3` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x52efc3` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x52efc3` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x52efc3` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x52efc3` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x52efc3` | **INDIRECT** | `(ram, 0xb7341d, 1)` | `(ram, 0xb7341d, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x52efc3` | **INDIRECT** | `(ram, 0xb7341e, 1)` | `(ram, 0xb7341e, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x52efd0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7341d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x52efd2` | **CBRANCH** | `` | `(ram, 0x52eff1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x52efd4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x52efd6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 109 | `0x52efd6` | **COPY** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1)` | Direct copy/assignment of a value |
| 110 | `0x52efd6` | **COPY** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1)` | Direct copy/assignment of a value |
| 111 | `0x52efd6` | **COPY** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1)` | Direct copy/assignment of a value |
| 112 | `0x52efd6` | **COPY** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1)` | Direct copy/assignment of a value |
| 113 | `0x52efd6` | **COPY** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1)` | Direct copy/assignment of a value |
| 114 | `0x52efd6` | **COPY** | `(ram, 0xb7341d, 1)` | `(ram, 0xb7341d, 1)` | Direct copy/assignment of a value |
| 115 | `0x52efd6` | **COPY** | `(ram, 0xb7341e, 1)` | `(ram, 0xb7341e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x52efdb` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 117 | `0x52efdb` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x52efdb` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x52efdb` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x52efdb` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x52efdb` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x52efdb` | **INDIRECT** | `(ram, 0xb7341d, 1)` | `(ram, 0xb7341d, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x52efdb` | **INDIRECT** | `(ram, 0xb7341e, 1)` | `(ram, 0xb7341e, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x52efe8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7341e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 125 | `0x52efea` | **CBRANCH** | `` | `(ram, 0x52eff1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x52efec` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x52efee` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 128 | `0x52efee` | **COPY** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1)` | Direct copy/assignment of a value |
| 129 | `0x52efee` | **COPY** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1)` | Direct copy/assignment of a value |
| 130 | `0x52efee` | **COPY** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1)` | Direct copy/assignment of a value |
| 131 | `0x52efee` | **COPY** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1)` | Direct copy/assignment of a value |
| 132 | `0x52efee` | **COPY** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1)` | Direct copy/assignment of a value |
| 133 | `0x52efee` | **COPY** | `(ram, 0xb7341d, 1)` | `(ram, 0xb7341d, 1)` | Direct copy/assignment of a value |
| 134 | `0x52efee` | **COPY** | `(ram, 0xb7341e, 1)` | `(ram, 0xb7341e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x52eff1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 136 | `0x52eff1` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1), (ram, 0xb73418, 1...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x52eff1` | **MULTIEQUAL** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (ram, 0xb73419, 1), (ram, 0xb73419, 1...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x52eff1` | **MULTIEQUAL** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (ram, 0xb7341a, 1), (ram, 0xb7341a, 1...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x52eff1` | **MULTIEQUAL** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (ram, 0xb7341b, 1), (ram, 0xb7341b, 1...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x52eff1` | **MULTIEQUAL** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (ram, 0xb7341c, 1), (ram, 0xb7341c, 1...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x52eff1` | **MULTIEQUAL** | `(ram, 0xb7341d, 1)` | `(ram, 0xb7341d, 1), (ram, 0xb7341d, 1), (ram, 0xb7341d, 1...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x52eff1` | **MULTIEQUAL** | `(ram, 0xb7341e, 1)` | `(ram, 0xb7341e, 1), (ram, 0xb7341e, 1), (ram, 0xb7341e, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0x52eff3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 144 | `0x52eff3` | **COPY** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1)` | Direct copy/assignment of a value |
| 145 | `0x52eff3` | **COPY** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1)` | Direct copy/assignment of a value |
| 146 | `0x52eff3` | **COPY** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1)` | Direct copy/assignment of a value |
| 147 | `0x52eff3` | **COPY** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1)` | Direct copy/assignment of a value |
| 148 | `0x52eff3` | **COPY** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1)` | Direct copy/assignment of a value |
| 149 | `0x52eff3` | **COPY** | `(ram, 0xb7341d, 1)` | `(ram, 0xb7341d, 1)` | Direct copy/assignment of a value |
| 150 | `0x52eff3` | **COPY** | `(ram, 0xb7341e, 1)` | `(ram, 0xb7341e, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |