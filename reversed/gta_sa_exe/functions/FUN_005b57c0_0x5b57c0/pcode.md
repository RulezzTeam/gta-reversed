# P-code Listing: `FUN_005b57c0`

> **Function:** `FUN_005b57c0` | **Entry:** `0x5b57c0` | **Total ops:** 481

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004c59f0` | `0x4c59f0` | — | [method.md](../FUN_004c59f0_0x4c59f0/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b57ca` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000d1c, 4), (unique, 0x1...` | Direct function call |
| 1 | `0x5b57ca` | **COPY** | `(unique, 0x10000d1c, 4)` | `(const, 0x869620, 4)` | Direct copy/assignment of a value |
| 2 | `0x5b57ca` | **PTRSUB** | `(unique, 0x10000dc0, 4)` | `(const, 0x0, 4), (const, 0x8cd594, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x5b57d9` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000d18, 4), (unique, 0x1...` | Direct function call |
| 4 | `0x5b57d9` | **COPY** | `(unique, 0x10000d18, 4)` | `(const, 0x869614, 4)` | Direct copy/assignment of a value |
| 5 | `0x5b57d9` | **PTRSUB** | `(unique, 0x10000dbc, 4)` | `(const, 0x0, 4), (const, 0x8cd590, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x5b57e8` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000d14, 4), (unique, 0x1...` | Direct function call |
| 7 | `0x5b57e8` | **COPY** | `(unique, 0x10000d14, 4)` | `(const, 0x869604, 4)` | Direct copy/assignment of a value |
| 8 | `0x5b57e8` | **PTRSUB** | `(unique, 0x10000db8, 4)` | `(const, 0x0, 4), (const, 0x8cd58c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x5b57f7` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000d10, 4), (unique, 0x1...` | Direct function call |
| 10 | `0x5b57f7` | **COPY** | `(unique, 0x10000d10, 4)` | `(const, 0x8695f8, 4)` | Direct copy/assignment of a value |
| 11 | `0x5b57f7` | **PTRSUB** | `(unique, 0x10000db4, 4)` | `(const, 0x0, 4), (const, 0x8cd588, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x5b5806` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000d0c, 4), (unique, 0x1...` | Direct function call |
| 13 | `0x5b5806` | **COPY** | `(unique, 0x10000d0c, 4)` | `(const, 0x8695e4, 4)` | Direct copy/assignment of a value |
| 14 | `0x5b5806` | **PTRSUB** | `(unique, 0x10000da8, 4)` | `(const, 0x0, 4), (const, 0x8cd57c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x5b5815` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000d08, 4), (unique, 0x1...` | Direct function call |
| 16 | `0x5b5815` | **COPY** | `(unique, 0x10000d08, 4)` | `(const, 0x8695d8, 4)` | Direct copy/assignment of a value |
| 17 | `0x5b5815` | **PTRSUB** | `(unique, 0x10000dac, 4)` | `(const, 0x0, 4), (const, 0x8cd580, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x5b5824` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000d04, 4), (unique, 0x1...` | Direct function call |
| 19 | `0x5b5824` | **COPY** | `(unique, 0x10000d04, 4)` | `(const, 0x8695cc, 4)` | Direct copy/assignment of a value |
| 20 | `0x5b5824` | **PTRSUB** | `(unique, 0x10000db0, 4)` | `(const, 0x0, 4), (const, 0x8cd584, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x5b5833` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000d00, 4), (unique, 0x1...` | Direct function call |
| 22 | `0x5b5833` | **COPY** | `(unique, 0x10000d00, 4)` | `(const, 0x8695c4, 4)` | Direct copy/assignment of a value |
| 23 | `0x5b5833` | **PTRSUB** | `(unique, 0x10000da4, 4)` | `(const, 0x0, 4), (const, 0x8cd578, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x5b5845` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000cfc, 4), (unique, 0x1...` | Direct function call |
| 25 | `0x5b5845` | **COPY** | `(unique, 0x10000cfc, 4)` | `(const, 0x8695b8, 4)` | Direct copy/assignment of a value |
| 26 | `0x5b5845` | **PTRSUB** | `(unique, 0x10000da0, 4)` | `(const, 0x0, 4), (const, 0x8cd574, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x5b5854` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000cf8, 4), (unique, 0x1...` | Direct function call |
| 28 | `0x5b5854` | **COPY** | `(unique, 0x10000cf8, 4)` | `(const, 0x8695ac, 4)` | Direct copy/assignment of a value |
| 29 | `0x5b5854` | **PTRSUB** | `(unique, 0x10000d9c, 4)` | `(const, 0x0, 4), (const, 0x8cd570, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x5b5863` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000cf4, 4), (unique, 0x1...` | Direct function call |
| 31 | `0x5b5863` | **COPY** | `(unique, 0x10000cf4, 4)` | `(const, 0x8695a0, 4)` | Direct copy/assignment of a value |
| 32 | `0x5b5863` | **PTRSUB** | `(unique, 0x10000d98, 4)` | `(const, 0x0, 4), (const, 0x8cd56c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x5b5872` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000cf0, 4), (unique, 0x1...` | Direct function call |
| 34 | `0x5b5872` | **PTRSUB** | `(unique, 0x10000cf0, 4)` | `(const, 0x0, 4), (const, 0x869598, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x5b5872` | **PTRSUB** | `(unique, 0x10000d94, 4)` | `(const, 0x0, 4), (const, 0x8cd568, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x5b5881` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000cec, 4), (unique, 0x1...` | Direct function call |
| 37 | `0x5b5881` | **COPY** | `(unique, 0x10000cec, 4)` | `(const, 0x86958c, 4)` | Direct copy/assignment of a value |
| 38 | `0x5b5881` | **PTRSUB** | `(unique, 0x10000d90, 4)` | `(const, 0x0, 4), (const, 0x8cd564, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x5b5890` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000ce8, 4), (unique, 0x1...` | Direct function call |
| 40 | `0x5b5890` | **COPY** | `(unique, 0x10000ce8, 4)` | `(const, 0x869580, 4)` | Direct copy/assignment of a value |
| 41 | `0x5b5890` | **PTRSUB** | `(unique, 0x10000d8c, 4)` | `(const, 0x0, 4), (const, 0x8cd560, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x5b589f` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000ce4, 4), (unique, 0x1...` | Direct function call |
| 43 | `0x5b589f` | **COPY** | `(unique, 0x10000ce4, 4)` | `(const, 0x869570, 4)` | Direct copy/assignment of a value |
| 44 | `0x5b589f` | **PTRSUB** | `(unique, 0x10000d74, 4)` | `(const, 0x0, 4), (const, 0x8cd548, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x5b58ae` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000ce0, 4), (unique, 0x1...` | Direct function call |
| 46 | `0x5b58ae` | **COPY** | `(unique, 0x10000ce0, 4)` | `(const, 0x869560, 4)` | Direct copy/assignment of a value |
| 47 | `0x5b58ae` | **PTRSUB** | `(unique, 0x10000d78, 4)` | `(const, 0x0, 4), (const, 0x8cd54c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x5b58c0` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000cdc, 4), (unique, 0x1...` | Direct function call |
| 49 | `0x5b58c0` | **COPY** | `(unique, 0x10000cdc, 4)` | `(const, 0x869554, 4)` | Direct copy/assignment of a value |
| 50 | `0x5b58c0` | **PTRSUB** | `(unique, 0x10000d7c, 4)` | `(const, 0x0, 4), (const, 0x8cd550, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x5b58cf` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000cd8, 4), (unique, 0x1...` | Direct function call |
| 52 | `0x5b58cf` | **COPY** | `(unique, 0x10000cd8, 4)` | `(const, 0x869540, 4)` | Direct copy/assignment of a value |
| 53 | `0x5b58cf` | **PTRSUB** | `(unique, 0x10000d80, 4)` | `(const, 0x0, 4), (const, 0x8cd554, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x5b58de` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000cd4, 4), (unique, 0x1...` | Direct function call |
| 55 | `0x5b58de` | **COPY** | `(unique, 0x10000cd4, 4)` | `(const, 0x86952c, 4)` | Direct copy/assignment of a value |
| 56 | `0x5b58de` | **PTRSUB** | `(unique, 0x10000d84, 4)` | `(const, 0x0, 4), (const, 0x8cd558, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x5b58ed` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000cd0, 4), (unique, 0x1...` | Direct function call |
| 58 | `0x5b58ed` | **COPY** | `(unique, 0x10000cd0, 4)` | `(const, 0x869520, 4)` | Direct copy/assignment of a value |
| 59 | `0x5b58ed` | **PTRSUB** | `(unique, 0x10000d88, 4)` | `(const, 0x0, 4), (const, 0x8cd55c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x5b58fc` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000cc8, 4), (unique, 0x1...` | Direct function call |
| 61 | `0x5b58fc` | **COPY** | `(unique, 0x10000cc8, 4)` | `(const, 0x869510, 4)` | Direct copy/assignment of a value |
| 62 | `0x5b58fc` | **PTRSUB** | `(unique, 0x10000d20, 4)` | `(const, 0x0, 4), (const, 0x8cd4f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x5b590b` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000cc4, 4), (unique, 0x1...` | Direct function call |
| 64 | `0x5b590b` | **COPY** | `(unique, 0x10000cc4, 4)` | `(const, 0x869504, 4)` | Direct copy/assignment of a value |
| 65 | `0x5b590b` | **PTRSUB** | `(unique, 0x10000d24, 4)` | `(const, 0x0, 4), (const, 0x8cd4f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x5b591a` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000cc0, 4), (unique, 0x1...` | Direct function call |
| 67 | `0x5b591a` | **COPY** | `(unique, 0x10000cc0, 4)` | `(const, 0x8694f8, 4)` | Direct copy/assignment of a value |
| 68 | `0x5b591a` | **PTRSUB** | `(unique, 0x10000d28, 4)` | `(const, 0x0, 4), (const, 0x8cd4fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x5b5929` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000cbc, 4), (unique, 0x1...` | Direct function call |
| 70 | `0x5b5929` | **COPY** | `(unique, 0x10000cbc, 4)` | `(const, 0x8694e4, 4)` | Direct copy/assignment of a value |
| 71 | `0x5b5929` | **PTRSUB** | `(unique, 0x10000d2c, 4)` | `(const, 0x0, 4), (const, 0x8cd500, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x5b593b` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000cb8, 4), (unique, 0x1...` | Direct function call |
| 73 | `0x5b593b` | **COPY** | `(unique, 0x10000cb8, 4)` | `(const, 0x8694d8, 4)` | Direct copy/assignment of a value |
| 74 | `0x5b593b` | **PTRSUB** | `(unique, 0x10000d30, 4)` | `(const, 0x0, 4), (const, 0x8cd504, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x5b594a` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000cb0, 4), (unique, 0x1...` | Direct function call |
| 76 | `0x5b594a` | **COPY** | `(unique, 0x10000cb0, 4)` | `(const, 0x8694cc, 4)` | Direct copy/assignment of a value |
| 77 | `0x5b594a` | **PTRSUB** | `(unique, 0x10000d44, 4)` | `(const, 0x0, 4), (const, 0x8cd518, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x5b5959` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000cac, 4), (unique, 0x1...` | Direct function call |
| 79 | `0x5b5959` | **COPY** | `(unique, 0x10000cac, 4)` | `(const, 0x8694c0, 4)` | Direct copy/assignment of a value |
| 80 | `0x5b5959` | **PTRSUB** | `(unique, 0x10000d48, 4)` | `(const, 0x0, 4), (const, 0x8cd51c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x5b5968` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000ca8, 4), (unique, 0x1...` | Direct function call |
| 82 | `0x5b5968` | **COPY** | `(unique, 0x10000ca8, 4)` | `(const, 0x8694b4, 4)` | Direct copy/assignment of a value |
| 83 | `0x5b5968` | **PTRSUB** | `(unique, 0x10000d4c, 4)` | `(const, 0x0, 4), (const, 0x8cd520, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 84 | `0x5b5977` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000ca4, 4), (unique, 0x1...` | Direct function call |
| 85 | `0x5b5977` | **COPY** | `(unique, 0x10000ca4, 4)` | `(const, 0x8694a0, 4)` | Direct copy/assignment of a value |
| 86 | `0x5b5977` | **PTRSUB** | `(unique, 0x10000d50, 4)` | `(const, 0x0, 4), (const, 0x8cd524, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 87 | `0x5b5986` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000ca0, 4), (unique, 0x1...` | Direct function call |
| 88 | `0x5b5986` | **COPY** | `(unique, 0x10000ca0, 4)` | `(const, 0x869494, 4)` | Direct copy/assignment of a value |
| 89 | `0x5b5986` | **PTRSUB** | `(unique, 0x10000d54, 4)` | `(const, 0x0, 4), (const, 0x8cd528, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 90 | `0x5b5995` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c9c, 4), (unique, 0x1...` | Direct function call |
| 91 | `0x5b5995` | **COPY** | `(unique, 0x10000c9c, 4)` | `(const, 0x869488, 4)` | Direct copy/assignment of a value |
| 92 | `0x5b5995` | **PTRSUB** | `(unique, 0x10000d58, 4)` | `(const, 0x0, 4), (const, 0x8cd52c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x5b59a4` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c98, 4), (unique, 0x1...` | Direct function call |
| 94 | `0x5b59a4` | **COPY** | `(unique, 0x10000c98, 4)` | `(const, 0x869478, 4)` | Direct copy/assignment of a value |
| 95 | `0x5b59a4` | **PTRSUB** | `(unique, 0x10000d5c, 4)` | `(const, 0x0, 4), (const, 0x8cd530, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x5b59b6` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c94, 4), (unique, 0x1...` | Direct function call |
| 97 | `0x5b59b6` | **COPY** | `(unique, 0x10000c94, 4)` | `(const, 0x869468, 4)` | Direct copy/assignment of a value |
| 98 | `0x5b59b6` | **PTRSUB** | `(unique, 0x10000d60, 4)` | `(const, 0x0, 4), (const, 0x8cd534, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x5b59c5` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c90, 4), (unique, 0x1...` | Direct function call |
| 100 | `0x5b59c5` | **COPY** | `(unique, 0x10000c90, 4)` | `(const, 0x869458, 4)` | Direct copy/assignment of a value |
| 101 | `0x5b59c5` | **PTRSUB** | `(unique, 0x10000d64, 4)` | `(const, 0x0, 4), (const, 0x8cd538, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 102 | `0x5b59d4` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c8c, 4), (unique, 0x1...` | Direct function call |
| 103 | `0x5b59d4` | **COPY** | `(unique, 0x10000c8c, 4)` | `(const, 0x869448, 4)` | Direct copy/assignment of a value |
| 104 | `0x5b59d4` | **PTRSUB** | `(unique, 0x10000d68, 4)` | `(const, 0x0, 4), (const, 0x8cd53c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x5b59e3` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c88, 4), (unique, 0x1...` | Direct function call |
| 106 | `0x5b59e3` | **COPY** | `(unique, 0x10000c88, 4)` | `(const, 0x869438, 4)` | Direct copy/assignment of a value |
| 107 | `0x5b59e3` | **PTRSUB** | `(unique, 0x10000d6c, 4)` | `(const, 0x0, 4), (const, 0x8cd540, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 108 | `0x5b59f2` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c84, 4), (unique, 0x1...` | Direct function call |
| 109 | `0x5b59f2` | **COPY** | `(unique, 0x10000c84, 4)` | `(const, 0x86942c, 4)` | Direct copy/assignment of a value |
| 110 | `0x5b59f2` | **PTRSUB** | `(unique, 0x10000d70, 4)` | `(const, 0x0, 4), (const, 0x8cd544, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 111 | `0x5b5a01` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c80, 4), (unique, 0x1...` | Direct function call |
| 112 | `0x5b5a01` | **COPY** | `(unique, 0x10000c80, 4)` | `(const, 0x869420, 4)` | Direct copy/assignment of a value |
| 113 | `0x5b5a01` | **PTRSUB** | `(unique, 0x10000dc4, 4)` | `(const, 0x0, 4), (const, 0x8cd598, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 114 | `0x5b5a10` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c78, 4), (unique, 0x1...` | Direct function call |
| 115 | `0x5b5a10` | **COPY** | `(unique, 0x10000c78, 4)` | `(const, 0x869418, 4)` | Direct copy/assignment of a value |
| 116 | `0x5b5a10` | **PTRSUB** | `(unique, 0x10000dc8, 4)` | `(const, 0x0, 4), (const, 0x8cd59c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 117 | `0x5b5a1f` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c74, 4), (unique, 0x1...` | Direct function call |
| 118 | `0x5b5a1f` | **COPY** | `(unique, 0x10000c74, 4)` | `(const, 0x869410, 4)` | Direct copy/assignment of a value |
| 119 | `0x5b5a1f` | **PTRSUB** | `(unique, 0x10000dd0, 4)` | `(const, 0x0, 4), (const, 0x8cd5a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 120 | `0x5b5a31` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c70, 4), (unique, 0x1...` | Direct function call |
| 121 | `0x5b5a31` | **COPY** | `(unique, 0x10000c70, 4)` | `(const, 0x869408, 4)` | Direct copy/assignment of a value |
| 122 | `0x5b5a31` | **PTRSUB** | `(unique, 0x10000dd4, 4)` | `(const, 0x0, 4), (const, 0x8cd5a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 123 | `0x5b5a40` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c6c, 4), (unique, 0x1...` | Direct function call |
| 124 | `0x5b5a40` | **COPY** | `(unique, 0x10000c6c, 4)` | `(const, 0x8693fc, 4)` | Direct copy/assignment of a value |
| 125 | `0x5b5a40` | **PTRSUB** | `(unique, 0x10000dd8, 4)` | `(const, 0x0, 4), (const, 0x8cd5a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 126 | `0x5b5a4f` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c68, 4), (unique, 0x1...` | Direct function call |
| 127 | `0x5b5a4f` | **COPY** | `(unique, 0x10000c68, 4)` | `(const, 0x8693f0, 4)` | Direct copy/assignment of a value |
| 128 | `0x5b5a4f` | **PTRSUB** | `(unique, 0x10000ddc, 4)` | `(const, 0x0, 4), (const, 0x8cd5ac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 129 | `0x5b5a5e` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c64, 4), (unique, 0x1...` | Direct function call |
| 130 | `0x5b5a5e` | **COPY** | `(unique, 0x10000c64, 4)` | `(const, 0x8693e4, 4)` | Direct copy/assignment of a value |
| 131 | `0x5b5a5e` | **PTRSUB** | `(unique, 0x10000de0, 4)` | `(const, 0x0, 4), (const, 0x8cd5b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 132 | `0x5b5a6d` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c60, 4), (unique, 0x1...` | Direct function call |
| 133 | `0x5b5a6d` | **COPY** | `(unique, 0x10000c60, 4)` | `(const, 0x8693d4, 4)` | Direct copy/assignment of a value |
| 134 | `0x5b5a6d` | **PTRSUB** | `(unique, 0x10000de4, 4)` | `(const, 0x0, 4), (const, 0x8cd5b4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 135 | `0x5b5a7c` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c5c, 4), (unique, 0x1...` | Direct function call |
| 136 | `0x5b5a7c` | **COPY** | `(unique, 0x10000c5c, 4)` | `(const, 0x8693c8, 4)` | Direct copy/assignment of a value |
| 137 | `0x5b5a7c` | **PTRSUB** | `(unique, 0x10000de8, 4)` | `(const, 0x0, 4), (const, 0x8cd5bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 138 | `0x5b5a8b` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c58, 4), (unique, 0x1...` | Direct function call |
| 139 | `0x5b5a8b` | **COPY** | `(unique, 0x10000c58, 4)` | `(const, 0x8693bc, 4)` | Direct copy/assignment of a value |
| 140 | `0x5b5a8b` | **PTRSUB** | `(unique, 0x10000dec, 4)` | `(const, 0x0, 4), (const, 0x8cd5c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 141 | `0x5b5a9a` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000aac, 4), (unique, 0x1...` | Direct function call |
| 142 | `0x5b5a9a` | **PTRSUB** | `(unique, 0x10000aac, 4)` | `(const, 0x0, 4), (const, 0x868a3c, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x5b5a9a` | **PTRSUB** | `(unique, 0x10000df0, 4)` | `(const, 0x0, 4), (const, 0x8cd5c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 144 | `0x5b5aac` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000aa0, 4), (unique, 0x1...` | Direct function call |
| 145 | `0x5b5aac` | **PTRSUB** | `(unique, 0x10000aa0, 4)` | `(const, 0x0, 4), (const, 0x85a4f0, 4)` | Pointer subtraction or struct field offset access |
| 146 | `0x5b5aac` | **PTRSUB** | `(unique, 0x10000df4, 4)` | `(const, 0x0, 4), (const, 0x8cd5c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 147 | `0x5b5abb` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c54, 4), (unique, 0x1...` | Direct function call |
| 148 | `0x5b5abb` | **COPY** | `(unique, 0x10000c54, 4)` | `(const, 0x8693b4, 4)` | Direct copy/assignment of a value |
| 149 | `0x5b5abb` | **PTRSUB** | `(unique, 0x10000df8, 4)` | `(const, 0x0, 4), (const, 0x8cd5cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 150 | `0x5b5aca` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c50, 4), (unique, 0x1...` | Direct function call |
| 151 | `0x5b5aca` | **COPY** | `(unique, 0x10000c50, 4)` | `(const, 0x8693ac, 4)` | Direct copy/assignment of a value |
| 152 | `0x5b5aca` | **PTRSUB** | `(unique, 0x10000dfc, 4)` | `(const, 0x0, 4), (const, 0x8cd5d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 153 | `0x5b5ad9` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c4c, 4), (unique, 0x1...` | Direct function call |
| 154 | `0x5b5ad9` | **COPY** | `(unique, 0x10000c4c, 4)` | `(const, 0x8693a0, 4)` | Direct copy/assignment of a value |
| 155 | `0x5b5ad9` | **PTRSUB** | `(unique, 0x10000e00, 4)` | `(const, 0x0, 4), (const, 0x8cd5d4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 156 | `0x5b5ae8` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c48, 4), (unique, 0x1...` | Direct function call |
| 157 | `0x5b5ae8` | **COPY** | `(unique, 0x10000c48, 4)` | `(const, 0x869390, 4)` | Direct copy/assignment of a value |
| 158 | `0x5b5ae8` | **PTRSUB** | `(unique, 0x10000e04, 4)` | `(const, 0x0, 4), (const, 0x8cd5d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 159 | `0x5b5af7` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c44, 4), (unique, 0x1...` | Direct function call |
| 160 | `0x5b5af7` | **COPY** | `(unique, 0x10000c44, 4)` | `(const, 0x869384, 4)` | Direct copy/assignment of a value |
| 161 | `0x5b5af7` | **PTRSUB** | `(unique, 0x10000e08, 4)` | `(const, 0x0, 4), (const, 0x8cd5dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 162 | `0x5b5b06` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c40, 4), (unique, 0x1...` | Direct function call |
| 163 | `0x5b5b06` | **COPY** | `(unique, 0x10000c40, 4)` | `(const, 0x869378, 4)` | Direct copy/assignment of a value |
| 164 | `0x5b5b06` | **PTRSUB** | `(unique, 0x10000f68, 4)` | `(const, 0x0, 4), (const, 0x8cd74c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 165 | `0x5b5b15` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c3c, 4), (unique, 0x1...` | Direct function call |
| 166 | `0x5b5b15` | **COPY** | `(unique, 0x10000c3c, 4)` | `(const, 0x86936c, 4)` | Direct copy/assignment of a value |
| 167 | `0x5b5b15` | **PTRSUB** | `(unique, 0x10000e0c, 4)` | `(const, 0x0, 4), (const, 0x8cd5e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 168 | `0x5b5b27` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c38, 4), (unique, 0x1...` | Direct function call |
| 169 | `0x5b5b27` | **COPY** | `(unique, 0x10000c38, 4)` | `(const, 0x869360, 4)` | Direct copy/assignment of a value |
| 170 | `0x5b5b27` | **PTRSUB** | `(unique, 0x10000e10, 4)` | `(const, 0x0, 4), (const, 0x8cd5e4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x5b5b36` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c34, 4), (unique, 0x1...` | Direct function call |
| 172 | `0x5b5b36` | **COPY** | `(unique, 0x10000c34, 4)` | `(const, 0x869350, 4)` | Direct copy/assignment of a value |
| 173 | `0x5b5b36` | **PTRSUB** | `(unique, 0x10000e14, 4)` | `(const, 0x0, 4), (const, 0x8cd5e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 174 | `0x5b5b45` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c30, 4), (unique, 0x1...` | Direct function call |
| 175 | `0x5b5b45` | **COPY** | `(unique, 0x10000c30, 4)` | `(const, 0x869340, 4)` | Direct copy/assignment of a value |
| 176 | `0x5b5b45` | **PTRSUB** | `(unique, 0x10000e18, 4)` | `(const, 0x0, 4), (const, 0x8cd5ec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 177 | `0x5b5b54` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c2c, 4), (unique, 0x1...` | Direct function call |
| 178 | `0x5b5b54` | **COPY** | `(unique, 0x10000c2c, 4)` | `(const, 0x869334, 4)` | Direct copy/assignment of a value |
| 179 | `0x5b5b54` | **PTRSUB** | `(unique, 0x10000e1c, 4)` | `(const, 0x0, 4), (const, 0x8cd5f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 180 | `0x5b5b63` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c28, 4), (unique, 0x1...` | Direct function call |
| 181 | `0x5b5b63` | **COPY** | `(unique, 0x10000c28, 4)` | `(const, 0x869324, 4)` | Direct copy/assignment of a value |
| 182 | `0x5b5b63` | **PTRSUB** | `(unique, 0x10000e20, 4)` | `(const, 0x0, 4), (const, 0x8cd5f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 183 | `0x5b5b72` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c24, 4), (unique, 0x1...` | Direct function call |
| 184 | `0x5b5b72` | **COPY** | `(unique, 0x10000c24, 4)` | `(const, 0x86931c, 4)` | Direct copy/assignment of a value |
| 185 | `0x5b5b72` | **PTRSUB** | `(unique, 0x10000e24, 4)` | `(const, 0x0, 4), (const, 0x8cd5f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 186 | `0x5b5b81` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c20, 4), (unique, 0x1...` | Direct function call |
| 187 | `0x5b5b81` | **COPY** | `(unique, 0x10000c20, 4)` | `(const, 0x86930c, 4)` | Direct copy/assignment of a value |
| 188 | `0x5b5b81` | **PTRSUB** | `(unique, 0x10000e28, 4)` | `(const, 0x0, 4), (const, 0x8cd5fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 189 | `0x5b5b90` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c1c, 4), (unique, 0x1...` | Direct function call |
| 190 | `0x5b5b90` | **COPY** | `(unique, 0x10000c1c, 4)` | `(const, 0x8692fc, 4)` | Direct copy/assignment of a value |
| 191 | `0x5b5b90` | **PTRSUB** | `(unique, 0x10000e2c, 4)` | `(const, 0x0, 4), (const, 0x8cd600, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 192 | `0x5b5ba2` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c18, 4), (unique, 0x1...` | Direct function call |
| 193 | `0x5b5ba2` | **COPY** | `(unique, 0x10000c18, 4)` | `(const, 0x8692ec, 4)` | Direct copy/assignment of a value |
| 194 | `0x5b5ba2` | **PTRSUB** | `(unique, 0x10000e30, 4)` | `(const, 0x0, 4), (const, 0x8cd604, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 195 | `0x5b5bb1` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c14, 4), (unique, 0x1...` | Direct function call |
| 196 | `0x5b5bb1` | **PTRSUB** | `(unique, 0x10000c14, 4)` | `(const, 0x0, 4), (const, 0x8692e4, 4)` | Pointer subtraction or struct field offset access |
| 197 | `0x5b5bb1` | **PTRSUB** | `(unique, 0x10000e34, 4)` | `(const, 0x0, 4), (const, 0x8cd608, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 198 | `0x5b5bc0` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c10, 4), (unique, 0x1...` | Direct function call |
| 199 | `0x5b5bc0` | **COPY** | `(unique, 0x10000c10, 4)` | `(const, 0x8692d8, 4)` | Direct copy/assignment of a value |
| 200 | `0x5b5bc0` | **PTRSUB** | `(unique, 0x10000e38, 4)` | `(const, 0x0, 4), (const, 0x8cd60c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 201 | `0x5b5bcf` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c0c, 4), (unique, 0x1...` | Direct function call |
| 202 | `0x5b5bcf` | **COPY** | `(unique, 0x10000c0c, 4)` | `(const, 0x8692cc, 4)` | Direct copy/assignment of a value |
| 203 | `0x5b5bcf` | **PTRSUB** | `(unique, 0x10000f6c, 4)` | `(const, 0x0, 4), (const, 0x8cd750, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 204 | `0x5b5bde` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c08, 4), (unique, 0x1...` | Direct function call |
| 205 | `0x5b5bde` | **COPY** | `(unique, 0x10000c08, 4)` | `(const, 0x8692bc, 4)` | Direct copy/assignment of a value |
| 206 | `0x5b5bde` | **PTRSUB** | `(unique, 0x10000f70, 4)` | `(const, 0x0, 4), (const, 0x8cd754, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 207 | `0x5b5bed` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c04, 4), (unique, 0x1...` | Direct function call |
| 208 | `0x5b5bed` | **COPY** | `(unique, 0x10000c04, 4)` | `(const, 0x8692b0, 4)` | Direct copy/assignment of a value |
| 209 | `0x5b5bed` | **PTRSUB** | `(unique, 0x10000f74, 4)` | `(const, 0x0, 4), (const, 0x8cd758, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 210 | `0x5b5bfc` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c00, 4), (unique, 0x1...` | Direct function call |
| 211 | `0x5b5bfc` | **COPY** | `(unique, 0x10000c00, 4)` | `(const, 0x8692a8, 4)` | Direct copy/assignment of a value |
| 212 | `0x5b5bfc` | **PTRSUB** | `(unique, 0x10000f7c, 4)` | `(const, 0x0, 4), (const, 0x8cd760, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 213 | `0x5b5c0b` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000bfc, 4), (unique, 0x1...` | Direct function call |
| 214 | `0x5b5c0b` | **COPY** | `(unique, 0x10000bfc, 4)` | `(const, 0x8692a0, 4)` | Direct copy/assignment of a value |
| 215 | `0x5b5c0b` | **PTRSUB** | `(unique, 0x10000f80, 4)` | `(const, 0x0, 4), (const, 0x8cd764, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 216 | `0x5b5c1d` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000bf8, 4), (unique, 0x1...` | Direct function call |
| 217 | `0x5b5c1d` | **COPY** | `(unique, 0x10000bf8, 4)` | `(const, 0x869294, 4)` | Direct copy/assignment of a value |
| 218 | `0x5b5c1d` | **PTRSUB** | `(unique, 0x10000f84, 4)` | `(const, 0x0, 4), (const, 0x8cd768, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 219 | `0x5b5c2c` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000cb4, 4), (unique, 0x1...` | Direct function call |
| 220 | `0x5b5c2c` | **COPY** | `(unique, 0x10000cb4, 4)` | `(const, 0x8694cc, 4)` | Direct copy/assignment of a value |
| 221 | `0x5b5c2c` | **PTRSUB** | `(unique, 0x10000e3c, 4)` | `(const, 0x0, 4), (const, 0x8cd610, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 222 | `0x5b5c3b` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000bf4, 4), (unique, 0x1...` | Direct function call |
| 223 | `0x5b5c3b` | **COPY** | `(unique, 0x10000bf4, 4)` | `(const, 0x869288, 4)` | Direct copy/assignment of a value |
| 224 | `0x5b5c3b` | **PTRSUB** | `(unique, 0x10000e40, 4)` | `(const, 0x0, 4), (const, 0x8cd614, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 225 | `0x5b5c4a` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000bf0, 4), (unique, 0x1...` | Direct function call |
| 226 | `0x5b5c4a` | **COPY** | `(unique, 0x10000bf0, 4)` | `(const, 0x869274, 4)` | Direct copy/assignment of a value |
| 227 | `0x5b5c4a` | **PTRSUB** | `(unique, 0x10000e44, 4)` | `(const, 0x0, 4), (const, 0x8cd618, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 228 | `0x5b5c59` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000bec, 4), (unique, 0x1...` | Direct function call |
| 229 | `0x5b5c59` | **COPY** | `(unique, 0x10000bec, 4)` | `(const, 0x869264, 4)` | Direct copy/assignment of a value |
| 230 | `0x5b5c59` | **PTRSUB** | `(unique, 0x10000e48, 4)` | `(const, 0x0, 4), (const, 0x8cd61c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 231 | `0x5b5c68` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000be8, 4), (unique, 0x1...` | Direct function call |
| 232 | `0x5b5c68` | **COPY** | `(unique, 0x10000be8, 4)` | `(const, 0x869254, 4)` | Direct copy/assignment of a value |
| 233 | `0x5b5c68` | **PTRSUB** | `(unique, 0x10000e4c, 4)` | `(const, 0x0, 4), (const, 0x8cd620, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 234 | `0x5b5c77` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000ccc, 4), (unique, 0x1...` | Direct function call |
| 235 | `0x5b5c77` | **COPY** | `(unique, 0x10000ccc, 4)` | `(const, 0x869510, 4)` | Direct copy/assignment of a value |
| 236 | `0x5b5c77` | **PTRSUB** | `(unique, 0x10000e50, 4)` | `(const, 0x0, 4), (const, 0x8cd624, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 237 | `0x5b5c86` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000be4, 4), (unique, 0x1...` | Direct function call |
| 238 | `0x5b5c86` | **COPY** | `(unique, 0x10000be4, 4)` | `(const, 0x869248, 4)` | Direct copy/assignment of a value |
| 239 | `0x5b5c86` | **PTRSUB** | `(unique, 0x10000e54, 4)` | `(const, 0x0, 4), (const, 0x8cd628, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 240 | `0x5b5c98` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000c7c, 4), (unique, 0x1...` | Direct function call |
| 241 | `0x5b5c98` | **COPY** | `(unique, 0x10000c7c, 4)` | `(const, 0x869418, 4)` | Direct copy/assignment of a value |
| 242 | `0x5b5c98` | **PTRSUB** | `(unique, 0x10000dcc, 4)` | `(const, 0x0, 4), (const, 0x8cd59c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 243 | `0x5b5ca7` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000be0, 4), (unique, 0x1...` | Direct function call |
| 244 | `0x5b5ca7` | **COPY** | `(unique, 0x10000be0, 4)` | `(const, 0x869238, 4)` | Direct copy/assignment of a value |
| 245 | `0x5b5ca7` | **PTRSUB** | `(unique, 0x10000e58, 4)` | `(const, 0x0, 4), (const, 0x8cd62c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 246 | `0x5b5cb6` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000bdc, 4), (unique, 0x1...` | Direct function call |
| 247 | `0x5b5cb6` | **COPY** | `(unique, 0x10000bdc, 4)` | `(const, 0x869228, 4)` | Direct copy/assignment of a value |
| 248 | `0x5b5cb6` | **PTRSUB** | `(unique, 0x10000e5c, 4)` | `(const, 0x0, 4), (const, 0x8cd630, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 249 | `0x5b5cc5` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000bd8, 4), (unique, 0x1...` | Direct function call |
| 250 | `0x5b5cc5` | **COPY** | `(unique, 0x10000bd8, 4)` | `(const, 0x869220, 4)` | Direct copy/assignment of a value |
| 251 | `0x5b5cc5` | **PTRSUB** | `(unique, 0x10000e60, 4)` | `(const, 0x0, 4), (const, 0x8cd634, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 252 | `0x5b5cd4` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000bd4, 4), (unique, 0x1...` | Direct function call |
| 253 | `0x5b5cd4` | **COPY** | `(unique, 0x10000bd4, 4)` | `(const, 0x869214, 4)` | Direct copy/assignment of a value |
| 254 | `0x5b5cd4` | **PTRSUB** | `(unique, 0x10000e64, 4)` | `(const, 0x0, 4), (const, 0x8cd638, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 255 | `0x5b5ce3` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000bd0, 4), (unique, 0x1...` | Direct function call |
| 256 | `0x5b5ce3` | **COPY** | `(unique, 0x10000bd0, 4)` | `(const, 0x869208, 4)` | Direct copy/assignment of a value |
| 257 | `0x5b5ce3` | **PTRSUB** | `(unique, 0x10000e68, 4)` | `(const, 0x0, 4), (const, 0x8cd63c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 258 | `0x5b5cf2` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000bcc, 4), (unique, 0x1...` | Direct function call |
| 259 | `0x5b5cf2` | **COPY** | `(unique, 0x10000bcc, 4)` | `(const, 0x8691fc, 4)` | Direct copy/assignment of a value |
| 260 | `0x5b5cf2` | **PTRSUB** | `(unique, 0x10000e6c, 4)` | `(const, 0x0, 4), (const, 0x8cd640, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 261 | `0x5b5d01` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000bc8, 4), (unique, 0x1...` | Direct function call |
| 262 | `0x5b5d01` | **COPY** | `(unique, 0x10000bc8, 4)` | `(const, 0x8691f0, 4)` | Direct copy/assignment of a value |
| 263 | `0x5b5d01` | **PTRSUB** | `(unique, 0x10000e70, 4)` | `(const, 0x0, 4), (const, 0x8cd644, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 264 | `0x5b5d13` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000bc4, 4), (unique, 0x1...` | Direct function call |
| 265 | `0x5b5d13` | **COPY** | `(unique, 0x10000bc4, 4)` | `(const, 0x8691e4, 4)` | Direct copy/assignment of a value |
| 266 | `0x5b5d13` | **PTRSUB** | `(unique, 0x10000e74, 4)` | `(const, 0x0, 4), (const, 0x8cd648, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 267 | `0x5b5d22` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000bc0, 4), (unique, 0x1...` | Direct function call |
| 268 | `0x5b5d22` | **COPY** | `(unique, 0x10000bc0, 4)` | `(const, 0x8691d8, 4)` | Direct copy/assignment of a value |
| 269 | `0x5b5d22` | **PTRSUB** | `(unique, 0x10000e78, 4)` | `(const, 0x0, 4), (const, 0x8cd64c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 270 | `0x5b5d31` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000bbc, 4), (unique, 0x1...` | Direct function call |
| 271 | `0x5b5d31` | **COPY** | `(unique, 0x10000bbc, 4)` | `(const, 0x8691d0, 4)` | Direct copy/assignment of a value |
| 272 | `0x5b5d31` | **PTRSUB** | `(unique, 0x10000e7c, 4)` | `(const, 0x0, 4), (const, 0x8cd650, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 273 | `0x5b5d40` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000bb8, 4), (unique, 0x1...` | Direct function call |
| 274 | `0x5b5d40` | **COPY** | `(unique, 0x10000bb8, 4)` | `(const, 0x8691c4, 4)` | Direct copy/assignment of a value |
| 275 | `0x5b5d40` | **PTRSUB** | `(unique, 0x10000e80, 4)` | `(const, 0x0, 4), (const, 0x8cd654, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 276 | `0x5b5d4f` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000bb4, 4), (unique, 0x1...` | Direct function call |
| 277 | `0x5b5d4f` | **COPY** | `(unique, 0x10000bb4, 4)` | `(const, 0x8691bc, 4)` | Direct copy/assignment of a value |
| 278 | `0x5b5d4f` | **PTRSUB** | `(unique, 0x10000e84, 4)` | `(const, 0x0, 4), (const, 0x8cd658, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 279 | `0x5b5d5e` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000bb0, 4), (unique, 0x1...` | Direct function call |
| 280 | `0x5b5d5e` | **COPY** | `(unique, 0x10000bb0, 4)` | `(const, 0x8691b0, 4)` | Direct copy/assignment of a value |
| 281 | `0x5b5d5e` | **PTRSUB** | `(unique, 0x10000e88, 4)` | `(const, 0x0, 4), (const, 0x8cd65c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 282 | `0x5b5d6d` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000bac, 4), (unique, 0x1...` | Direct function call |
| 283 | `0x5b5d6d` | **COPY** | `(unique, 0x10000bac, 4)` | `(const, 0x8691a8, 4)` | Direct copy/assignment of a value |
| 284 | `0x5b5d6d` | **PTRSUB** | `(unique, 0x10000e8c, 4)` | `(const, 0x0, 4), (const, 0x8cd660, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 285 | `0x5b5d7c` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000ba8, 4), (unique, 0x1...` | Direct function call |
| 286 | `0x5b5d7c` | **COPY** | `(unique, 0x10000ba8, 4)` | `(const, 0x8691a0, 4)` | Direct copy/assignment of a value |
| 287 | `0x5b5d7c` | **PTRSUB** | `(unique, 0x10000e90, 4)` | `(const, 0x0, 4), (const, 0x8cd664, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 288 | `0x5b5d8e` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000ba4, 4), (unique, 0x1...` | Direct function call |
| 289 | `0x5b5d8e` | **COPY** | `(unique, 0x10000ba4, 4)` | `(const, 0x869198, 4)` | Direct copy/assignment of a value |
| 290 | `0x5b5d8e` | **PTRSUB** | `(unique, 0x10000e94, 4)` | `(const, 0x0, 4), (const, 0x8cd668, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 291 | `0x5b5d9d` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000ba0, 4), (unique, 0x1...` | Direct function call |
| 292 | `0x5b5d9d` | **COPY** | `(unique, 0x10000ba0, 4)` | `(const, 0x869190, 4)` | Direct copy/assignment of a value |
| 293 | `0x5b5d9d` | **PTRSUB** | `(unique, 0x10000e98, 4)` | `(const, 0x0, 4), (const, 0x8cd66c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 294 | `0x5b5dac` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b9c, 4), (unique, 0x1...` | Direct function call |
| 295 | `0x5b5dac` | **COPY** | `(unique, 0x10000b9c, 4)` | `(const, 0x869184, 4)` | Direct copy/assignment of a value |
| 296 | `0x5b5dac` | **PTRSUB** | `(unique, 0x10000e9c, 4)` | `(const, 0x0, 4), (const, 0x8cd670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 297 | `0x5b5dbb` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b98, 4), (unique, 0x1...` | Direct function call |
| 298 | `0x5b5dbb` | **COPY** | `(unique, 0x10000b98, 4)` | `(const, 0x869178, 4)` | Direct copy/assignment of a value |
| 299 | `0x5b5dbb` | **PTRSUB** | `(unique, 0x10000ea0, 4)` | `(const, 0x0, 4), (const, 0x8cd674, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 300 | `0x5b5dca` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b94, 4), (unique, 0x1...` | Direct function call |
| 301 | `0x5b5dca` | **COPY** | `(unique, 0x10000b94, 4)` | `(const, 0x86916c, 4)` | Direct copy/assignment of a value |
| 302 | `0x5b5dca` | **PTRSUB** | `(unique, 0x10000ea4, 4)` | `(const, 0x0, 4), (const, 0x8cd678, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 303 | `0x5b5dd9` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b90, 4), (unique, 0x1...` | Direct function call |
| 304 | `0x5b5dd9` | **COPY** | `(unique, 0x10000b90, 4)` | `(const, 0x86915c, 4)` | Direct copy/assignment of a value |
| 305 | `0x5b5dd9` | **PTRSUB** | `(unique, 0x10000ea8, 4)` | `(const, 0x0, 4), (const, 0x8cd67c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 306 | `0x5b5de8` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b8c, 4), (unique, 0x1...` | Direct function call |
| 307 | `0x5b5de8` | **COPY** | `(unique, 0x10000b8c, 4)` | `(const, 0x86914c, 4)` | Direct copy/assignment of a value |
| 308 | `0x5b5de8` | **PTRSUB** | `(unique, 0x10000eac, 4)` | `(const, 0x0, 4), (const, 0x8cd680, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 309 | `0x5b5df7` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b88, 4), (unique, 0x1...` | Direct function call |
| 310 | `0x5b5df7` | **COPY** | `(unique, 0x10000b88, 4)` | `(const, 0x86913c, 4)` | Direct copy/assignment of a value |
| 311 | `0x5b5df7` | **PTRSUB** | `(unique, 0x10000eb0, 4)` | `(const, 0x0, 4), (const, 0x8cd684, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 312 | `0x5b5e09` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b84, 4), (unique, 0x1...` | Direct function call |
| 313 | `0x5b5e09` | **COPY** | `(unique, 0x10000b84, 4)` | `(const, 0x869134, 4)` | Direct copy/assignment of a value |
| 314 | `0x5b5e09` | **PTRSUB** | `(unique, 0x10000eb4, 4)` | `(const, 0x0, 4), (const, 0x8cd688, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 315 | `0x5b5e18` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b80, 4), (unique, 0x1...` | Direct function call |
| 316 | `0x5b5e18` | **COPY** | `(unique, 0x10000b80, 4)` | `(const, 0x869124, 4)` | Direct copy/assignment of a value |
| 317 | `0x5b5e18` | **PTRSUB** | `(unique, 0x10000eb8, 4)` | `(const, 0x0, 4), (const, 0x8cd68c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 318 | `0x5b5e27` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b7c, 4), (unique, 0x1...` | Direct function call |
| 319 | `0x5b5e27` | **COPY** | `(unique, 0x10000b7c, 4)` | `(const, 0x869114, 4)` | Direct copy/assignment of a value |
| 320 | `0x5b5e27` | **PTRSUB** | `(unique, 0x10000ebc, 4)` | `(const, 0x0, 4), (const, 0x8cd690, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 321 | `0x5b5e36` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b78, 4), (unique, 0x1...` | Direct function call |
| 322 | `0x5b5e36` | **COPY** | `(unique, 0x10000b78, 4)` | `(const, 0x869104, 4)` | Direct copy/assignment of a value |
| 323 | `0x5b5e36` | **PTRSUB** | `(unique, 0x10000ec0, 4)` | `(const, 0x0, 4), (const, 0x8cd694, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 324 | `0x5b5e45` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b74, 4), (unique, 0x1...` | Direct function call |
| 325 | `0x5b5e45` | **COPY** | `(unique, 0x10000b74, 4)` | `(const, 0x8690f4, 4)` | Direct copy/assignment of a value |
| 326 | `0x5b5e45` | **PTRSUB** | `(unique, 0x10000ec4, 4)` | `(const, 0x0, 4), (const, 0x8cd698, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 327 | `0x5b5e54` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b70, 4), (unique, 0x1...` | Direct function call |
| 328 | `0x5b5e54` | **COPY** | `(unique, 0x10000b70, 4)` | `(const, 0x8690e8, 4)` | Direct copy/assignment of a value |
| 329 | `0x5b5e54` | **PTRSUB** | `(unique, 0x10000ec8, 4)` | `(const, 0x0, 4), (const, 0x8cd69c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 330 | `0x5b5e63` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b6c, 4), (unique, 0x1...` | Direct function call |
| 331 | `0x5b5e63` | **COPY** | `(unique, 0x10000b6c, 4)` | `(const, 0x8690dc, 4)` | Direct copy/assignment of a value |
| 332 | `0x5b5e63` | **PTRSUB** | `(unique, 0x10000ecc, 4)` | `(const, 0x0, 4), (const, 0x8cd6a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 333 | `0x5b5e72` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b68, 4), (unique, 0x1...` | Direct function call |
| 334 | `0x5b5e72` | **COPY** | `(unique, 0x10000b68, 4)` | `(const, 0x8690cc, 4)` | Direct copy/assignment of a value |
| 335 | `0x5b5e72` | **PTRSUB** | `(unique, 0x10000ed0, 4)` | `(const, 0x0, 4), (const, 0x8cd6a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 336 | `0x5b5e84` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b64, 4), (unique, 0x1...` | Direct function call |
| 337 | `0x5b5e84` | **COPY** | `(unique, 0x10000b64, 4)` | `(const, 0x8690bc, 4)` | Direct copy/assignment of a value |
| 338 | `0x5b5e84` | **PTRSUB** | `(unique, 0x10000ed4, 4)` | `(const, 0x0, 4), (const, 0x8cd6a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 339 | `0x5b5e93` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b60, 4), (unique, 0x1...` | Direct function call |
| 340 | `0x5b5e93` | **COPY** | `(unique, 0x10000b60, 4)` | `(const, 0x8690b0, 4)` | Direct copy/assignment of a value |
| 341 | `0x5b5e93` | **PTRSUB** | `(unique, 0x10000ed8, 4)` | `(const, 0x0, 4), (const, 0x8cd6ac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 342 | `0x5b5ea2` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b5c, 4), (unique, 0x1...` | Direct function call |
| 343 | `0x5b5ea2` | **COPY** | `(unique, 0x10000b5c, 4)` | `(const, 0x8690a0, 4)` | Direct copy/assignment of a value |
| 344 | `0x5b5ea2` | **PTRSUB** | `(unique, 0x10000edc, 4)` | `(const, 0x0, 4), (const, 0x8cd6b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 345 | `0x5b5eb1` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b58, 4), (unique, 0x1...` | Direct function call |
| 346 | `0x5b5eb1` | **COPY** | `(unique, 0x10000b58, 4)` | `(const, 0x869094, 4)` | Direct copy/assignment of a value |
| 347 | `0x5b5eb1` | **PTRSUB** | `(unique, 0x10000ee0, 4)` | `(const, 0x0, 4), (const, 0x8cd6b4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 348 | `0x5b5ec0` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b54, 4), (unique, 0x1...` | Direct function call |
| 349 | `0x5b5ec0` | **COPY** | `(unique, 0x10000b54, 4)` | `(const, 0x869088, 4)` | Direct copy/assignment of a value |
| 350 | `0x5b5ec0` | **PTRSUB** | `(unique, 0x10000ee4, 4)` | `(const, 0x0, 4), (const, 0x8cd6b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 351 | `0x5b5ecf` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b50, 4), (unique, 0x1...` | Direct function call |
| 352 | `0x5b5ecf` | **COPY** | `(unique, 0x10000b50, 4)` | `(const, 0x869078, 4)` | Direct copy/assignment of a value |
| 353 | `0x5b5ecf` | **PTRSUB** | `(unique, 0x10000ee8, 4)` | `(const, 0x0, 4), (const, 0x8cd6bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 354 | `0x5b5ede` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b4c, 4), (unique, 0x1...` | Direct function call |
| 355 | `0x5b5ede` | **COPY** | `(unique, 0x10000b4c, 4)` | `(const, 0x869068, 4)` | Direct copy/assignment of a value |
| 356 | `0x5b5ede` | **PTRSUB** | `(unique, 0x10000eec, 4)` | `(const, 0x0, 4), (const, 0x8cd6c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 357 | `0x5b5eed` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b48, 4), (unique, 0x1...` | Direct function call |
| 358 | `0x5b5eed` | **COPY** | `(unique, 0x10000b48, 4)` | `(const, 0x869058, 4)` | Direct copy/assignment of a value |
| 359 | `0x5b5eed` | **PTRSUB** | `(unique, 0x10000ef0, 4)` | `(const, 0x0, 4), (const, 0x8cd6c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 360 | `0x5b5eff` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b44, 4), (unique, 0x1...` | Direct function call |
| 361 | `0x5b5eff` | **COPY** | `(unique, 0x10000b44, 4)` | `(const, 0x869044, 4)` | Direct copy/assignment of a value |
| 362 | `0x5b5eff` | **PTRSUB** | `(unique, 0x10000ef4, 4)` | `(const, 0x0, 4), (const, 0x8cd6c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 363 | `0x5b5f0e` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b40, 4), (unique, 0x1...` | Direct function call |
| 364 | `0x5b5f0e` | **COPY** | `(unique, 0x10000b40, 4)` | `(const, 0x869030, 4)` | Direct copy/assignment of a value |
| 365 | `0x5b5f0e` | **PTRSUB** | `(unique, 0x10000ef8, 4)` | `(const, 0x0, 4), (const, 0x8cd6cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 366 | `0x5b5f1d` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b3c, 4), (unique, 0x1...` | Direct function call |
| 367 | `0x5b5f1d` | **COPY** | `(unique, 0x10000b3c, 4)` | `(const, 0x86901c, 4)` | Direct copy/assignment of a value |
| 368 | `0x5b5f1d` | **PTRSUB** | `(unique, 0x10000efc, 4)` | `(const, 0x0, 4), (const, 0x8cd6d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 369 | `0x5b5f2c` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b38, 4), (unique, 0x1...` | Direct function call |
| 370 | `0x5b5f2c` | **COPY** | `(unique, 0x10000b38, 4)` | `(const, 0x869014, 4)` | Direct copy/assignment of a value |
| 371 | `0x5b5f2c` | **PTRSUB** | `(unique, 0x10000f00, 4)` | `(const, 0x0, 4), (const, 0x8cd6d4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 372 | `0x5b5f3b` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b34, 4), (unique, 0x1...` | Direct function call |
| 373 | `0x5b5f3b` | **COPY** | `(unique, 0x10000b34, 4)` | `(const, 0x869000, 4)` | Direct copy/assignment of a value |
| 374 | `0x5b5f3b` | **PTRSUB** | `(unique, 0x10000f04, 4)` | `(const, 0x0, 4), (const, 0x8cd6d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 375 | `0x5b5f4a` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b30, 4), (unique, 0x1...` | Direct function call |
| 376 | `0x5b5f4a` | **COPY** | `(unique, 0x10000b30, 4)` | `(const, 0x868ff4, 4)` | Direct copy/assignment of a value |
| 377 | `0x5b5f4a` | **PTRSUB** | `(unique, 0x10000f08, 4)` | `(const, 0x0, 4), (const, 0x8cd6dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 378 | `0x5b5f59` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b2c, 4), (unique, 0x1...` | Direct function call |
| 379 | `0x5b5f59` | **COPY** | `(unique, 0x10000b2c, 4)` | `(const, 0x868fe4, 4)` | Direct copy/assignment of a value |
| 380 | `0x5b5f59` | **PTRSUB** | `(unique, 0x10000f0c, 4)` | `(const, 0x0, 4), (const, 0x8cd6e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 381 | `0x5b5f68` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b28, 4), (unique, 0x1...` | Direct function call |
| 382 | `0x5b5f68` | **COPY** | `(unique, 0x10000b28, 4)` | `(const, 0x868fd8, 4)` | Direct copy/assignment of a value |
| 383 | `0x5b5f68` | **PTRSUB** | `(unique, 0x10000f10, 4)` | `(const, 0x0, 4), (const, 0x8cd6e4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 384 | `0x5b5f7a` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b24, 4), (unique, 0x1...` | Direct function call |
| 385 | `0x5b5f7a` | **COPY** | `(unique, 0x10000b24, 4)` | `(const, 0x868fcc, 4)` | Direct copy/assignment of a value |
| 386 | `0x5b5f7a` | **PTRSUB** | `(unique, 0x10000f14, 4)` | `(const, 0x0, 4), (const, 0x8cd6e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 387 | `0x5b5f89` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b20, 4), (unique, 0x1...` | Direct function call |
| 388 | `0x5b5f89` | **COPY** | `(unique, 0x10000b20, 4)` | `(const, 0x868fbc, 4)` | Direct copy/assignment of a value |
| 389 | `0x5b5f89` | **PTRSUB** | `(unique, 0x10000f18, 4)` | `(const, 0x0, 4), (const, 0x8cd6ec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 390 | `0x5b5f98` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b1c, 4), (unique, 0x1...` | Direct function call |
| 391 | `0x5b5f98` | **COPY** | `(unique, 0x10000b1c, 4)` | `(const, 0x868fac, 4)` | Direct copy/assignment of a value |
| 392 | `0x5b5f98` | **PTRSUB** | `(unique, 0x10000f1c, 4)` | `(const, 0x0, 4), (const, 0x8cd6f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 393 | `0x5b5fa7` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b18, 4), (unique, 0x1...` | Direct function call |
| 394 | `0x5b5fa7` | **COPY** | `(unique, 0x10000b18, 4)` | `(const, 0x868fa0, 4)` | Direct copy/assignment of a value |
| 395 | `0x5b5fa7` | **PTRSUB** | `(unique, 0x10000f20, 4)` | `(const, 0x0, 4), (const, 0x8cd6f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 396 | `0x5b5fb6` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b14, 4), (unique, 0x1...` | Direct function call |
| 397 | `0x5b5fb6` | **COPY** | `(unique, 0x10000b14, 4)` | `(const, 0x868f94, 4)` | Direct copy/assignment of a value |
| 398 | `0x5b5fb6` | **PTRSUB** | `(unique, 0x10000f24, 4)` | `(const, 0x0, 4), (const, 0x8cd6f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 399 | `0x5b5fc5` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b10, 4), (unique, 0x1...` | Direct function call |
| 400 | `0x5b5fc5` | **COPY** | `(unique, 0x10000b10, 4)` | `(const, 0x868f84, 4)` | Direct copy/assignment of a value |
| 401 | `0x5b5fc5` | **PTRSUB** | `(unique, 0x10000f2c, 4)` | `(const, 0x0, 4), (const, 0x8cd700, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 402 | `0x5b5fd4` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b0c, 4), (unique, 0x1...` | Direct function call |
| 403 | `0x5b5fd4` | **COPY** | `(unique, 0x10000b0c, 4)` | `(const, 0x868f70, 4)` | Direct copy/assignment of a value |
| 404 | `0x5b5fd4` | **PTRSUB** | `(unique, 0x10000f28, 4)` | `(const, 0x0, 4), (const, 0x8cd6fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 405 | `0x5b5fe3` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b08, 4), (unique, 0x1...` | Direct function call |
| 406 | `0x5b5fe3` | **COPY** | `(unique, 0x10000b08, 4)` | `(const, 0x868f5c, 4)` | Direct copy/assignment of a value |
| 407 | `0x5b5fe3` | **PTRSUB** | `(unique, 0x10000f30, 4)` | `(const, 0x0, 4), (const, 0x8cd704, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 408 | `0x5b5ff5` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b04, 4), (unique, 0x1...` | Direct function call |
| 409 | `0x5b5ff5` | **COPY** | `(unique, 0x10000b04, 4)` | `(const, 0x868f48, 4)` | Direct copy/assignment of a value |
| 410 | `0x5b5ff5` | **PTRSUB** | `(unique, 0x10000f34, 4)` | `(const, 0x0, 4), (const, 0x8cd708, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 411 | `0x5b6004` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000b00, 4), (unique, 0x1...` | Direct function call |
| 412 | `0x5b6004` | **COPY** | `(unique, 0x10000b00, 4)` | `(const, 0x868f34, 4)` | Direct copy/assignment of a value |
| 413 | `0x5b6004` | **PTRSUB** | `(unique, 0x10000f38, 4)` | `(const, 0x0, 4), (const, 0x8cd70c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 414 | `0x5b6013` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000afc, 4), (unique, 0x1...` | Direct function call |
| 415 | `0x5b6013` | **COPY** | `(unique, 0x10000afc, 4)` | `(const, 0x868f28, 4)` | Direct copy/assignment of a value |
| 416 | `0x5b6013` | **PTRSUB** | `(unique, 0x10000f3c, 4)` | `(const, 0x0, 4), (const, 0x8cd710, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 417 | `0x5b6022` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000af8, 4), (unique, 0x1...` | Direct function call |
| 418 | `0x5b6022` | **COPY** | `(unique, 0x10000af8, 4)` | `(const, 0x868f18, 4)` | Direct copy/assignment of a value |
| 419 | `0x5b6022` | **PTRSUB** | `(unique, 0x10000f40, 4)` | `(const, 0x0, 4), (const, 0x8cd714, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 420 | `0x5b6031` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000af4, 4), (unique, 0x1...` | Direct function call |
| 421 | `0x5b6031` | **COPY** | `(unique, 0x10000af4, 4)` | `(const, 0x868f08, 4)` | Direct copy/assignment of a value |
| 422 | `0x5b6031` | **PTRSUB** | `(unique, 0x10000f44, 4)` | `(const, 0x0, 4), (const, 0x8cd718, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 423 | `0x5b6040` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000af0, 4), (unique, 0x1...` | Direct function call |
| 424 | `0x5b6040` | **COPY** | `(unique, 0x10000af0, 4)` | `(const, 0x868ef4, 4)` | Direct copy/assignment of a value |
| 425 | `0x5b6040` | **PTRSUB** | `(unique, 0x10000f48, 4)` | `(const, 0x0, 4), (const, 0x8cd71c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 426 | `0x5b604f` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000aec, 4), (unique, 0x1...` | Direct function call |
| 427 | `0x5b604f` | **PTRSUB** | `(unique, 0x10000aec, 4)` | `(const, 0x0, 4), (const, 0x868eec, 4)` | Pointer subtraction or struct field offset access |
| 428 | `0x5b604f` | **PTRSUB** | `(unique, 0x10000f4c, 4)` | `(const, 0x0, 4), (const, 0x8cd720, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 429 | `0x5b605e` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000ae8, 4), (unique, 0x1...` | Direct function call |
| 430 | `0x5b605e` | **COPY** | `(unique, 0x10000ae8, 4)` | `(const, 0x868ee0, 4)` | Direct copy/assignment of a value |
| 431 | `0x5b605e` | **PTRSUB** | `(unique, 0x10000f5c, 4)` | `(const, 0x0, 4), (const, 0x8cd740, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 432 | `0x5b6070` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000ae4, 4), (unique, 0x1...` | Direct function call |
| 433 | `0x5b6070` | **COPY** | `(unique, 0x10000ae4, 4)` | `(const, 0x868ed4, 4)` | Direct copy/assignment of a value |
| 434 | `0x5b6070` | **PTRSUB** | `(unique, 0x10000f60, 4)` | `(const, 0x0, 4), (const, 0x8cd744, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 435 | `0x5b607f` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000ae0, 4), (unique, 0x1...` | Direct function call |
| 436 | `0x5b607f` | **COPY** | `(unique, 0x10000ae0, 4)` | `(const, 0x868ec8, 4)` | Direct copy/assignment of a value |
| 437 | `0x5b607f` | **PTRSUB** | `(unique, 0x10000f50, 4)` | `(const, 0x0, 4), (const, 0x8cd724, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 438 | `0x5b608e` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000adc, 4), (unique, 0x1...` | Direct function call |
| 439 | `0x5b608e` | **COPY** | `(unique, 0x10000adc, 4)` | `(const, 0x868eb8, 4)` | Direct copy/assignment of a value |
| 440 | `0x5b608e` | **PTRSUB** | `(unique, 0x10000f54, 4)` | `(const, 0x0, 4), (const, 0x8cd728, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 441 | `0x5b609d` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000ad8, 4), (unique, 0x1...` | Direct function call |
| 442 | `0x5b609d` | **COPY** | `(unique, 0x10000ad8, 4)` | `(const, 0x868eac, 4)` | Direct copy/assignment of a value |
| 443 | `0x5b609d` | **PTRSUB** | `(unique, 0x10000f58, 4)` | `(const, 0x0, 4), (const, 0x8cd72c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 444 | `0x5b60ac` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000ad4, 4), (unique, 0x1...` | Direct function call |
| 445 | `0x5b60ac` | **COPY** | `(unique, 0x10000ad4, 4)` | `(const, 0x868e98, 4)` | Direct copy/assignment of a value |
| 446 | `0x5b60ac` | **PTRSUB** | `(unique, 0x10000d34, 4)` | `(const, 0x0, 4), (const, 0x8cd508, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 447 | `0x5b60bb` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000ad0, 4), (unique, 0x1...` | Direct function call |
| 448 | `0x5b60bb` | **COPY** | `(unique, 0x10000ad0, 4)` | `(const, 0x868e84, 4)` | Direct copy/assignment of a value |
| 449 | `0x5b60bb` | **PTRSUB** | `(unique, 0x10000d38, 4)` | `(const, 0x0, 4), (const, 0x8cd50c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 450 | `0x5b60ca` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000acc, 4), (unique, 0x1...` | Direct function call |
| 451 | `0x5b60ca` | **COPY** | `(unique, 0x10000acc, 4)` | `(const, 0x868e70, 4)` | Direct copy/assignment of a value |
| 452 | `0x5b60ca` | **PTRSUB** | `(unique, 0x10000d3c, 4)` | `(const, 0x0, 4), (const, 0x8cd510, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 453 | `0x5b60d9` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000ac8, 4), (unique, 0x1...` | Direct function call |
| 454 | `0x5b60d9` | **COPY** | `(unique, 0x10000ac8, 4)` | `(const, 0x868e5c, 4)` | Direct copy/assignment of a value |
| 455 | `0x5b60d9` | **PTRSUB** | `(unique, 0x10000d40, 4)` | `(const, 0x0, 4), (const, 0x8cd514, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 456 | `0x5b60eb` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000ac4, 4), (unique, 0x1...` | Direct function call |
| 457 | `0x5b60eb` | **COPY** | `(unique, 0x10000ac4, 4)` | `(const, 0x868e4c, 4)` | Direct copy/assignment of a value |
| 458 | `0x5b60eb` | **PTRSUB** | `(unique, 0x10000f64, 4)` | `(const, 0x0, 4), (const, 0x8cd748, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 459 | `0x5b60fa` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000ac0, 4), (unique, 0x1...` | Direct function call |
| 460 | `0x5b60fa` | **COPY** | `(unique, 0x10000ac0, 4)` | `(const, 0x868e44, 4)` | Direct copy/assignment of a value |
| 461 | `0x5b60fa` | **PTRSUB** | `(unique, 0x10000f78, 4)` | `(const, 0x0, 4), (const, 0x8cd75c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 462 | `0x5b6109` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000aa8, 4), (unique, 0x1...` | Direct function call |
| 463 | `0x5b6109` | **COPY** | `(unique, 0x10000aa8, 4)` | `(const, 0x85bb28, 4)` | Direct copy/assignment of a value |
| 464 | `0x5b6109` | **PTRSUB** | `(unique, 0x10000f88, 4)` | `(const, 0x0, 4), (const, 0x8cd76c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 465 | `0x5b6118` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000aa4, 4), (unique, 0x1...` | Direct function call |
| 466 | `0x5b6118` | **COPY** | `(unique, 0x10000aa4, 4)` | `(const, 0x85bb20, 4)` | Direct copy/assignment of a value |
| 467 | `0x5b6118` | **PTRSUB** | `(unique, 0x10000f8c, 4)` | `(const, 0x0, 4), (const, 0x8cd770, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 468 | `0x5b6127` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000abc, 4), (unique, 0x1...` | Direct function call |
| 469 | `0x5b6127` | **COPY** | `(unique, 0x10000abc, 4)` | `(const, 0x868e38, 4)` | Direct copy/assignment of a value |
| 470 | `0x5b6127` | **PTRSUB** | `(unique, 0x10000f90, 4)` | `(const, 0x0, 4), (const, 0x8cd774, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 471 | `0x5b6136` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000ab8, 4), (unique, 0x1...` | Direct function call |
| 472 | `0x5b6136` | **COPY** | `(unique, 0x10000ab8, 4)` | `(const, 0x868e28, 4)` | Direct copy/assignment of a value |
| 473 | `0x5b6136` | **PTRSUB** | `(unique, 0x10000f94, 4)` | `(const, 0x0, 4), (const, 0x8cd778, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 474 | `0x5b6145` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000ab4, 4), (unique, 0x1...` | Direct function call |
| 475 | `0x5b6145` | **COPY** | `(unique, 0x10000ab4, 4)` | `(const, 0x868e1c, 4)` | Direct copy/assignment of a value |
| 476 | `0x5b6145` | **PTRSUB** | `(unique, 0x10000f98, 4)` | `(const, 0x0, 4), (const, 0x8cd77c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 477 | `0x5b6154` | **CALL** | `` | `(ram, 0x4c59f0, 8), (unique, 0x10000ab0, 4), (unique, 0x1...` | Direct function call |
| 478 | `0x5b6154` | **COPY** | `(unique, 0x10000ab0, 4)` | `(const, 0x868e10, 4)` | Direct copy/assignment of a value |
| 479 | `0x5b6154` | **PTRSUB** | `(unique, 0x10000f9c, 4)` | `(const, 0x0, 4), (const, 0x8cd780, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 480 | `0x5b615c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |