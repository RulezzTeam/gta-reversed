# P-code Listing: `FUN_006076b0`

> **Function:** `FUN_006076b0` | **Entry:** `0x6076b0` | **Total ops:** 130

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005387d0` | `0x5387d0` | — | [method.md](../FUN_005387d0_0x5387d0/method.md) | No |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_005389b0` | `0x5389b0` | — | [method.md](../FUN_005389b0_0x5389b0/method.md) | No |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `FUN_00600570` | `0x600570` | — | [method.md](../FUN_00600570_0x600570/method.md) | No |
| `FUN_004684f0` | `0x4684f0` | — | [method.md](../FUN_004684f0_0x4684f0/method.md) | No |
| `FUN_006006b0` | `0x6006b0` | — | [method.md](../FUN_006006b0_0x6006b0/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |
| FILE * | FILE | — |
| undefined2 * | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6076bc` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x10000238, 4)` | Direct function call |
| 1 | `0x6076bc` | **COPY** | `(unique, 0x10000238, 4)` | `(const, 0x86cee4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x6076ce` | **CALL** | `(unique, 0x100003b7, 4)` | `(ram, 0x538900, 8), (stack, 0x4, 4), (unique, 0x10000230, 4)` | Direct function call |
| 3 | `0x6076ce` | **PTRSUB** | `(unique, 0x10000230, 4)` | `(const, 0x0, 4), (const, 0x85a53c, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x6076ce` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x6076da` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x1000022c, 4)` | Direct function call |
| 6 | `0x6076da` | **PTRSUB** | `(unique, 0x1000022c, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x6076e4` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x100003bb, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 8 | `0x6076e4` | **CBRANCH** | `` | `(ram, 0x6076f0, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6076e4` | **CAST** | `(unique, 0x100003bb, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x6076e6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x6076ef` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 12 | `0x6076f5` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x6076fe` | **CALL** | `` | `(ram, 0x5389b0, 8), (register, 0x0, 4), (unique, 0x7f00, ...` | Direct function call |
| | | | | | |
| 14 | `0x607708` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x607711` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5389b0, 8), (register, 0x0, 4), (unique, 0x7f00, ...` | Direct function call |
| | | | | | |
| 16 | `0x607719` | **INT_NOTEQUAL** | `(unique, 0x100003b4, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x60771b` | **CBRANCH** | `` | `(ram, 0x607a4f, 1), (unique, 0x100003b4, 1)` | Conditional branch based on boolean condition |
| 18 | `0x60771b` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x607730` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffdbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x607738` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffdb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x607740` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffdb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x607748` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffdb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x607750` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffdac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x607758` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffda8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x607760` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffcc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x607765` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffccc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x60776a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x607772` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x60777a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x607782` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x60778a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffc9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x60778f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffda4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x607797` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffda0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x60779f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x6077a7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x6077af` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x6077b7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x6077bf` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffcc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x6077c7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffcc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x6077cf` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x6077d7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x6077df` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x6077e7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x6077ef` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffc98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x6077f7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x6077ff` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x607807` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x60780f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x607817` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x60781f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x607827` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffcb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x60782f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffcbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x607837` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x60783f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd04, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x607847` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x60784f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x607857` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffc94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x60785f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x607867` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x60786f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x607877` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x60787f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x607887` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x60788f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffcb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x607897` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffcb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x60789f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffcf0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x6078a7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffcf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 68 | `0x6078af` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffcfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x6078b7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffcf8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 70 | `0x6078bf` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffc90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 71 | `0x6078c7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x6078cf` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x6078d7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x6078df` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x6078e7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x6078ef` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x6078f7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffca8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x6078ff` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffcac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x607907` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x60790f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffce4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x607917` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffcec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 82 | `0x60791f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffce8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0x607927` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffc8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 84 | `0x60792f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 85 | `0x607937` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 86 | `0x60793f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 87 | `0x607947` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x60794f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 89 | `0x607957` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 90 | `0x60795f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffca0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x607967` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffca4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x60796f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffcd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x607977` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffcd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x60797f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffcdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 95 | `0x607987` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffcd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x60798f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffc88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 97 | `0x607997` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffdc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 98 | `0x60799f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffc84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x6079ac` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x6079b4` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 101 | `0x6079b4` | **COPY** | `(unique, 0x10000234, 4)` | `(const, 0x86cda0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x6079bf` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffdf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 103 | `0x6079c6` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffddc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 104 | `0x6079cd` | **COPY** | `(register, 0x8, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x6079d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 106 | `0x6079d2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7f00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x6079d2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x7f00, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x6079d2` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x6079d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x6079d5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 111 | `0x6079db` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 112 | `0x6079e0` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x6079e3` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x6079e6` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 115 | `0x6079e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 116 | `0x6079e7` | **CBRANCH** | `` | `(ram, 0x6079d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x6079e9` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 118 | `0x6079f1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffca0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 119 | `0x6079f6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffcd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 120 | `0x6079fb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffc88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 121 | `0x607a07` | **CALL** | `` | `(ram, 0x600570, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 122 | `0x607a10` | **CALL** | `` | `(ram, 0x4684f0, 8)` | Direct function call |
| | | | | | |
| 123 | `0x607a15` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffdc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 124 | `0x607a29` | **CALL** | `` | `(ram, 0x6006b0, 8), (unique, 0x7f00, 4)` | Direct function call |
| | | | | | |
| 125 | `0x607a33` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 126 | `0x607a3c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5389b0, 8), (register, 0x0, 4), (unique, 0x7f00, ...` | Direct function call |
| | | | | | |
| 127 | `0x607a50` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 128 | `0x607a58` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x607a61` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |