# P-code Listing: `thunk_FUN_01563b30`

> **Function:** `thunk_FUN_01563b30` | **Entry:** `0x40b4f0` | **Total ops:** 311

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `thunk_FUN_015704a0` | `0x407dd0` | — | [method.md](../thunk_FUN_015704a0_0x407dd0/method.md) | No |
| `FUN_00610420` | `0x610420` | — | [method.md](../FUN_00610420_0x610420/method.md) | No |
| `FUN_00421900` | `0x421900` | — | [method.md](../FUN_00421900_0x421900/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `FUN_006117f0` | `0x6117f0` | — | [method.md](../FUN_006117f0_0x6117f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1563b36` | **COPY** | `(register, 0x18, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1563b39` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc0bc68, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x1563b3b` | **CBRANCH** | `` | `(ram, 0x1563cda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1563b46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x969159, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x1563b48` | **CBRANCH** | `` | `(ram, 0x1563b62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x1563b53` | **INT_ADD** | `(unique, 0x49000, 4)` | `(ram, 0x15604d4, 4), (const, 0x303cd8, 4)` | Integer addition |
| | | | | | |
| 6 | `0x1563b5a` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 7 | `0x1563b5a` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 8 | `0x1563b5d` | **BRANCH** | `` | `(ram, 0x1563cbb, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x1563b67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96917b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x1563b69` | **CBRANCH** | `` | `(ram, 0x1563b72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x1563b6b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x1563b6d` | **BRANCH** | `` | `(ram, 0x1563cbb, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x1563b77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96915e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x1563b79` | **CBRANCH** | `` | `(ram, 0x1563b82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x1563b7b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x1563b7d` | **BRANCH** | `` | `(ram, 0x1563cbb, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x1563b87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96915f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x1563b89` | **CBRANCH** | `` | `(ram, 0x1563b92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x1563b8b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x1563b8d` | **BRANCH** | `` | `(ram, 0x1563cbb, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x1563b97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96915c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x1563b99` | **CBRANCH** | `` | `(ram, 0x1563ba2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x1563b9b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x1563b9d` | **BRANCH** | `` | `(ram, 0x1563cbb, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x1563ba7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x969176, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x1563ba9` | **CBRANCH** | `` | `(ram, 0x1563bb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x1563bab` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x21, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x1563bad` | **BRANCH** | `` | `(ram, 0x1563cbb, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x1563bb7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x9654bc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x1563bb9` | **CBRANCH** | `` | `(ram, 0x1563c12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x1563bd2` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 32 | `0x1563bd2` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 33 | `0x1563bdd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 34 | `0x1563bdd` | **COPY** | `(ram, 0x603af7, 4)` | `(ram, 0x603af7, 4)` | Direct copy/assignment of a value |
| 35 | `0x1563bdd` | **COPY** | `(ram, 0x7320b5, 4)` | `(ram, 0x7320b5, 4)` | Direct copy/assignment of a value |
| 36 | `0x1563bdd` | **COPY** | `(ram, 0x8e6da0, 1)` | `(ram, 0x8e6da0, 1)` | Direct copy/assignment of a value |
| 37 | `0x1563bdd` | **COPY** | `(ram, 0x8e6f08, 1)` | `(ram, 0x8e6f08, 1)` | Direct copy/assignment of a value |
| 38 | `0x1563bdd` | **COPY** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1)` | Direct copy/assignment of a value |
| 39 | `0x1563bdd` | **COPY** | `(ram, 0x965528, 4)` | `(ram, 0x965528, 4)` | Direct copy/assignment of a value |
| 40 | `0x1563bdd` | **COPY** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1)` | Direct copy/assignment of a value |
| 41 | `0x1563bdd` | **COPY** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1)` | Direct copy/assignment of a value |
| 42 | `0x1563bdd` | **COPY** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1)` | Direct copy/assignment of a value |
| 43 | `0x1563bdd` | **COPY** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1)` | Direct copy/assignment of a value |
| 44 | `0x1563bdd` | **COPY** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1)` | Direct copy/assignment of a value |
| 45 | `0x1563bdd` | **COPY** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1)` | Direct copy/assignment of a value |
| 46 | `0x1563bdd` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 47 | `0x1563bdd` | **COPY** | `(ram, 0x15604d4, 4)` | `(ram, 0x15604d4, 4)` | Direct copy/assignment of a value |
| 48 | `0x1563bdd` | **COPY** | `(ram, 0x15604d8, 4)` | `(ram, 0x15604d8, 4)` | Direct copy/assignment of a value |
| 49 | `0x1563bdd` | **COPY** | `(ram, 0x15604dc, 4)` | `(ram, 0x15604dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x1563c1a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e6da0, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x1563c1c` | **CBRANCH** | `` | `(ram, 0x1563cb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 52 | `0x1563c1c` | **COPY** | `(unique, 0x100000a3, 4)` | `(ram, 0x965528, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x1563c22` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e6f08, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x1563c28` | **CBRANCH** | `` | `(ram, 0x1563cb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 55 | `0x1563c28` | **COPY** | `(unique, 0x100000a7, 4)` | `(ram, 0x965528, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x1563c2e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x965528, 4), (const, 0x1a4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x1563c38` | **CBRANCH** | `` | `(ram, 0x1563c63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x1563c3f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x407dd0, 8), (const, 0x1b6, 4)` | Direct function call |
| 59 | `0x1563c3f` | **INDIRECT** | `(ram, 0x603af7, 4)` | `(ram, 0x603af7, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1563c3f` | **INDIRECT** | `(ram, 0x7320b5, 4)` | `(ram, 0x7320b5, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1563c3f` | **INDIRECT** | `(ram, 0x8e6da0, 1)` | `(ram, 0x8e6da0, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1563c3f` | **INDIRECT** | `(ram, 0x8e6f08, 1)` | `(ram, 0x8e6f08, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1563c3f` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1563c3f` | **INDIRECT** | `(ram, 0x965528, 4)` | `(ram, 0x965528, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1563c3f` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1563c3f` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1563c3f` | **INDIRECT** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1563c3f` | **INDIRECT** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1563c3f` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1563c3f` | **INDIRECT** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1563c3f` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1563c3f` | **INDIRECT** | `(ram, 0x15604d4, 4)` | `(ram, 0x15604d4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1563c3f` | **INDIRECT** | `(ram, 0x15604d8, 4)` | `(ram, 0x15604d8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1563c3f` | **INDIRECT** | `(ram, 0x15604dc, 4)` | `(ram, 0x15604dc, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x1563c47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x1563c49` | **CBRANCH** | `` | `(ram, 0x1563ca6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x1563c50` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x407dd0, 8), (const, 0x1a4, 4)` | Direct function call |
| 78 | `0x1563c50` | **INDIRECT** | `(ram, 0x603af7, 4)` | `(ram, 0x603af7, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1563c50` | **INDIRECT** | `(ram, 0x7320b5, 4)` | `(ram, 0x7320b5, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1563c50` | **INDIRECT** | `(ram, 0x8e6da0, 1)` | `(ram, 0x8e6da0, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1563c50` | **INDIRECT** | `(ram, 0x8e6f08, 1)` | `(ram, 0x8e6f08, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1563c50` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1563c50` | **INDIRECT** | `(ram, 0x965528, 4)` | `(ram, 0x965528, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1563c50` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1563c50` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1563c50` | **INDIRECT** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1563c50` | **INDIRECT** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1563c50` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1563c50` | **INDIRECT** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1563c50` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1563c50` | **INDIRECT** | `(ram, 0x15604d4, 4)` | `(ram, 0x15604d4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1563c50` | **INDIRECT** | `(ram, 0x15604d8, 4)` | `(ram, 0x15604d8, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1563c50` | **INDIRECT** | `(ram, 0x15604dc, 4)` | `(ram, 0x15604dc, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x1563c58` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x1563c5a` | **CBRANCH** | `` | `(ram, 0x1563cb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 96 | `0x1563c5a` | **COPY** | `(unique, 0x100000ab, 4)` | `(ram, 0x965528, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x1563c5c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x1563c61` | **BRANCH** | `` | `(ram, 0x1563cab, 1)` | Unconditional jump to target address |
| 99 | `0x1563c61` | **COPY** | `(unique, 0x100000af, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x1563c7b` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 101 | `0x1563c7b` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 102 | `0x1563c86` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 103 | `0x1563c86` | **COPY** | `(ram, 0x603af7, 4)` | `(ram, 0x603af7, 4)` | Direct copy/assignment of a value |
| 104 | `0x1563c86` | **COPY** | `(ram, 0x7320b5, 4)` | `(ram, 0x7320b5, 4)` | Direct copy/assignment of a value |
| 105 | `0x1563c86` | **COPY** | `(ram, 0x8e6da0, 1)` | `(ram, 0x8e6da0, 1)` | Direct copy/assignment of a value |
| 106 | `0x1563c86` | **COPY** | `(ram, 0x8e6f08, 1)` | `(ram, 0x8e6f08, 1)` | Direct copy/assignment of a value |
| 107 | `0x1563c86` | **COPY** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1)` | Direct copy/assignment of a value |
| 108 | `0x1563c86` | **COPY** | `(ram, 0x965528, 4)` | `(ram, 0x965528, 4)` | Direct copy/assignment of a value |
| 109 | `0x1563c86` | **COPY** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1)` | Direct copy/assignment of a value |
| 110 | `0x1563c86` | **COPY** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1)` | Direct copy/assignment of a value |
| 111 | `0x1563c86` | **COPY** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1)` | Direct copy/assignment of a value |
| 112 | `0x1563c86` | **COPY** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1)` | Direct copy/assignment of a value |
| 113 | `0x1563c86` | **COPY** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1)` | Direct copy/assignment of a value |
| 114 | `0x1563c86` | **COPY** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1)` | Direct copy/assignment of a value |
| 115 | `0x1563c86` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 116 | `0x1563c86` | **COPY** | `(ram, 0x15604d4, 4)` | `(ram, 0x15604d4, 4)` | Direct copy/assignment of a value |
| 117 | `0x1563c86` | **COPY** | `(ram, 0x15604d8, 4)` | `(ram, 0x15604d8, 4)` | Direct copy/assignment of a value |
| 118 | `0x1563c86` | **COPY** | `(ram, 0x15604dc, 4)` | `(ram, 0x15604dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x1563ca6` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1b6, 4)` | Direct copy/assignment of a value |
| 120 | `0x1563ca6` | **COPY** | `(unique, 0x100000b3, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x1563cb1` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 122 | `0x1563cb1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x1563cb1` | **MULTIEQUAL** | `(ram, 0x603af7, 4)` | `(ram, 0x603af7, 4), (ram, 0x603af7, 4), (ram, 0x603af7, 4...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x1563cb1` | **MULTIEQUAL** | `(ram, 0x7320b5, 4)` | `(ram, 0x7320b5, 4), (ram, 0x7320b5, 4), (ram, 0x7320b5, 4...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x1563cb1` | **MULTIEQUAL** | `(ram, 0x8e6da0, 1)` | `(ram, 0x8e6da0, 1), (ram, 0x8e6da0, 1), (ram, 0x8e6da0, 1...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x1563cb1` | **MULTIEQUAL** | `(ram, 0x8e6f08, 1)` | `(ram, 0x8e6f08, 1), (ram, 0x8e6f08, 1), (ram, 0x8e6f08, 1...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x1563cb1` | **MULTIEQUAL** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (ram, 0x9654bc, 1), (ram, 0x9654bc, 1...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x1563cb1` | **MULTIEQUAL** | `(ram, 0x965528, 4)` | `(unique, 0x100000a3, 4), (unique, 0x100000a7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x1563cb1` | **MULTIEQUAL** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (ram, 0x969159, 1), (ram, 0x969159, 1...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x1563cb1` | **MULTIEQUAL** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (ram, 0x96915c, 1), (ram, 0x96915c, 1...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x1563cb1` | **MULTIEQUAL** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (ram, 0x96915e, 1), (ram, 0x96915e, 1...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x1563cb1` | **MULTIEQUAL** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (ram, 0x96915f, 1), (ram, 0x96915f, 1...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x1563cb1` | **MULTIEQUAL** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (ram, 0x969176, 1), (ram, 0x969176, 1...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x1563cb1` | **MULTIEQUAL** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (ram, 0x96917b, 1), (ram, 0x96917b, 1...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x1563cb1` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x1563cb1` | **MULTIEQUAL** | `(ram, 0x15604d4, 4)` | `(ram, 0x15604d4, 4), (ram, 0x15604d4, 4), (ram, 0x15604d4...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x1563cb1` | **MULTIEQUAL** | `(ram, 0x15604d8, 4)` | `(ram, 0x15604d8, 4), (ram, 0x15604d8, 4), (ram, 0x15604d8...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x1563cb1` | **MULTIEQUAL** | `(ram, 0x15604dc, 4)` | `(ram, 0x15604dc, 4), (ram, 0x15604dc, 4), (ram, 0x15604dc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x1563cb3` | **CBRANCH** | `` | `(ram, 0x1563cc9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x1563cb5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x610420, 8)` | Direct function call |
| 141 | `0x1563cb5` | **INDIRECT** | `(ram, 0x603af7, 4)` | `(ram, 0x603af7, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1563cb5` | **INDIRECT** | `(ram, 0x7320b5, 4)` | `(ram, 0x7320b5, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1563cb5` | **INDIRECT** | `(ram, 0x8e6da0, 1)` | `(ram, 0x8e6da0, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1563cb5` | **INDIRECT** | `(ram, 0x8e6f08, 1)` | `(ram, 0x8e6f08, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1563cb5` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1563cb5` | **INDIRECT** | `(ram, 0x965528, 4)` | `(ram, 0x965528, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1563cb5` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1563cb5` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1563cb5` | **INDIRECT** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1563cb5` | **INDIRECT** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1563cb5` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1563cb5` | **INDIRECT** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1563cb5` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1563cb5` | **INDIRECT** | `(ram, 0x15604d4, 4)` | `(ram, 0x15604d4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x1563cb5` | **INDIRECT** | `(ram, 0x15604d8, 4)` | `(ram, 0x15604d8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x1563cb5` | **INDIRECT** | `(ram, 0x15604dc, 4)` | `(ram, 0x15604dc, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x1563cbb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x421900, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 158 | `0x1563cbb` | **INDIRECT** | `(ram, 0x603af7, 4)` | `(ram, 0x603af7, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x1563cbb` | **MULTIEQUAL** | `(ram, 0x603af7, 4)` | `(ram, 0x603af7, 4), (ram, 0x603af7, 4), (ram, 0x603af7, 4...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x1563cbb` | **INDIRECT** | `(ram, 0x7320b5, 4)` | `(ram, 0x7320b5, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x1563cbb` | **MULTIEQUAL** | `(ram, 0x7320b5, 4)` | `(ram, 0x7320b5, 4), (ram, 0x7320b5, 4), (ram, 0x7320b5, 4...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x1563cbb` | **INDIRECT** | `(ram, 0x8e6da0, 1)` | `(ram, 0x8e6da0, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x1563cbb` | **MULTIEQUAL** | `(ram, 0x8e6da0, 1)` | `(ram, 0x8e6da0, 1), (ram, 0x8e6da0, 1), (ram, 0x8e6da0, 1...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x1563cbb` | **INDIRECT** | `(ram, 0x8e6f08, 1)` | `(ram, 0x8e6f08, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x1563cbb` | **MULTIEQUAL** | `(ram, 0x8e6f08, 1)` | `(ram, 0x8e6f08, 1), (ram, 0x8e6f08, 1), (ram, 0x8e6f08, 1...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x1563cbb` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1563cbb` | **MULTIEQUAL** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (ram, 0x9654bc, 1), (ram, 0x9654bc, 1...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x1563cbb` | **INDIRECT** | `(ram, 0x965528, 4)` | `(ram, 0x965528, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1563cbb` | **MULTIEQUAL** | `(ram, 0x965528, 4)` | `(ram, 0x965528, 4), (ram, 0x965528, 4), (ram, 0x965528, 4...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x1563cbb` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1563cbb` | **MULTIEQUAL** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (ram, 0x969159, 1), (ram, 0x969159, 1...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x1563cbb` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x1563cbb` | **MULTIEQUAL** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (ram, 0x96915c, 1), (ram, 0x96915c, 1...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x1563cbb` | **INDIRECT** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x1563cbb` | **MULTIEQUAL** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (ram, 0x96915e, 1), (ram, 0x96915e, 1...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x1563cbb` | **INDIRECT** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x1563cbb` | **MULTIEQUAL** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (ram, 0x96915f, 1), (ram, 0x96915f, 1...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x1563cbb` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x1563cbb` | **MULTIEQUAL** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (ram, 0x969176, 1), (ram, 0x969176, 1...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x1563cbb` | **INDIRECT** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x1563cbb` | **MULTIEQUAL** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (ram, 0x96917b, 1), (ram, 0x96917b, 1...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x1563cbb` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x1563cbb` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x1563cbb` | **INDIRECT** | `(ram, 0x15604d4, 4)` | `(ram, 0x15604d4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x1563cbb` | **MULTIEQUAL** | `(ram, 0x15604d4, 4)` | `(ram, 0x15604d4, 4), (ram, 0x15604d4, 4), (ram, 0x15604d4...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x1563cbb` | **INDIRECT** | `(ram, 0x15604d8, 4)` | `(ram, 0x15604d8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x1563cbb` | **MULTIEQUAL** | `(ram, 0x15604d8, 4)` | `(ram, 0x15604d8, 4), (ram, 0x15604d8, 4), (ram, 0x15604d8...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x1563cbb` | **INDIRECT** | `(ram, 0x15604dc, 4)` | `(ram, 0x15604dc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x1563cbb` | **MULTIEQUAL** | `(ram, 0x15604dc, 4)` | `(ram, 0x15604dc, 4), (ram, 0x15604dc, 4), (ram, 0x15604dc...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x1563cbb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x49000, 4), (stack, 0xfffffffffffffff8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x1563cc5` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 192 | `0x1563cc7` | **CBRANCH** | `` | `(ram, 0x1563cda, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x1563cc9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x1563cc9` | **MULTIEQUAL** | `(ram, 0x603af7, 4)` | `(ram, 0x603af7, 4), (ram, 0x603af7, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x1563cc9` | **MULTIEQUAL** | `(ram, 0x7320b5, 4)` | `(ram, 0x7320b5, 4), (ram, 0x7320b5, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x1563cc9` | **MULTIEQUAL** | `(ram, 0x8e6da0, 1)` | `(ram, 0x8e6da0, 1), (ram, 0x8e6da0, 1)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x1563cc9` | **MULTIEQUAL** | `(ram, 0x8e6f08, 1)` | `(ram, 0x8e6f08, 1), (ram, 0x8e6f08, 1)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x1563cc9` | **MULTIEQUAL** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (ram, 0x9654bc, 1)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x1563cc9` | **MULTIEQUAL** | `(ram, 0x965528, 4)` | `(ram, 0x965528, 4), (ram, 0x965528, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x1563cc9` | **MULTIEQUAL** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (ram, 0x969159, 1)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x1563cc9` | **MULTIEQUAL** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (ram, 0x96915c, 1)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x1563cc9` | **MULTIEQUAL** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (ram, 0x96915e, 1)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x1563cc9` | **MULTIEQUAL** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (ram, 0x96915f, 1)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x1563cc9` | **MULTIEQUAL** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (ram, 0x969176, 1)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x1563cc9` | **MULTIEQUAL** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (ram, 0x96917b, 1)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x1563cc9` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x1563cc9` | **MULTIEQUAL** | `(ram, 0x15604d4, 4)` | `(ram, 0x15604d4, 4), (ram, 0x15604d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x1563cc9` | **MULTIEQUAL** | `(ram, 0x15604d8, 4)` | `(ram, 0x15604d8, 4), (ram, 0x15604d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x1563cc9` | **MULTIEQUAL** | `(ram, 0x15604dc, 4)` | `(ram, 0x15604dc, 4), (ram, 0x15604dc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 210 | `0x1563ccc` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x18, 4), (const, 0x8, 4)` | Direct function call |
| 211 | `0x1563ccc` | **INDIRECT** | `(ram, 0x603af7, 4)` | `(ram, 0x603af7, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x1563ccc` | **INDIRECT** | `(ram, 0x7320b5, 4)` | `(ram, 0x7320b5, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x1563ccc` | **INDIRECT** | `(ram, 0x8e6da0, 1)` | `(ram, 0x8e6da0, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x1563ccc` | **INDIRECT** | `(ram, 0x8e6f08, 1)` | `(ram, 0x8e6f08, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x1563ccc` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x1563ccc` | **INDIRECT** | `(ram, 0x965528, 4)` | `(ram, 0x965528, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x1563ccc` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x1563ccc` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x1563ccc` | **INDIRECT** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x1563ccc` | **INDIRECT** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x1563ccc` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x1563ccc` | **INDIRECT** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x1563ccc` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x1563ccc` | **INDIRECT** | `(ram, 0x15604d4, 4)` | `(ram, 0x15604d4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x1563ccc` | **INDIRECT** | `(ram, 0x15604d8, 4)` | `(ram, 0x15604d8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x1563ccc` | **INDIRECT** | `(ram, 0x15604dc, 4)` | `(ram, 0x15604dc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x1563cd2` | **CALL** | `` | `(ram, 0x6117f0, 8), (register, 0x18, 4)` | Direct function call |
| 228 | `0x1563cd2` | **INDIRECT** | `(ram, 0x603af7, 4)` | `(ram, 0x603af7, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x1563cd2` | **INDIRECT** | `(ram, 0x7320b5, 4)` | `(ram, 0x7320b5, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x1563cd2` | **INDIRECT** | `(ram, 0x8e6da0, 1)` | `(ram, 0x8e6da0, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x1563cd2` | **INDIRECT** | `(ram, 0x8e6f08, 1)` | `(ram, 0x8e6f08, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x1563cd2` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x1563cd2` | **INDIRECT** | `(ram, 0x965528, 4)` | `(ram, 0x965528, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x1563cd2` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x1563cd2` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x1563cd2` | **INDIRECT** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x1563cd2` | **INDIRECT** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x1563cd2` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x1563cd2` | **INDIRECT** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x1563cd2` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x1563cd2` | **INDIRECT** | `(ram, 0x15604d4, 4)` | `(ram, 0x15604d4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x1563cd2` | **INDIRECT** | `(ram, 0x15604d8, 4)` | `(ram, 0x15604d8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x1563cd2` | **INDIRECT** | `(ram, 0x15604dc, 4)` | `(ram, 0x15604dc, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 244 | `0x1563cda` | **COPY** | `(ram, 0x603af7, 4)` | `(ram, 0x603af7, 4)` | Direct copy/assignment of a value |
| 245 | `0x1563cda` | **COPY** | `(ram, 0x7320b5, 4)` | `(ram, 0x7320b5, 4)` | Direct copy/assignment of a value |
| 246 | `0x1563cda` | **COPY** | `(ram, 0x8e6da0, 1)` | `(ram, 0x8e6da0, 1)` | Direct copy/assignment of a value |
| 247 | `0x1563cda` | **COPY** | `(ram, 0x8e6f08, 1)` | `(ram, 0x8e6f08, 1)` | Direct copy/assignment of a value |
| 248 | `0x1563cda` | **COPY** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1)` | Direct copy/assignment of a value |
| 249 | `0x1563cda` | **COPY** | `(ram, 0x965528, 4)` | `(ram, 0x965528, 4)` | Direct copy/assignment of a value |
| 250 | `0x1563cda` | **COPY** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1)` | Direct copy/assignment of a value |
| 251 | `0x1563cda` | **COPY** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1)` | Direct copy/assignment of a value |
| 252 | `0x1563cda` | **COPY** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1)` | Direct copy/assignment of a value |
| 253 | `0x1563cda` | **COPY** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1)` | Direct copy/assignment of a value |
| 254 | `0x1563cda` | **COPY** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1)` | Direct copy/assignment of a value |
| 255 | `0x1563cda` | **COPY** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1)` | Direct copy/assignment of a value |
| 256 | `0x1563cda` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 257 | `0x1563cda` | **COPY** | `(ram, 0x15604d4, 4)` | `(ram, 0x15604d4, 4)` | Direct copy/assignment of a value |
| 258 | `0x1563cda` | **COPY** | `(ram, 0x15604d8, 4)` | `(ram, 0x15604d8, 4)` | Direct copy/assignment of a value |
| 259 | `0x1563cda` | **COPY** | `(ram, 0x15604dc, 4)` | `(ram, 0x15604dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x1563cdb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 261 | `0x1563cdb` | **COPY** | `(ram, 0x603af7, 4)` | `(ram, 0x603af7, 4)` | Direct copy/assignment of a value |
| 262 | `0x1563cdb` | **COPY** | `(ram, 0x7320b5, 4)` | `(ram, 0x7320b5, 4)` | Direct copy/assignment of a value |
| 263 | `0x1563cdb` | **COPY** | `(ram, 0x8e6da0, 1)` | `(ram, 0x8e6da0, 1)` | Direct copy/assignment of a value |
| 264 | `0x1563cdb` | **COPY** | `(ram, 0x8e6f08, 1)` | `(ram, 0x8e6f08, 1)` | Direct copy/assignment of a value |
| 265 | `0x1563cdb` | **COPY** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1)` | Direct copy/assignment of a value |
| 266 | `0x1563cdb` | **COPY** | `(ram, 0x965528, 4)` | `(ram, 0x965528, 4)` | Direct copy/assignment of a value |
| 267 | `0x1563cdb` | **COPY** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1)` | Direct copy/assignment of a value |
| 268 | `0x1563cdb` | **COPY** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1)` | Direct copy/assignment of a value |
| 269 | `0x1563cdb` | **COPY** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1)` | Direct copy/assignment of a value |
| 270 | `0x1563cdb` | **COPY** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1)` | Direct copy/assignment of a value |
| 271 | `0x1563cdb` | **COPY** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1)` | Direct copy/assignment of a value |
| 272 | `0x1563cdb` | **COPY** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1)` | Direct copy/assignment of a value |
| 273 | `0x1563cdb` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 274 | `0x1563cdb` | **COPY** | `(ram, 0x15604d4, 4)` | `(ram, 0x15604d4, 4)` | Direct copy/assignment of a value |
| 275 | `0x1563cdb` | **COPY** | `(ram, 0x15604d8, 4)` | `(ram, 0x15604d8, 4)` | Direct copy/assignment of a value |
| 276 | `0x1563cdb` | **COPY** | `(ram, 0x15604dc, 4)` | `(ram, 0x15604dc, 4)` | Direct copy/assignment of a value |
| 277 | `0x1563cdb` | **COPY** | `(ram, 0x603af7, 4)` | `(ram, 0x603af7, 4)` | Direct copy/assignment of a value |
| 278 | `0x1563cdb` | **COPY** | `(ram, 0x7320b5, 4)` | `(ram, 0x7320b5, 4)` | Direct copy/assignment of a value |
| 279 | `0x1563cdb` | **COPY** | `(ram, 0x8e6da0, 1)` | `(ram, 0x8e6da0, 1)` | Direct copy/assignment of a value |
| 280 | `0x1563cdb` | **COPY** | `(ram, 0x8e6f08, 1)` | `(ram, 0x8e6f08, 1)` | Direct copy/assignment of a value |
| 281 | `0x1563cdb` | **COPY** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1)` | Direct copy/assignment of a value |
| 282 | `0x1563cdb` | **COPY** | `(ram, 0x965528, 4)` | `(ram, 0x965528, 4)` | Direct copy/assignment of a value |
| 283 | `0x1563cdb` | **COPY** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1)` | Direct copy/assignment of a value |
| 284 | `0x1563cdb` | **COPY** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1)` | Direct copy/assignment of a value |
| 285 | `0x1563cdb` | **COPY** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1)` | Direct copy/assignment of a value |
| 286 | `0x1563cdb` | **COPY** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1)` | Direct copy/assignment of a value |
| 287 | `0x1563cdb` | **COPY** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1)` | Direct copy/assignment of a value |
| 288 | `0x1563cdb` | **COPY** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1)` | Direct copy/assignment of a value |
| 289 | `0x1563cdb` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 290 | `0x1563cdb` | **COPY** | `(ram, 0x15604d4, 4)` | `(ram, 0x15604d4, 4)` | Direct copy/assignment of a value |
| 291 | `0x1563cdb` | **COPY** | `(ram, 0x15604d8, 4)` | `(ram, 0x15604d8, 4)` | Direct copy/assignment of a value |
| 292 | `0x1563cdb` | **COPY** | `(ram, 0x15604dc, 4)` | `(ram, 0x15604dc, 4)` | Direct copy/assignment of a value |
| 293 | `0x1563cdb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 294 | `0x1563cdb` | **COPY** | `(ram, 0x603af7, 4)` | `(ram, 0x603af7, 4)` | Direct copy/assignment of a value |
| 295 | `0x1563cdb` | **COPY** | `(ram, 0x7320b5, 4)` | `(ram, 0x7320b5, 4)` | Direct copy/assignment of a value |
| 296 | `0x1563cdb` | **COPY** | `(ram, 0x8e6da0, 1)` | `(ram, 0x8e6da0, 1)` | Direct copy/assignment of a value |
| 297 | `0x1563cdb` | **COPY** | `(ram, 0x8e6f08, 1)` | `(ram, 0x8e6f08, 1)` | Direct copy/assignment of a value |
| 298 | `0x1563cdb` | **COPY** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1)` | Direct copy/assignment of a value |
| 299 | `0x1563cdb` | **COPY** | `(ram, 0x965528, 4)` | `(ram, 0x965528, 4)` | Direct copy/assignment of a value |
| 300 | `0x1563cdb` | **COPY** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1)` | Direct copy/assignment of a value |
| 301 | `0x1563cdb` | **COPY** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1)` | Direct copy/assignment of a value |
| 302 | `0x1563cdb` | **COPY** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1)` | Direct copy/assignment of a value |
| 303 | `0x1563cdb` | **COPY** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1)` | Direct copy/assignment of a value |
| 304 | `0x1563cdb` | **COPY** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1)` | Direct copy/assignment of a value |
| 305 | `0x1563cdb` | **COPY** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1)` | Direct copy/assignment of a value |
| 306 | `0x1563cdb` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 307 | `0x1563cdb` | **COPY** | `(ram, 0x15604d4, 4)` | `(ram, 0x15604d4, 4)` | Direct copy/assignment of a value |
| 308 | `0x1563cdb` | **COPY** | `(ram, 0x15604d8, 4)` | `(ram, 0x15604d8, 4)` | Direct copy/assignment of a value |
| 309 | `0x1563cdb` | **COPY** | `(ram, 0x15604dc, 4)` | `(ram, 0x15604dc, 4)` | Direct copy/assignment of a value |
| 310 | `0x1563cdb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |