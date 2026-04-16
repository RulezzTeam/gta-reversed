# P-code Listing: `FUN_01137070`

> **Function:** `FUN_01137070` | **Entry:** `0x1137070` | **Total ops:** 189

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00d44440` | `0xd44440` | — | [method.md](../FUN_00d44440_0xd44440/method.md) | No |
| `FUN_00d446c0` | `0xd446c0` | — | [method.md](../FUN_00d446c0_0xd446c0/method.md) | No |
| `?` | `(ram, 0x1557956, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557972, 4)` | — | — | Yes |
| `FUN_01136a90` | `0x1136a90` | — | [method.md](../FUN_01136a90_0x1136a90/method.md) | No |
| `_tolower` | `0x115c403` | — | [method.md](../tolower_0x115c403/method.md) | No |
| `FUN_0115b460` | `0x115b460` | — | [method.md](../FUN_0115b460_0x115b460/method.md) | No |
| `?` | `(ram, 0x1557946, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1137078` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x113707d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x113707f` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1137086` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x113708d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x113709c` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x100000db, 4), (unique, 0x6...` | Direct function call |
| 5 | `0x113709c` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x113709c` | **INDIRECT** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x113709c` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x113709c` | **INDIRECT** | `(stack, 0xffffffffffffec84, 1)` | `(stack, 0xffffffffffffec84, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x113709c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x113709c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x113709c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x113709c` | **PTRSUB** | `(unique, 0x100000db, 4)` | `(const, 0x0, 4), (const, 0x1543710, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x11370a3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 14 | `0x11370a3` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x11370a3` | **INDIRECT** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x11370a3` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x11370a3` | **INDIRECT** | `(stack, 0xffffffffffffec84, 1)` | `(stack, 0xffffffffffffec84, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x11370a3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x11370a3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x11370a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x11370ae` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557956, 4), (const, 0x80000006, 4), (register, 0...` | Indirect (virtual/computed) function call |
| 22 | `0x11370ae` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x11370ae` | **INDIRECT** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x11370ae` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x11370ae` | **INDIRECT** | `(stack, 0xffffffffffffec84, 1)` | `(stack, 0xffffffffffffec84, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x11370ae` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x11370ae` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x11370ae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x11370b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x11370b6` | **CBRANCH** | `` | `(ram, 0x11370bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x11370bf` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x11370c6` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x11370c6` | **MULTIEQUAL** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (ram, 0x1557956, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x11370c6` | **MULTIEQUAL** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (ram, 0x1557972, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x11370c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffec84, 1)` | `(stack, 0xffffffffffffec84, 1), (stack, 0xffffffffffffec8...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x11370c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x11370c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x11370c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x11370c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x11370d3` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x11370e5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x11370ec` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x11370fb` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557972, 4), (stack, 0xfffffffffffffff8, 4), (sta...` | Indirect (virtual/computed) function call |
| 44 | `0x11370fb` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x11370fb` | **INDIRECT** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x11370fb` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x11370fb` | **INDIRECT** | `(stack, 0xffffffffffffec84, 1)` | `(stack, 0xffffffffffffec84, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x11370fb` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x11370fb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x11370fb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x11370fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x11370fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x1137101` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x1137103` | **CBRANCH** | `` | `(ram, 0x113710a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x113710a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeb04, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x1137111` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x1137118` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1136a90, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 58 | `0x1137118` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1137118` | **INDIRECT** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1137118` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1137118` | **INDIRECT** | `(stack, 0xffffffffffffec84, 1)` | `(stack, 0xffffffffffffec84, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1137118` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1137118` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1137118` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1137118` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1137118` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x1137120` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x1137122` | **CBRANCH** | `` | `(ram, 0x1137180, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x1137124` | **INT_SEXT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffec84, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 70 | `0x113712c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c403, 8), (register, 0x8, 4)` | Direct function call |
| 71 | `0x113712c` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x113712c` | **INDIRECT** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x113712c` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x113712c` | **INDIRECT** | `(stack, 0xffffffffffffec84, 1)` | `(stack, 0xffffffffffffec84, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x113712c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x113712c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x113712c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x113712c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x113712c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x1137136` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 81 | `0x113713b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c403, 8), (register, 0x0, 4)` | Direct function call |
| 82 | `0x113713b` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x113713b` | **INDIRECT** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x113713b` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x113713b` | **INDIRECT** | `(stack, 0xffffffffffffec84, 1)` | `(stack, 0xffffffffffffec84, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x113713b` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x113713b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x113713b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x113713b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x113713b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x1137143` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x1137145` | **CBRANCH** | `` | `(ram, 0x1137180, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x1137147` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 94 | `0x113714b` | **CBRANCH** | `` | `(ram, 0x1137160, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x113714d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x1137158` | **CALL** | `` | `(ram, 0x115b460, 8), (stack, 0x8, 4), (unique, 0x6800, 4)` | Direct function call |
| 97 | `0x1137158` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1137158` | **INDIRECT** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1137158` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1137158` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1137158` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1137158` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1137158` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1137158` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x1137160` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 106 | `0x1137160` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x1137160` | **MULTIEQUAL** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (ram, 0x1557956, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x1137160` | **MULTIEQUAL** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (ram, 0x1557972, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x1137160` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x1137160` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x1137160` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x1137160` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x1137164` | **CBRANCH** | `` | `(ram, 0x1137177, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x1137169` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeb04, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 115 | `0x113716f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4f7, 4)` | Direct copy/assignment of a value |
| 116 | `0x113716f` | **COPY** | `(unique, 0x10000104, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 117 | `0x113716f` | **COPY** | `(unique, 0x1000010c, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x1137174` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 119 | `0x1137174` | **CBRANCH** | `` | `(ram, 0x1137176, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 120 | `0x1137174` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 121 | `0x1137174` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 122 | `0x1137174` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 123 | `0x1137174` | **BRANCH** | `` | `(ram, 0x1137174, 1)` | Unconditional jump to target address |
| 124 | `0x1137174` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x1137174` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000104, 4), (unique, 0x10000108, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x1137174` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000010c, 4), (unique, 0x10000110, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x1137174` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1137174` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x1137174` | **INDIRECT** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1137174` | **MULTIEQUAL** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (ram, 0x1557956, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x1137174` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1137174` | **MULTIEQUAL** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (ram, 0x1557972, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x1137174` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 134 | `0x1137174` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 135 | `0x1137174` | **COPY** | `(unique, 0x10000108, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 136 | `0x1137174` | **COPY** | `(unique, 0x10000110, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x1137176` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000114, 4)` | Load value from memory address |
| 138 | `0x1137176` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000118, 4), (unique, 0x12...` | Store value to memory address |
| 139 | `0x1137176` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1137176` | **INDIRECT** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1137176` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1137176` | **CAST** | `(unique, 0x10000114, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 143 | `0x1137176` | **CAST** | `(unique, 0x10000118, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x1137177` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 145 | `0x1137177` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x1137177` | **MULTIEQUAL** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (ram, 0x1557956, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x1137177` | **MULTIEQUAL** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (ram, 0x1557972, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x113717e` | **BRANCH** | `` | `(ram, 0x113718e, 1)` | Unconditional jump to target address |
| | | | | | |
| 149 | `0x1137180` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x1137180` | **MULTIEQUAL** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (ram, 0x1557956, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x1137180` | **MULTIEQUAL** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (ram, 0x1557972, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x1137180` | **MULTIEQUAL** | `(stack, 0xffffffffffffec84, 1)` | `(stack, 0xffffffffffffec84, 1), (stack, 0xffffffffffffec8...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x1137180` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x1137180` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x1137180` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x1137180` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 157 | `0x1137183` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 158 | `0x1137189` | **BRANCH** | `` | `(ram, 0x11370c6, 1)` | Unconditional jump to target address |
| | | | | | |
| 159 | `0x113718e` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x113718e` | **MULTIEQUAL** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (ram, 0x1557956, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x113718e` | **MULTIEQUAL** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (ram, 0x1557972, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x113718e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x113718e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x113718e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x113718e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x113718e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 167 | `0x1137192` | **CALLIND** | `` | `(ram, 0x1557946, 4), (stack, 0xfffffffffffffff8, 4)` | Indirect (virtual/computed) function call |
| 168 | `0x1137192` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1137192` | **INDIRECT** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1137192` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1137192` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x1137192` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x1137192` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x1137192` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x1137192` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x113719b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 177 | `0x113719b` | **COPY** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4)` | Direct copy/assignment of a value |
| 178 | `0x113719b` | **COPY** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4)` | Direct copy/assignment of a value |
| 179 | `0x113719b` | **COPY** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4)` | Direct copy/assignment of a value |
| 180 | `0x113719b` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x11371a0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 182 | `0x11371a0` | **COPY** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4)` | Direct copy/assignment of a value |
| 183 | `0x11371a0` | **COPY** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4)` | Direct copy/assignment of a value |
| 184 | `0x11371a0` | **COPY** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4)` | Direct copy/assignment of a value |
| 185 | `0x11371a0` | **COPY** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4)` | Direct copy/assignment of a value |
| 186 | `0x11371a0` | **COPY** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4)` | Direct copy/assignment of a value |
| 187 | `0x11371a0` | **COPY** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4)` | Direct copy/assignment of a value |
| 188 | `0x11371a0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |