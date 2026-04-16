# P-code Listing: `thunk_FUN_015704a0`

> **Function:** `thunk_FUN_015704a0` | **Entry:** `0x407dd0` | **Total ops:** 390

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_015642e0` | `0x406f50` | — | [method.md](../thunk_FUN_015642e0_0x406f50/method.md) | No |
| `FUN_00cb73e0` | `0xcb73e0` | — | [method.md](../FUN_00cb73e0_0xcb73e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| byte | byte | — |
| char * | char | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x407dd0` | **COPY** | `(unique, 0x100000eb, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x15704a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc0bc68, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x15704a9` | **CBRANCH** | `` | `(ram, 0x15704af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x15704ab` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x15704ae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 5 | `0x15704ae` | **COPY** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1)` | Direct copy/assignment of a value |
| 6 | `0x15704ae` | **COPY** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1)` | Direct copy/assignment of a value |
| 7 | `0x15704ae` | **COPY** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1)` | Direct copy/assignment of a value |
| 8 | `0x15704ae` | **COPY** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1)` | Direct copy/assignment of a value |
| 9 | `0x15704ae` | **COPY** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1)` | Direct copy/assignment of a value |
| 10 | `0x15704ae` | **COPY** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1)` | Direct copy/assignment of a value |
| 11 | `0x15704ae` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 12 | `0x15704ae` | **COPY** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4)` | Direct copy/assignment of a value |
| 13 | `0x15704ae` | **COPY** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x15704b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x969159, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x15704b6` | **CBRANCH** | `` | `(ram, 0x15704c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x15704bf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x406f50, 8)` | Direct function call |
| 17 | `0x15704bf` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x15704bf` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x15704bf` | **INDIRECT** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x15704bf` | **INDIRECT** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x15704bf` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x15704bf` | **INDIRECT** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x15704bf` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x15704bf` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x15704bf` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x15704c8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 27 | `0x15704c8` | **COPY** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1)` | Direct copy/assignment of a value |
| 28 | `0x15704c8` | **COPY** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1)` | Direct copy/assignment of a value |
| 29 | `0x15704c8` | **COPY** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1)` | Direct copy/assignment of a value |
| 30 | `0x15704c8` | **COPY** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1)` | Direct copy/assignment of a value |
| 31 | `0x15704c8` | **COPY** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1)` | Direct copy/assignment of a value |
| 32 | `0x15704c8` | **COPY** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1)` | Direct copy/assignment of a value |
| 33 | `0x15704c8` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 34 | `0x15704c8` | **COPY** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4)` | Direct copy/assignment of a value |
| 35 | `0x15704c8` | **COPY** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x15704ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96917b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x15704d0` | **CBRANCH** | `` | `(ram, 0x15704e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x15704d9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x406f50, 8)` | Direct function call |
| 39 | `0x15704d9` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x15704d9` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x15704d9` | **INDIRECT** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x15704d9` | **INDIRECT** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x15704d9` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x15704d9` | **INDIRECT** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x15704d9` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x15704d9` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x15704d9` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x15704e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 49 | `0x15704e2` | **COPY** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1)` | Direct copy/assignment of a value |
| 50 | `0x15704e2` | **COPY** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1)` | Direct copy/assignment of a value |
| 51 | `0x15704e2` | **COPY** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1)` | Direct copy/assignment of a value |
| 52 | `0x15704e2` | **COPY** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1)` | Direct copy/assignment of a value |
| 53 | `0x15704e2` | **COPY** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1)` | Direct copy/assignment of a value |
| 54 | `0x15704e2` | **COPY** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1)` | Direct copy/assignment of a value |
| 55 | `0x15704e2` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 56 | `0x15704e2` | **COPY** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4)` | Direct copy/assignment of a value |
| 57 | `0x15704e2` | **COPY** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x15704e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96915e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x15704ea` | **CBRANCH** | `` | `(ram, 0x15704fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x15704f3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x406f50, 8)` | Direct function call |
| 61 | `0x15704f3` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x15704f3` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x15704f3` | **INDIRECT** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x15704f3` | **INDIRECT** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x15704f3` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x15704f3` | **INDIRECT** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x15704f3` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x15704f3` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x15704f3` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x15704fc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 71 | `0x15704fc` | **COPY** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1)` | Direct copy/assignment of a value |
| 72 | `0x15704fc` | **COPY** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1)` | Direct copy/assignment of a value |
| 73 | `0x15704fc` | **COPY** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1)` | Direct copy/assignment of a value |
| 74 | `0x15704fc` | **COPY** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1)` | Direct copy/assignment of a value |
| 75 | `0x15704fc` | **COPY** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1)` | Direct copy/assignment of a value |
| 76 | `0x15704fc` | **COPY** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1)` | Direct copy/assignment of a value |
| 77 | `0x15704fc` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 78 | `0x15704fc` | **COPY** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4)` | Direct copy/assignment of a value |
| 79 | `0x15704fc` | **COPY** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x1570502` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96915f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x1570504` | **CBRANCH** | `` | `(ram, 0x1570517, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x157050d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x406f50, 8)` | Direct function call |
| 83 | `0x157050d` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x157050d` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x157050d` | **INDIRECT** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x157050d` | **INDIRECT** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x157050d` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x157050d` | **INDIRECT** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x157050d` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x157050d` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x157050d` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x1570516` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 93 | `0x1570516` | **COPY** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1)` | Direct copy/assignment of a value |
| 94 | `0x1570516` | **COPY** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1)` | Direct copy/assignment of a value |
| 95 | `0x1570516` | **COPY** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1)` | Direct copy/assignment of a value |
| 96 | `0x1570516` | **COPY** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1)` | Direct copy/assignment of a value |
| 97 | `0x1570516` | **COPY** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1)` | Direct copy/assignment of a value |
| 98 | `0x1570516` | **COPY** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1)` | Direct copy/assignment of a value |
| 99 | `0x1570516` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 100 | `0x1570516` | **COPY** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4)` | Direct copy/assignment of a value |
| 101 | `0x1570516` | **COPY** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x157051c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96915c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 103 | `0x157051e` | **CBRANCH** | `` | `(ram, 0x1570531, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x1570527` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x406f50, 8)` | Direct function call |
| 105 | `0x1570527` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1570527` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1570527` | **INDIRECT** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1570527` | **INDIRECT** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1570527` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1570527` | **INDIRECT** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1570527` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1570527` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1570527` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x1570530` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 115 | `0x1570530` | **COPY** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1)` | Direct copy/assignment of a value |
| 116 | `0x1570530` | **COPY** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1)` | Direct copy/assignment of a value |
| 117 | `0x1570530` | **COPY** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1)` | Direct copy/assignment of a value |
| 118 | `0x1570530` | **COPY** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1)` | Direct copy/assignment of a value |
| 119 | `0x1570530` | **COPY** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1)` | Direct copy/assignment of a value |
| 120 | `0x1570530` | **COPY** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1)` | Direct copy/assignment of a value |
| 121 | `0x1570530` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 122 | `0x1570530` | **COPY** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4)` | Direct copy/assignment of a value |
| 123 | `0x1570530` | **COPY** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x1570536` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x969176, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 125 | `0x1570538` | **CBRANCH** | `` | `(ram, 0x157054b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x1570541` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x406f50, 8)` | Direct function call |
| 127 | `0x1570541` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1570541` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1570541` | **INDIRECT** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1570541` | **INDIRECT** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1570541` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1570541` | **INDIRECT** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1570541` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1570541` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1570541` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x157054a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 137 | `0x157054a` | **COPY** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1)` | Direct copy/assignment of a value |
| 138 | `0x157054a` | **COPY** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1)` | Direct copy/assignment of a value |
| 139 | `0x157054a` | **COPY** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1)` | Direct copy/assignment of a value |
| 140 | `0x157054a` | **COPY** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1)` | Direct copy/assignment of a value |
| 141 | `0x157054a` | **COPY** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1)` | Direct copy/assignment of a value |
| 142 | `0x157054a` | **COPY** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1)` | Direct copy/assignment of a value |
| 143 | `0x157054a` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 144 | `0x157054a` | **COPY** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4)` | Direct copy/assignment of a value |
| 145 | `0x157054a` | **COPY** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x1570556` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0xc0bc74, 4), (const, 0x2, 4)` | Integer multiplication |
| 147 | `0x1570556` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc0bc70, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 148 | `0x157055e` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(ram, 0xc0bc68, 4), (const, 0xf, 4)` | Integer addition |
| 149 | `0x157055e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x157055e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 151 | `0x157055e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x1570567` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x157056a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 154 | `0x157056d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4)` | Integer multiplication |
| 155 | `0x157056d` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 156 | `0x1570573` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x6c00, 4), (const, 0x12, 4)` | Integer multiplication |
| 157 | `0x1570573` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000dc, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 158 | `0x1570573` | **PTRSUB** | `(unique, 0x100000dc, 4)` | `(const, 0x0, 4), (const, 0xc0bc78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 159 | `0x157057a` | **COPY** | `(unique, 0x100000f7, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x157057c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 161 | `0x157057c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 162 | `0x157057c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x157057c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000f7, 4), (unique, 0x100000fb, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x157057c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6f00, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x157057c` | **MULTIEQUAL** | `(register, 0x204, 1)` | `(register, 0x204, 1), (register, 0x204, 1)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x157057c` | **MULTIEQUAL** | `(register, 0x208, 1)` | `(register, 0x208, 1), (register, 0x208, 1)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x157057c` | **MULTIEQUAL** | `(register, 0x209, 1)` | `(register, 0x209, 1), (register, 0x209, 1)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x157057c` | **MULTIEQUAL** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (register, 0x20d, 1)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x157057c` | **MULTIEQUAL** | `(register, 0x211, 1)` | `(register, 0x211, 1), (register, 0x211, 1)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x157057c` | **MULTIEQUAL** | `(register, 0x212, 1)` | `(register, 0x212, 1), (register, 0x212, 1)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x157057c` | **MULTIEQUAL** | `(register, 0x213, 1)` | `(register, 0x213, 1), (register, 0x213, 1)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x157057c` | **MULTIEQUAL** | `(register, 0x214, 1)` | `(register, 0x214, 1), (register, 0x214, 1)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x157057c` | **MULTIEQUAL** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (ram, 0x969159, 1)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x157057c` | **MULTIEQUAL** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (ram, 0x96915c, 1)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x157057c` | **MULTIEQUAL** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (ram, 0x96915e, 1)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x157057c` | **MULTIEQUAL** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (ram, 0x96915f, 1)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x157057c` | **MULTIEQUAL** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (ram, 0x969176, 1)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x157057c` | **MULTIEQUAL** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (ram, 0x96917b, 1)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x157057c` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x157057c` | **MULTIEQUAL** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (ram, 0xc0bc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x157057c` | **MULTIEQUAL** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (ram, 0xc0bc74, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 182 | `0x157057f` | **CBRANCH** | `` | `(ram, 0x157058f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x1570581` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x1570583` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x406f50, 8)` | Direct function call |
| 185 | `0x1570583` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x1570583` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x1570583` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x1570583` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x1570583` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1570583` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x1570583` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x1570583` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x1570583` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x1570583` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x1570583` | **INDIRECT** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x1570583` | **INDIRECT** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x1570583` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x1570583` | **INDIRECT** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x1570583` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x1570583` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x1570583` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1570583` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100000ff, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x1570583` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x1570583` | **COPY** | `(unique, 0x100000ff, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x157058b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 206 | `0x157058b` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 207 | `0x157058d` | **CBRANCH** | `` | `(ram, 0x15705d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x157058f` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 209 | `0x157058f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x157058f` | **MULTIEQUAL** | `(register, 0x204, 1)` | `(register, 0x204, 1), (register, 0x204, 1)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x157058f` | **MULTIEQUAL** | `(register, 0x208, 1)` | `(register, 0x208, 1), (register, 0x208, 1)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x157058f` | **MULTIEQUAL** | `(register, 0x209, 1)` | `(register, 0x209, 1), (register, 0x209, 1)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x157058f` | **MULTIEQUAL** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (register, 0x20d, 1)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x157058f` | **MULTIEQUAL** | `(register, 0x211, 1)` | `(register, 0x211, 1), (register, 0x211, 1)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x157058f` | **MULTIEQUAL** | `(register, 0x212, 1)` | `(register, 0x212, 1), (register, 0x212, 1)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x157058f` | **MULTIEQUAL** | `(register, 0x213, 1)` | `(register, 0x213, 1), (register, 0x213, 1)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x157058f` | **MULTIEQUAL** | `(register, 0x214, 1)` | `(register, 0x214, 1), (register, 0x214, 1)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x157058f` | **MULTIEQUAL** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (ram, 0x969159, 1)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x157058f` | **MULTIEQUAL** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (ram, 0x96915c, 1)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x157058f` | **MULTIEQUAL** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (ram, 0x96915e, 1)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x157058f` | **MULTIEQUAL** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (ram, 0x96915f, 1)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x157058f` | **MULTIEQUAL** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (ram, 0x969176, 1)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x157058f` | **MULTIEQUAL** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (ram, 0x96917b, 1)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x157058f` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x157058f` | **MULTIEQUAL** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (ram, 0xc0bc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x157058f` | **MULTIEQUAL** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (ram, 0xc0bc74, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 227 | `0x1570590` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 228 | `0x1570591` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x12, 4)` | Unsigned integer less-than (<) |
| 229 | `0x1570591` | **INT_SBORROW** | `(register, 0x20b, 1)` | `(register, 0x18, 4), (const, 0x12, 4)` | Produce signed borrow flag from subtraction |
| 230 | `0x1570591` | **INT_SUB** | `(unique, 0x66300, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer subtraction |
| 231 | `0x1570591` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000010b, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 232 | `0x1570591` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x66300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 233 | `0x1570591` | **INT_AND** | `(unique, 0x49800, 4)` | `(unique, 0x66300, 4), (const, 0xff, 4)` | Bitwise AND |
| 234 | `0x1570591` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(unique, 0x49800, 4)` | Count the number of set (1) bits (population co... |
| 235 | `0x1570591` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 236 | `0x1570591` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 237 | `0x1570591` | **CAST** | `(unique, 0x1000010b, 4)` | `(unique, 0x66300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x1570594` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000010f, 4), (const, 0x12, 4)` | Signed integer less-than (<) |
| 239 | `0x1570594` | **CBRANCH** | `` | `(ram, 0x157057c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 240 | `0x1570594` | **COPY** | `(unique, 0x100000fb, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 241 | `0x1570594` | **CAST** | `(unique, 0x1000010f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x1570596` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 243 | `0x1570596` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 244 | `0x1570596` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 245 | `0x1570596` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(register, 0x20b, 1)` | Zero-extend integer to a larger bit-width |
| 246 | `0x1570596` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 247 | `0x1570596` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 248 | `0x1570596` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 249 | `0x1570596` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 250 | `0x1570596` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 251 | `0x1570596` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44d00, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 252 | `0x1570596` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 253 | `0x1570596` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 254 | `0x1570596` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 255 | `0x1570596` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 256 | `0x1570596` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 257 | `0x1570596` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 258 | `0x1570596` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 259 | `0x1570596` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 260 | `0x1570596` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 261 | `0x1570596` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 262 | `0x1570596` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 263 | `0x1570596` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 264 | `0x1570596` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 265 | `0x1570596` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 266 | `0x1570596` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(register, 0x202, 1)` | Zero-extend integer to a larger bit-width |
| 267 | `0x1570596` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 268 | `0x1570596` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 269 | `0x1570596` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 270 | `0x1570596` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 271 | `0x1570596` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 272 | `0x1570596` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 273 | `0x1570596` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 274 | `0x1570596` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 275 | `0x1570596` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 276 | `0x1570596` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 277 | `0x1570596` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 278 | `0x1570596` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 279 | `0x1570596` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 280 | `0x1570596` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 281 | `0x1570596` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 282 | `0x1570596` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 283 | `0x1570596` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 284 | `0x1570596` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 285 | `0x1570596` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 286 | `0x1570596` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| | | | | | |
| 287 | `0x1570597` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 288 | `0x157059e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcb73e0, 8), (unique, 0x100000e0, 4), (register, 0...` | Direct function call |
| 289 | `0x157059e` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x157059e` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x157059e` | **INDIRECT** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x157059e` | **INDIRECT** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x157059e` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x157059e` | **INDIRECT** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x157059e` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x157059e` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x157059e` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x157059e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x157059e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x280, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x157059e` | **PTRSUB** | `(unique, 0x100000e0, 4)` | `(const, 0x0, 4), (const, 0x15600d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 301 | `0x15705a8` | **COPY** | `(unique, 0x100000ef, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x15705aa` | **INT_SUB** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x12, 4)` | Integer subtraction |
| 303 | `0x15705aa` | **INT_ADD** | `(unique, 0x10000113, 4)` | `(unique, 0x7100, 4), (unique, 0x100000eb, 4)` | Integer addition |
| 304 | `0x15705aa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 305 | `0x15705aa` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000ef, 4), (unique, 0x100000f3, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x15705aa` | **MULTIEQUAL** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (ram, 0x969159, 1)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x15705aa` | **MULTIEQUAL** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (ram, 0x96915c, 1)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x15705aa` | **MULTIEQUAL** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (ram, 0x96915e, 1)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x15705aa` | **MULTIEQUAL** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (ram, 0x96915f, 1)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x15705aa` | **MULTIEQUAL** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (ram, 0x969176, 1)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x15705aa` | **MULTIEQUAL** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (ram, 0x96917b, 1)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x15705aa` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x15705aa` | **MULTIEQUAL** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (ram, 0xc0bc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x15705aa` | **MULTIEQUAL** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (ram, 0xc0bc74, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x15705aa` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x15705ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 317 | `0x15705b0` | **CBRANCH** | `` | `(ram, 0x15705c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x15705b2` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x15705b4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x406f50, 8)` | Direct function call |
| 320 | `0x15705b4` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x15705b4` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x15705b4` | **INDIRECT** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x15705b4` | **INDIRECT** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x15705b4` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x15705b4` | **INDIRECT** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x15705b4` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x15705b4` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x15705b4` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x15705b4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000103, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x15705b4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x15705b4` | **COPY** | `(unique, 0x10000103, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x15705bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 333 | `0x15705be` | **CBRANCH** | `` | `(ram, 0x15705d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x15705c0` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 335 | `0x15705c0` | **MULTIEQUAL** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (ram, 0x969159, 1)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x15705c0` | **MULTIEQUAL** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (ram, 0x96915c, 1)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x15705c0` | **MULTIEQUAL** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (ram, 0x96915e, 1)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x15705c0` | **MULTIEQUAL** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (ram, 0x96915f, 1)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x15705c0` | **MULTIEQUAL** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (ram, 0x969176, 1)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x15705c0` | **MULTIEQUAL** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (ram, 0x96917b, 1)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x15705c0` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x15705c0` | **MULTIEQUAL** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (ram, 0xc0bc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x15705c0` | **MULTIEQUAL** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (ram, 0xc0bc74, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 344 | `0x15705c1` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer subtraction |
| | | | | | |
| 345 | `0x15705c7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x6600, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 346 | `0x15705c7` | **CBRANCH** | `` | `(ram, 0x15705aa, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 347 | `0x15705c7` | **COPY** | `(unique, 0x100000f3, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 348 | `0x15705cc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 349 | `0x15705cf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 350 | `0x15705cf` | **COPY** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1)` | Direct copy/assignment of a value |
| 351 | `0x15705cf` | **COPY** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1)` | Direct copy/assignment of a value |
| 352 | `0x15705cf` | **COPY** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1)` | Direct copy/assignment of a value |
| 353 | `0x15705cf` | **COPY** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1)` | Direct copy/assignment of a value |
| 354 | `0x15705cf` | **COPY** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1)` | Direct copy/assignment of a value |
| 355 | `0x15705cf` | **COPY** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1)` | Direct copy/assignment of a value |
| 356 | `0x15705cf` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 357 | `0x15705cf` | **COPY** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4)` | Direct copy/assignment of a value |
| 358 | `0x15705cf` | **COPY** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 359 | `0x15705d0` | **COPY** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1)` | Direct copy/assignment of a value |
| 360 | `0x15705d0` | **COPY** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1)` | Direct copy/assignment of a value |
| 361 | `0x15705d0` | **COPY** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1)` | Direct copy/assignment of a value |
| 362 | `0x15705d0` | **COPY** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1)` | Direct copy/assignment of a value |
| 363 | `0x15705d0` | **COPY** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1)` | Direct copy/assignment of a value |
| 364 | `0x15705d0` | **COPY** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1)` | Direct copy/assignment of a value |
| 365 | `0x15705d0` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 366 | `0x15705d0` | **COPY** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4)` | Direct copy/assignment of a value |
| 367 | `0x15705d0` | **COPY** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x15705d3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 369 | `0x15705d3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x15705d6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 371 | `0x15705d6` | **COPY** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1)` | Direct copy/assignment of a value |
| 372 | `0x15705d6` | **COPY** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1)` | Direct copy/assignment of a value |
| 373 | `0x15705d6` | **COPY** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1)` | Direct copy/assignment of a value |
| 374 | `0x15705d6` | **COPY** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1)` | Direct copy/assignment of a value |
| 375 | `0x15705d6` | **COPY** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1)` | Direct copy/assignment of a value |
| 376 | `0x15705d6` | **COPY** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1)` | Direct copy/assignment of a value |
| 377 | `0x15705d6` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 378 | `0x15705d6` | **COPY** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4)` | Direct copy/assignment of a value |
| 379 | `0x15705d6` | **COPY** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4)` | Direct copy/assignment of a value |
| 380 | `0x15705d6` | **COPY** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1)` | Direct copy/assignment of a value |
| 381 | `0x15705d6` | **COPY** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1)` | Direct copy/assignment of a value |
| 382 | `0x15705d6` | **COPY** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1)` | Direct copy/assignment of a value |
| 383 | `0x15705d6` | **COPY** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1)` | Direct copy/assignment of a value |
| 384 | `0x15705d6` | **COPY** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1)` | Direct copy/assignment of a value |
| 385 | `0x15705d6` | **COPY** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1)` | Direct copy/assignment of a value |
| 386 | `0x15705d6` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 387 | `0x15705d6` | **COPY** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4)` | Direct copy/assignment of a value |
| 388 | `0x15705d6` | **COPY** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4)` | Direct copy/assignment of a value |
| 389 | `0x15705d6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SBORROW** | Produce signed borrow flag from subtraction |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **POPCOUNT** | Count the number of set (1) bits (population count) |
| **INT_OR** | Bitwise OR |