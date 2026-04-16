# P-code Listing: `___crtMessageBoxA`

> **Function:** `___crtMessageBoxA` | **Entry:** `0x835177` | **Total ops:** 199

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x858070` | — | — | No |
| `?` | `0x85806c` | — | — | No |
| `?` | `(ram, 0xc9afac, 4)` | — | — | Yes |
| `?` | `(ram, 0xc9afb0, 4)` | — | — | Yes |
| `?` | `(ram, 0xc9afa4, 4)` | — | — | Yes |
| `?` | `(ram, 0xc9afa8, 4)` | — | — | Yes |
| `?` | `(ram, 0xc9afa0, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| typedef HMODULE HINSTANCE | typedef HMODULE HINSTANCE | — |
| typedef LPCSTR CHAR * | typedef LPCSTR CHAR | — |
| byte | byte | — |
| typedef UINT uint | typedef UINT uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x83517e` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x835180` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9afa0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x835188` | **CBRANCH** | `` | `(ram, 0x8351f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x83518f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858070, 8), (unique, 0x1000013d, 4)` | Direct function call |
| 4 | `0x83518f` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x83518f` | **INDIRECT** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x83518f` | **INDIRECT** | `(ram, 0xc9afa0, 4)` | `(ram, 0xc9afa0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x83518f` | **INDIRECT** | `(ram, 0xc9afa4, 4)` | `(ram, 0xc9afa4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x83518f` | **INDIRECT** | `(ram, 0xc9afa8, 4)` | `(ram, 0xc9afa8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x83518f` | **INDIRECT** | `(ram, 0xc9afac, 4)` | `(ram, 0xc9afac, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x83518f` | **INDIRECT** | `(ram, 0xc9afb0, 4)` | `(ram, 0xc9afb0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x83518f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x83518f` | **COPY** | `(unique, 0x1000013d, 4)` | `(const, 0x88de54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x835197` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x835199` | **CBRANCH** | `` | `(ram, 0x835232, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x8351ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x85806c, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 16 | `0x8351ab` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x8351ab` | **INDIRECT** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x8351ab` | **INDIRECT** | `(ram, 0xc9afa0, 4)` | `(ram, 0xc9afa0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x8351ab` | **INDIRECT** | `(ram, 0xc9afa4, 4)` | `(ram, 0xc9afa4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x8351ab` | **INDIRECT** | `(ram, 0xc9afa8, 4)` | `(ram, 0xc9afa8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x8351ab` | **INDIRECT** | `(ram, 0xc9afac, 4)` | `(ram, 0xc9afac, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x8351ab` | **INDIRECT** | `(ram, 0xc9afb0, 4)` | `(ram, 0xc9afb0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x8351ab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x8351ab` | **COPY** | `(unique, 0x10000139, 4)` | `(const, 0x88de48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x8351ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x8351b4` | **CBRANCH** | `` | `(ram, 0x835232, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x8351bc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x85806c, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 28 | `0x8351bc` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x8351bc` | **INDIRECT** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x8351bc` | **INDIRECT** | `(ram, 0xc9afa0, 4)` | `(register, 0x0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x8351bc` | **INDIRECT** | `(ram, 0xc9afa4, 4)` | `(ram, 0xc9afa4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x8351bc` | **INDIRECT** | `(ram, 0xc9afa8, 4)` | `(ram, 0xc9afa8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x8351bc` | **INDIRECT** | `(ram, 0xc9afac, 4)` | `(ram, 0xc9afac, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x8351bc` | **INDIRECT** | `(ram, 0xc9afb0, 4)` | `(ram, 0xc9afb0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x8351bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x8351bc` | **COPY** | `(unique, 0x10000135, 4)` | `(const, 0x88de38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x8351c9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x85806c, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 38 | `0x8351c9` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x8351c9` | **INDIRECT** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x8351c9` | **INDIRECT** | `(ram, 0xc9afa0, 4)` | `(ram, 0xc9afa0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x8351c9` | **INDIRECT** | `(ram, 0xc9afa4, 4)` | `(register, 0x0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x8351c9` | **INDIRECT** | `(ram, 0xc9afa8, 4)` | `(ram, 0xc9afa8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x8351c9` | **INDIRECT** | `(ram, 0xc9afac, 4)` | `(ram, 0xc9afac, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x8351c9` | **INDIRECT** | `(ram, 0xc9afb0, 4)` | `(ram, 0xc9afb0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x8351c9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x8351c9` | **COPY** | `(unique, 0x10000131, 4)` | `(const, 0x88de24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x8351cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9ac08, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x8351d7` | **CBRANCH** | `` | `(ram, 0x8351f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x8351df` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x85806c, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 50 | `0x8351df` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x8351df` | **INDIRECT** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x8351df` | **INDIRECT** | `(ram, 0xc9afa0, 4)` | `(ram, 0xc9afa0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x8351df` | **INDIRECT** | `(ram, 0xc9afa4, 4)` | `(ram, 0xc9afa4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x8351df` | **INDIRECT** | `(ram, 0xc9afa8, 4)` | `(register, 0x0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x8351df` | **INDIRECT** | `(ram, 0xc9afac, 4)` | `(ram, 0xc9afac, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x8351df` | **INDIRECT** | `(ram, 0xc9afb0, 4)` | `(ram, 0xc9afb0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x8351df` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x8351df` | **COPY** | `(unique, 0x1000012d, 4)` | `(const, 0x88de08, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x8351e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x8351e8` | **CBRANCH** | `` | `(ram, 0x8351f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x8351f0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x85806c, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 62 | `0x8351f0` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x8351f0` | **INDIRECT** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x8351f0` | **INDIRECT** | `(ram, 0xc9afa0, 4)` | `(ram, 0xc9afa0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x8351f0` | **INDIRECT** | `(ram, 0xc9afa4, 4)` | `(ram, 0xc9afa4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x8351f0` | **INDIRECT** | `(ram, 0xc9afa8, 4)` | `(ram, 0xc9afa8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x8351f0` | **INDIRECT** | `(ram, 0xc9afac, 4)` | `(ram, 0xc9afac, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x8351f0` | **INDIRECT** | `(ram, 0xc9afb0, 4)` | `(register, 0x0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x8351f0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x8351f0` | **COPY** | `(unique, 0x10000129, 4)` | `(const, 0x88ddf0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x8351f7` | **MULTIEQUAL** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x8351f7` | **MULTIEQUAL** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (ram, 0xc9ac14, 4), (ram, 0xc9ac14, 4...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x8351f7` | **MULTIEQUAL** | `(ram, 0xc9afa0, 4)` | `(ram, 0xc9afa0, 4), (ram, 0xc9afa0, 4), (ram, 0xc9afa0, 4...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x8351f7` | **MULTIEQUAL** | `(ram, 0xc9afa4, 4)` | `(ram, 0xc9afa4, 4), (ram, 0xc9afa4, 4), (ram, 0xc9afa4, 4...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x8351f7` | **MULTIEQUAL** | `(ram, 0xc9afa8, 4)` | `(ram, 0xc9afa8, 4), (register, 0x0, 4), (ram, 0xc9afa8, 4...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x8351f7` | **MULTIEQUAL** | `(ram, 0xc9afac, 4)` | `(ram, 0xc9afac, 4), (ram, 0xc9afac, 4), (ram, 0xc9afac, 4...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x8351f7` | **MULTIEQUAL** | `(ram, 0xc9afb0, 4)` | `(ram, 0xc9afb0, 4), (ram, 0xc9afb0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x8351f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x8351fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9afac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x8351fe` | **CBRANCH** | `` | `(ram, 0x83523c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x835200` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0xc9afac, 4)` | Indirect (virtual/computed) function call |
| 82 | `0x835200` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x835200` | **INDIRECT** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x835200` | **INDIRECT** | `(ram, 0xc9afa0, 4)` | `(ram, 0xc9afa0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x835200` | **INDIRECT** | `(ram, 0xc9afa4, 4)` | `(ram, 0xc9afa4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x835200` | **INDIRECT** | `(ram, 0xc9afa8, 4)` | `(ram, 0xc9afa8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x835200` | **INDIRECT** | `(ram, 0xc9afac, 4)` | `(ram, 0xc9afac, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x835200` | **INDIRECT** | `(ram, 0xc9afb0, 4)` | `(ram, 0xc9afb0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x835200` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x835202` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x835204` | **CBRANCH** | `` | `(ram, 0x835223, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x835206` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x83520c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x835213` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0xc9afb0, 4), (register, 0x0, 4), (const, 0x1, 4), ...` | Indirect (virtual/computed) function call |
| 95 | `0x835213` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x835213` | **INDIRECT** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x835213` | **INDIRECT** | `(ram, 0xc9afa0, 4)` | `(ram, 0xc9afa0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x835213` | **INDIRECT** | `(ram, 0xc9afa4, 4)` | `(ram, 0xc9afa4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x835213` | **INDIRECT** | `(ram, 0xc9afa8, 4)` | `(ram, 0xc9afa8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x835213` | **INDIRECT** | `(ram, 0xc9afac, 4)` | `(ram, 0xc9afac, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x835213` | **INDIRECT** | `(ram, 0xc9afb0, 4)` | `(ram, 0xc9afb0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x835213` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x835219` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 104 | `0x83521b` | **CBRANCH** | `` | `(ram, 0x835223, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x83521d` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1, 1)` | Bitwise AND |
| 106 | `0x83521d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 107 | `0x835221` | **CBRANCH** | `` | `(ram, 0x83523c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x835223` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xc9ac14, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 109 | `0x835223` | **MULTIEQUAL** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x835223` | **MULTIEQUAL** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (ram, 0xc9ac14, 4), (ram, 0xc9ac14, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x835223` | **MULTIEQUAL** | `(ram, 0xc9afa0, 4)` | `(ram, 0xc9afa0, 4), (ram, 0xc9afa0, 4), (ram, 0xc9afa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x835223` | **MULTIEQUAL** | `(ram, 0xc9afa4, 4)` | `(ram, 0xc9afa4, 4), (ram, 0xc9afa4, 4), (ram, 0xc9afa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x835223` | **MULTIEQUAL** | `(ram, 0xc9afa8, 4)` | `(ram, 0xc9afa8, 4), (ram, 0xc9afa8, 4), (ram, 0xc9afa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x835223` | **MULTIEQUAL** | `(ram, 0xc9afac, 4)` | `(ram, 0xc9afac, 4), (ram, 0xc9afac, 4), (ram, 0xc9afac, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x835223` | **MULTIEQUAL** | `(ram, 0xc9afb0, 4)` | `(ram, 0xc9afb0, 4), (ram, 0xc9afb0, 4), (ram, 0xc9afb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x83522a` | **CBRANCH** | `` | `(ram, 0x835236, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x83522c` | **INT_OR** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x200000, 4)` | Bitwise OR |
| | | | | | |
| 118 | `0x835230` | **BRANCH** | `` | `(ram, 0x83525b, 1)` | Unconditional jump to target address |
| | | | | | |
| 119 | `0x835232` | **MULTIEQUAL** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x835232` | **MULTIEQUAL** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (ram, 0xc9ac14, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x835232` | **MULTIEQUAL** | `(ram, 0xc9afa0, 4)` | `(ram, 0xc9afa0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x835232` | **MULTIEQUAL** | `(ram, 0xc9afa4, 4)` | `(ram, 0xc9afa4, 4), (ram, 0xc9afa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x835232` | **MULTIEQUAL** | `(ram, 0xc9afa8, 4)` | `(ram, 0xc9afa8, 4), (ram, 0xc9afa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x835232` | **MULTIEQUAL** | `(ram, 0xc9afac, 4)` | `(ram, 0xc9afac, 4), (ram, 0xc9afac, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x835232` | **MULTIEQUAL** | `(ram, 0xc9afb0, 4)` | `(ram, 0xc9afb0, 4), (ram, 0xc9afb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x835236` | **INT_OR** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x40000, 4)` | Bitwise OR |
| | | | | | |
| 127 | `0x83523a` | **BRANCH** | `` | `(ram, 0x83525b, 1)` | Unconditional jump to target address |
| | | | | | |
| 128 | `0x83523c` | **MULTIEQUAL** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x83523c` | **MULTIEQUAL** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (ram, 0xc9ac14, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x83523c` | **MULTIEQUAL** | `(ram, 0xc9afa0, 4)` | `(ram, 0xc9afa0, 4), (ram, 0xc9afa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x83523c` | **MULTIEQUAL** | `(ram, 0xc9afa4, 4)` | `(ram, 0xc9afa4, 4), (ram, 0xc9afa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x83523c` | **MULTIEQUAL** | `(ram, 0xc9afa8, 4)` | `(ram, 0xc9afa8, 4), (ram, 0xc9afa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x83523c` | **MULTIEQUAL** | `(ram, 0xc9afac, 4)` | `(ram, 0xc9afac, 4), (ram, 0xc9afac, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x83523c` | **MULTIEQUAL** | `(ram, 0xc9afb0, 4)` | `(ram, 0xc9afb0, 4), (ram, 0xc9afb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x835241` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9afa4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 136 | `0x835243` | **CBRANCH** | `` | `(ram, 0x83525b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x835245` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0xc9afa4, 4)` | Indirect (virtual/computed) function call |
| 138 | `0x835245` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x835245` | **INDIRECT** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x835245` | **INDIRECT** | `(ram, 0xc9afa0, 4)` | `(ram, 0xc9afa0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x835245` | **INDIRECT** | `(ram, 0xc9afa4, 4)` | `(ram, 0xc9afa4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x835245` | **INDIRECT** | `(ram, 0xc9afa8, 4)` | `(ram, 0xc9afa8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x835245` | **INDIRECT** | `(ram, 0xc9afac, 4)` | `(ram, 0xc9afac, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x835245` | **INDIRECT** | `(ram, 0xc9afb0, 4)` | `(ram, 0xc9afb0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x835249` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 146 | `0x83524b` | **CBRANCH** | `` | `(ram, 0x83525b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x835252` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9afa8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 148 | `0x835254` | **CBRANCH** | `` | `(ram, 0x83525b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x835257` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0xc9afa8, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 150 | `0x835257` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x835257` | **INDIRECT** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x835257` | **INDIRECT** | `(ram, 0xc9afa0, 4)` | `(ram, 0xc9afa0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x835257` | **INDIRECT** | `(ram, 0xc9afa4, 4)` | `(ram, 0xc9afa4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x835257` | **INDIRECT** | `(ram, 0xc9afa8, 4)` | `(ram, 0xc9afa8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x835257` | **INDIRECT** | `(ram, 0xc9afac, 4)` | `(ram, 0xc9afac, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x835257` | **INDIRECT** | `(ram, 0xc9afb0, 4)` | `(ram, 0xc9afb0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x83525b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x83525b` | **MULTIEQUAL** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x83525b` | **MULTIEQUAL** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (ram, 0xc9ac14, 4), (ram, 0xc9ac14, 4...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x83525b` | **MULTIEQUAL** | `(ram, 0xc9afa0, 4)` | `(ram, 0xc9afa0, 4), (ram, 0xc9afa0, 4), (ram, 0xc9afa0, 4...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x83525b` | **MULTIEQUAL** | `(ram, 0xc9afa4, 4)` | `(ram, 0xc9afa4, 4), (ram, 0xc9afa4, 4), (ram, 0xc9afa4, 4...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x83525b` | **MULTIEQUAL** | `(ram, 0xc9afa8, 4)` | `(ram, 0xc9afa8, 4), (ram, 0xc9afa8, 4), (ram, 0xc9afa8, 4...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x83525b` | **MULTIEQUAL** | `(ram, 0xc9afac, 4)` | `(ram, 0xc9afac, 4), (ram, 0xc9afac, 4), (ram, 0xc9afac, 4...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x83525b` | **MULTIEQUAL** | `(ram, 0xc9afb0, 4)` | `(ram, 0xc9afb0, 4), (ram, 0xc9afb0, 4), (ram, 0xc9afb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x83525b` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 166 | `0x835265` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0xc9afa0, 4), (register, 0xc, 4), (stack, 0x4, 4), ...` | Indirect (virtual/computed) function call |
| 167 | `0x835265` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x835265` | **INDIRECT** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x835265` | **INDIRECT** | `(ram, 0xc9afa0, 4)` | `(ram, 0xc9afa0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x835265` | **INDIRECT** | `(ram, 0xc9afa4, 4)` | `(ram, 0xc9afa4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x835265` | **INDIRECT** | `(ram, 0xc9afa8, 4)` | `(ram, 0xc9afa8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x835265` | **INDIRECT** | `(ram, 0xc9afac, 4)` | `(ram, 0xc9afac, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x835265` | **INDIRECT** | `(ram, 0xc9afb0, 4)` | `(ram, 0xc9afb0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x83526b` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 175 | `0x83526b` | **COPY** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4)` | Direct copy/assignment of a value |
| 176 | `0x83526b` | **COPY** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4)` | Direct copy/assignment of a value |
| 177 | `0x83526b` | **COPY** | `(ram, 0xc9afa0, 4)` | `(ram, 0xc9afa0, 4)` | Direct copy/assignment of a value |
| 178 | `0x83526b` | **COPY** | `(ram, 0xc9afa4, 4)` | `(ram, 0xc9afa4, 4)` | Direct copy/assignment of a value |
| 179 | `0x83526b` | **COPY** | `(ram, 0xc9afa8, 4)` | `(ram, 0xc9afa8, 4)` | Direct copy/assignment of a value |
| 180 | `0x83526b` | **COPY** | `(ram, 0xc9afac, 4)` | `(ram, 0xc9afac, 4)` | Direct copy/assignment of a value |
| 181 | `0x83526b` | **COPY** | `(ram, 0xc9afb0, 4)` | `(ram, 0xc9afb0, 4)` | Direct copy/assignment of a value |
| 182 | `0x83526b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x83526f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 184 | `0x83526f` | **COPY** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4)` | Direct copy/assignment of a value |
| 185 | `0x83526f` | **COPY** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4)` | Direct copy/assignment of a value |
| 186 | `0x83526f` | **COPY** | `(ram, 0xc9afa0, 4)` | `(ram, 0xc9afa0, 4)` | Direct copy/assignment of a value |
| 187 | `0x83526f` | **COPY** | `(ram, 0xc9afa4, 4)` | `(ram, 0xc9afa4, 4)` | Direct copy/assignment of a value |
| 188 | `0x83526f` | **COPY** | `(ram, 0xc9afa8, 4)` | `(ram, 0xc9afa8, 4)` | Direct copy/assignment of a value |
| 189 | `0x83526f` | **COPY** | `(ram, 0xc9afac, 4)` | `(ram, 0xc9afac, 4)` | Direct copy/assignment of a value |
| 190 | `0x83526f` | **COPY** | `(ram, 0xc9afb0, 4)` | `(ram, 0xc9afb0, 4)` | Direct copy/assignment of a value |
| 191 | `0x83526f` | **COPY** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4)` | Direct copy/assignment of a value |
| 192 | `0x83526f` | **COPY** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4)` | Direct copy/assignment of a value |
| 193 | `0x83526f` | **COPY** | `(ram, 0xc9afa0, 4)` | `(ram, 0xc9afa0, 4)` | Direct copy/assignment of a value |
| 194 | `0x83526f` | **COPY** | `(ram, 0xc9afa4, 4)` | `(ram, 0xc9afa4, 4)` | Direct copy/assignment of a value |
| 195 | `0x83526f` | **COPY** | `(ram, 0xc9afa8, 4)` | `(ram, 0xc9afa8, 4)` | Direct copy/assignment of a value |
| 196 | `0x83526f` | **COPY** | `(ram, 0xc9afac, 4)` | `(ram, 0xc9afac, 4)` | Direct copy/assignment of a value |
| 197 | `0x83526f` | **COPY** | `(ram, 0xc9afb0, 4)` | `(ram, 0xc9afb0, 4)` | Direct copy/assignment of a value |
| 198 | `0x83526f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |