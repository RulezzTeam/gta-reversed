# P-code Listing: `FUN_00746d80`

> **Function:** `FUN_00746d80` | **Entry:** `0x746d80` | **Total ops:** 199

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| int[79] | int[79 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x746d8e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x746d90` | **COPY** | `(stack, 0xfffffffffffffec4, 4)` | `(const, 0x13c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x746d98` | **COPY** | `(stack, 0xfffffffffffffeac, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x746da0` | **COPY** | `(stack, 0xfffffffffffffeb0, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x746da8` | **COPY** | `(stack, 0xfffffffffffffeb8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x746db0` | **COPY** | `(stack, 0xfffffffffffffeb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x746db8` | **COPY** | `(stack, 0xfffffffffffffebc, 4)` | `(const, 0xfffff830, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x746dc0` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(const, 0x7d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x746dc8` | **CBRANCH** | `` | `(ram, 0x746dee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x746dca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x746dce` | **COPY** | `(stack, 0xfffffffffffffea0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x746dd0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffec4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x746dd6` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 13 | `0x746dd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x746dd6` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 15 | `0x746dd6` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(unique, 0x7600, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x746dd6` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x746dd6` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x746dd6` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x746dd6` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x746dd6` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x746dd6` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x746dd6` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x746dd6` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x746dd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x746dd9` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 26 | `0x746ddb` | **CBRANCH** | `` | `(ram, 0x746dee, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x746ddd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x746de4` | **COPY** | `(stack, 0xfffffffffffffea0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x746de6` | **COPY** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x746de7` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 31 | `0x746de7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x746de7` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 33 | `0x746de7` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x746de7` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x746de7` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x746de7` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x746de7` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x746de7` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x746de7` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x746de7` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x746de7` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x746de7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x746dea` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 44 | `0x746dec` | **CBRANCH** | `` | `(ram, 0x746e1e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x746dee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 46 | `0x746dee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x746dee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x746dee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x746dee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x746dee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x746dee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x746df0` | **COPY** | `(stack, 0xfffffffffffffeb4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x746df8` | **CBRANCH** | `` | `(ram, 0x746e2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x746dfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 55 | `0x746dfe` | **COPY** | `(stack, 0xfffffffffffffea0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x746e00` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffec4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x746e06` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 58 | `0x746e06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x746e06` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 60 | `0x746e06` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(unique, 0x7600, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x746e06` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x746e06` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x746e06` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x746e06` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x746e06` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x746e06` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x746e06` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x746e06` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x746e06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x746e09` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 71 | `0x746e0b` | **CBRANCH** | `` | `(ram, 0x746e2b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x746e0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 73 | `0x746e14` | **COPY** | `(stack, 0xfffffffffffffea0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x746e16` | **COPY** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x746e17` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 76 | `0x746e17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x746e17` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 78 | `0x746e17` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x746e17` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x746e17` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x746e17` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x746e17` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x746e17` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x746e17` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x746e17` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x746e17` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x746e17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x746e1a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 89 | `0x746e1c` | **CBRANCH** | `` | `(ram, 0x746e2b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x746e1e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 91 | `0x746e1e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x746e2a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 93 | `0x746e2a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 94 | `0x746e2b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 95 | `0x746e2b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x746e2b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x746e2b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x746e2b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x746e2b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x746e2b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x746e35` | **COPY** | `(stack, 0xfffffffffffffeb4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x746e3d` | **CBRANCH** | `` | `(ram, 0x746e7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x746e3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 104 | `0x746e41` | **COPY** | `(stack, 0xfffffffffffffea0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x746e43` | **COPY** | `(stack, 0xfffffffffffffe9c, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x746e45` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffec4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 107 | `0x746e4b` | **INT_ADD** | `(unique, 0x100000fe, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 108 | `0x746e4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x746e4b` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (unique, 0x7600, 4)` | Indirect (virtual/computed) function call |
| 110 | `0x746e4b` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x746e4b` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x746e4b` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x746e4b` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x746e4b` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x746e4b` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x746e4b` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x746e4b` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x746e4b` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x746e4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x746e4e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 121 | `0x746e50` | **CBRANCH** | `` | `(ram, 0x746e7d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x746e52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 123 | `0x746e54` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffeac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 124 | `0x746e59` | **COPY** | `(stack, 0xfffffffffffffe9c, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x746e5c` | **INT_ADD** | `(unique, 0x10000102, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 126 | `0x746e5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x746e5c` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 128 | `0x746e5c` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x746e5c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(unique, 0x7600, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x746e5c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x746e5c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x746e5c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x746e5c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x746e5c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x746e5c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x746e5c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x746e5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x746e5f` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 139 | `0x746e61` | **CBRANCH** | `` | `(ram, 0x746e71, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x746e64` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 141 | `0x746e64` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x746e70` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 143 | `0x746e70` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 144 | `0x746e73` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 145 | `0x746e76` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ce, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 146 | `0x746e76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 147 | `0x746e76` | **PTRSUB** | `(unique, 0x100000ce, 4)` | `(const, 0x0, 4), (const, 0xc92149, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 148 | `0x746e7d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 149 | `0x746e7d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x746e7d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x746e7d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x746e7d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x746e7d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x746e7d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 155 | `0x746e7f` | **COPY** | `(stack, 0xfffffffffffffeb4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x746e87` | **CBRANCH** | `` | `(ram, 0x746eb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x746e89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 158 | `0x746e8b` | **COPY** | `(stack, 0xfffffffffffffea0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x746e8d` | **COPY** | `(stack, 0xfffffffffffffe9c, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x746e8f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffec4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 161 | `0x746e95` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 162 | `0x746e95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x746e95` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (unique, 0x7600, 4)` | Indirect (virtual/computed) function call |
| 164 | `0x746e95` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x746e95` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x746e95` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x746e95` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x746e95` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x746e95` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x746e95` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x746e95` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x746e95` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x746e95` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x746e98` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 175 | `0x746e9a` | **CBRANCH** | `` | `(ram, 0x746eb7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x746e9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 177 | `0x746e9e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 178 | `0x746ea6` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 179 | `0x746ea6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x746ea6` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x4, 4), (...` | Indirect (virtual/computed) function call |
| 181 | `0x746ea6` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x746ea6` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x746ea6` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x746ea6` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x746ea6` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x746ea6` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x746ea6` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x746ea6` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x746ea6` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x746ea6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x746ea9` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 192 | `0x746eab` | **CBRANCH** | `` | `(ram, 0x746e63, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x746ead` | **INT_MULT** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 194 | `0x746eb0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d2, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 195 | `0x746eb0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 196 | `0x746eb0` | **PTRSUB** | `(unique, 0x100000d2, 4)` | `(const, 0x0, 4), (const, 0xc9214a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 197 | `0x746eb8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x746ec1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |