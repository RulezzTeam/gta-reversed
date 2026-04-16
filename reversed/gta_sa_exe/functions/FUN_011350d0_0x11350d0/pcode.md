# P-code Listing: `FUN_011350d0`

> **Function:** `FUN_011350d0` | **Entry:** `0x11350d0` | **Total ops:** 121

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1557922, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557926, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11350d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x11350d8` | **CBRANCH** | `` | `(ram, 0x11350e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x11350da` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x11350dc` | **BRANCH** | `` | `(ram, 0x11352a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x11350e5` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557922, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 5 | `0x11350e5` | **INDIRECT** | `(ram, 0x1557922, 4)` | `(ram, 0x1557922, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x11350e5` | **INDIRECT** | `(ram, 0x1557926, 4)` | `(ram, 0x1557926, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x11350ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x11350f2` | **CBRANCH** | `` | `(ram, 0x11350fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x11350f4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x11350f6` | **BRANCH** | `` | `(ram, 0x11352a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x1135104` | **CALLIND** | `` | `(ram, 0x1557926, 4), (register, 0x0, 4), (const, 0x7f00, 4)` | Indirect (virtual/computed) function call |
| 12 | `0x1135104` | **INDIRECT** | `(ram, 0x1557922, 4)` | `(ram, 0x1557922, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1135104` | **INDIRECT** | `(ram, 0x1557926, 4)` | `(ram, 0x1557926, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x113510e` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557922, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 15 | `0x113510e` | **INDIRECT** | `(ram, 0x1557922, 4)` | `(ram, 0x1557922, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x113510e` | **INDIRECT** | `(ram, 0x1557926, 4)` | `(ram, 0x1557926, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x1135117` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x113511b` | **CBRANCH** | `` | `(ram, 0x1135124, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x113511d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x113511f` | **BRANCH** | `` | `(ram, 0x11352a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x113512d` | **CALLIND** | `` | `(ram, 0x1557926, 4), (register, 0x0, 4), (const, 0x7f8a, 4)` | Indirect (virtual/computed) function call |
| 22 | `0x113512d` | **INDIRECT** | `(ram, 0x1557922, 4)` | `(ram, 0x1557922, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x113512d` | **INDIRECT** | `(ram, 0x1557926, 4)` | `(ram, 0x1557926, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x1135137` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557922, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 25 | `0x1135137` | **INDIRECT** | `(ram, 0x1557922, 4)` | `(ram, 0x1557922, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1135137` | **INDIRECT** | `(ram, 0x1557926, 4)` | `(ram, 0x1557926, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x1135140` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x1135144` | **CBRANCH** | `` | `(ram, 0x113514d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x1135146` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x1135148` | **BRANCH** | `` | `(ram, 0x11352a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x1135156` | **CALLIND** | `` | `(ram, 0x1557926, 4), (register, 0x0, 4), (const, 0x7f03, 4)` | Indirect (virtual/computed) function call |
| 32 | `0x1135156` | **INDIRECT** | `(ram, 0x1557922, 4)` | `(ram, 0x1557922, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1135156` | **INDIRECT** | `(ram, 0x1557926, 4)` | `(ram, 0x1557926, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x1135160` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557922, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 35 | `0x1135160` | **INDIRECT** | `(ram, 0x1557922, 4)` | `(ram, 0x1557922, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1135160` | **INDIRECT** | `(ram, 0x1557926, 4)` | `(ram, 0x1557926, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x1135169` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x113516d` | **CBRANCH** | `` | `(ram, 0x1135176, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x113516f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x1135171` | **BRANCH** | `` | `(ram, 0x11352a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x113517f` | **CALLIND** | `` | `(ram, 0x1557926, 4), (register, 0x0, 4), (const, 0x7f01, 4)` | Indirect (virtual/computed) function call |
| 42 | `0x113517f` | **INDIRECT** | `(ram, 0x1557922, 4)` | `(ram, 0x1557922, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x113517f` | **INDIRECT** | `(ram, 0x1557926, 4)` | `(ram, 0x1557926, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x1135189` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557922, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 45 | `0x1135189` | **INDIRECT** | `(ram, 0x1557922, 4)` | `(ram, 0x1557922, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1135189` | **INDIRECT** | `(ram, 0x1557926, 4)` | `(ram, 0x1557926, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x1135192` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x1135196` | **CBRANCH** | `` | `(ram, 0x113519f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x1135198` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x113519a` | **BRANCH** | `` | `(ram, 0x11352a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x11351a8` | **CALLIND** | `` | `(ram, 0x1557926, 4), (register, 0x0, 4), (const, 0x7f88, 4)` | Indirect (virtual/computed) function call |
| 52 | `0x11351a8` | **INDIRECT** | `(ram, 0x1557922, 4)` | `(ram, 0x1557922, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x11351a8` | **INDIRECT** | `(ram, 0x1557926, 4)` | `(ram, 0x1557926, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x11351b2` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557922, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 55 | `0x11351b2` | **INDIRECT** | `(ram, 0x1557922, 4)` | `(ram, 0x1557922, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x11351b2` | **INDIRECT** | `(ram, 0x1557926, 4)` | `(ram, 0x1557926, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x11351bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x11351bf` | **CBRANCH** | `` | `(ram, 0x11351c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x11351c1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x11351c3` | **BRANCH** | `` | `(ram, 0x11352a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x11351d1` | **CALLIND** | `` | `(ram, 0x1557926, 4), (register, 0x0, 4), (const, 0x7f86, 4)` | Indirect (virtual/computed) function call |
| 62 | `0x11351d1` | **INDIRECT** | `(ram, 0x1557922, 4)` | `(ram, 0x1557922, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x11351d1` | **INDIRECT** | `(ram, 0x1557926, 4)` | `(ram, 0x1557926, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x11351db` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557922, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 65 | `0x11351db` | **INDIRECT** | `(ram, 0x1557922, 4)` | `(ram, 0x1557922, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x11351db` | **INDIRECT** | `(ram, 0x1557926, 4)` | `(ram, 0x1557926, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x11351e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x11351e8` | **CBRANCH** | `` | `(ram, 0x11351f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x11351ea` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x11351ec` | **BRANCH** | `` | `(ram, 0x11352a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 71 | `0x11351fa` | **CALLIND** | `` | `(ram, 0x1557926, 4), (register, 0x0, 4), (const, 0x7f83, 4)` | Indirect (virtual/computed) function call |
| 72 | `0x11351fa` | **INDIRECT** | `(ram, 0x1557922, 4)` | `(ram, 0x1557922, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x11351fa` | **INDIRECT** | `(ram, 0x1557926, 4)` | `(ram, 0x1557926, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x1135204` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557922, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 75 | `0x1135204` | **INDIRECT** | `(ram, 0x1557922, 4)` | `(ram, 0x1557922, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1135204` | **INDIRECT** | `(ram, 0x1557926, 4)` | `(ram, 0x1557926, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x113520d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x1135211` | **CBRANCH** | `` | `(ram, 0x113521a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x1135213` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x1135215` | **BRANCH** | `` | `(ram, 0x11352a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 81 | `0x1135223` | **CALLIND** | `` | `(ram, 0x1557926, 4), (register, 0x0, 4), (const, 0x7f82, 4)` | Indirect (virtual/computed) function call |
| 82 | `0x1135223` | **INDIRECT** | `(ram, 0x1557922, 4)` | `(ram, 0x1557922, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1135223` | **INDIRECT** | `(ram, 0x1557926, 4)` | `(ram, 0x1557926, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x113522d` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557922, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 85 | `0x113522d` | **INDIRECT** | `(ram, 0x1557922, 4)` | `(ram, 0x1557922, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x113522d` | **INDIRECT** | `(ram, 0x1557926, 4)` | `(ram, 0x1557926, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x1135236` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x113523a` | **CBRANCH** | `` | `(ram, 0x1135240, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x113523c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x113523e` | **BRANCH** | `` | `(ram, 0x11352a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x1135249` | **CALLIND** | `` | `(ram, 0x1557926, 4), (register, 0x0, 4), (const, 0x7f84, 4)` | Indirect (virtual/computed) function call |
| 92 | `0x1135249` | **INDIRECT** | `(ram, 0x1557922, 4)` | `(ram, 0x1557922, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1135249` | **INDIRECT** | `(ram, 0x1557926, 4)` | `(ram, 0x1557926, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x1135253` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557922, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 95 | `0x1135253` | **INDIRECT** | `(ram, 0x1557922, 4)` | `(ram, 0x1557922, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1135253` | **INDIRECT** | `(ram, 0x1557926, 4)` | `(ram, 0x1557926, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x113525c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 98 | `0x1135260` | **CBRANCH** | `` | `(ram, 0x1135266, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x1135262` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x1135264` | **BRANCH** | `` | `(ram, 0x11352a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 101 | `0x113526f` | **CALLIND** | `` | `(ram, 0x1557926, 4), (register, 0x0, 4), (const, 0x7f04, 4)` | Indirect (virtual/computed) function call |
| 102 | `0x113526f` | **INDIRECT** | `(ram, 0x1557922, 4)` | `(ram, 0x1557922, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x113526f` | **INDIRECT** | `(ram, 0x1557926, 4)` | `(ram, 0x1557926, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x1135279` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557922, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 105 | `0x1135279` | **INDIRECT** | `(ram, 0x1557922, 4)` | `(ram, 0x1557922, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1135279` | **INDIRECT** | `(ram, 0x1557926, 4)` | `(ram, 0x1557926, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x1135282` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x1135286` | **CBRANCH** | `` | `(ram, 0x113528c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x1135288` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x113528a` | **BRANCH** | `` | `(ram, 0x11352a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 111 | `0x1135295` | **CALLIND** | `` | `(ram, 0x1557926, 4), (register, 0x0, 4), (const, 0x7f02, 4)` | Indirect (virtual/computed) function call |
| 112 | `0x1135295` | **INDIRECT** | `(ram, 0x1557922, 4)` | `(ram, 0x1557922, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1135295` | **INDIRECT** | `(ram, 0x1557926, 4)` | `(ram, 0x1557926, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x113529b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x11352a0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x11352a0` | **MULTIEQUAL** | `(ram, 0x1557922, 4)` | `(ram, 0x1557922, 4), (ram, 0x1557922, 4), (ram, 0x1557922...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x11352a0` | **MULTIEQUAL** | `(ram, 0x1557926, 4)` | `(ram, 0x1557926, 4), (ram, 0x1557926, 4), (ram, 0x1557926...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x11352a3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 119 | `0x11352a3` | **COPY** | `(ram, 0x1557922, 4)` | `(ram, 0x1557922, 4)` | Direct copy/assignment of a value |
| 120 | `0x11352a3` | **COPY** | `(ram, 0x1557926, 4)` | `(ram, 0x1557926, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |