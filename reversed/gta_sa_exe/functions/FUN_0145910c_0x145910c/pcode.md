_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0145910c`

> **Function:** `FUN_0145910c` | **Entry:** `0x145910c` | **Total ops:** 884

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0145c14c` | `0x145c14c` | — | [method.md](../FUN_0145c14c_0x145c14c/method.md) | No |
| `FUN_0145849c` | `0x145849c` | — | [method.md](../FUN_0145849c_0x145849c/method.md) | No |
| `FUN_0145e44c` | `0x145e44c` | — | [method.md](../FUN_0145e44c_0x145e44c/method.md) | No |
| `FUN_0145e8ec` | `0x145e8ec` | — | [method.md](../FUN_0145e8ec_0x145e8ec/method.md) | No |
| `FUN_0145ef7c` | `0x145ef7c` | — | [method.md](../FUN_0145ef7c_0x145ef7c/method.md) | No |
| `FUN_0146798c` | `0x146798c` | — | [method.md](../FUN_0146798c_0x146798c/method.md) | No |
| `?` | `(const, 0xe280d08a, 4)` | — | — | Yes |
| `_strlen` | `0x1467d0c` | — | [method.md](../strlen_0x1467d0c/method.md) | No |
| `FUN_014721bc` | `0x14721bc` | — | [method.md](../FUN_014721bc_0x14721bc/method.md) | No |
| `FUN_0146588c` | `0x146588c` | — | [method.md](../FUN_0146588c_0x146588c/method.md) | No |
| `FUN_0147210c` | `0x147210c` | — | [method.md](../FUN_0147210c_0x147210c/method.md) | No |
| `FUN_01467b3c` | `0x1467b3c` | — | [method.md](../FUN_01467b3c_0x1467b3c/method.md) | No |
| `FUN_0145b98c` | `0x145b98c` | — | [method.md](../FUN_0145b98c_0x145b98c/method.md) | No |
| `const_iterator::operator==` | `0x145ff2c` | const_iterator | [method.md](../const_iterator_operator==_0x145ff2c/method.md) | No |
| `allocator<>` | `0x145fe8c` | — | [method.md](../allocator_0x145fe8c/method.md) | No |
| `FUN_01457d9c` | `0x1457d9c` | — | [method.md](../FUN_01457d9c_0x1457d9c/method.md) | No |
| `FUN_0145a56c` | `0x145a56c` | — | [method.md](../FUN_0145a56c_0x145a56c/method.md) | No |
| `FUN_0145e60c` | `0x145e60c` | — | [method.md](../FUN_0145e60c_0x145e60c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char * | char | — |
| int | int | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1459114` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1459119, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1459124` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d764, 4)` | Direct function call |
| 2 | `0x1459124` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x1459124` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1459124` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1459124` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1459124` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1459124` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1459124` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1459124` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x1459138` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 11 | `0x1459138` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1459138` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1459138` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1459138` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1459138` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1459138` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1459138` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1459138` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x1459140` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x145e44c, 8)` | Direct function call |
| 20 | `0x1459140` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1459140` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1459140` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1459140` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1459140` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1459140` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1459140` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1459140` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x1459145` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 29 | `0x1459145` | **COPY** | `(unique, 0x1000062d, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x1459148` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (stack, 0xffffffffffffe9b...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x1459148` | **MULTIEQUAL** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (stack, 0xfffffffffffff07...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x1459148` | **MULTIEQUAL** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (stack, 0xfffffffffffff07...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x1459148` | **MULTIEQUAL** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (stack, 0xfffffffffffff07...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x1459148` | **MULTIEQUAL** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (stack, 0xfffffffffffff08...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x1459148` | **MULTIEQUAL** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (stack, 0xfffffffffffff08...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x1459148` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x1459148` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x1459148` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x1000062d, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x145914c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x145914e` | **CBRANCH** | `` | `(ram, 0x1459744, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x1459154` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe9b4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x145915b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x145915f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe9d4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x1459166` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000625, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 45 | `0x1459166` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (stack, 0xfffffffffffffffb, 1)` | Concatenate two values into a larger one |
| 46 | `0x1459166` | **INT_RIGHT** | `(unique, 0x10000625, 4)` | `(unique, 0x1000062e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 47 | `0x1459166` | **CAST** | `(unique, 0x1000062e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x145916a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145e8ec, 8), (register, 0x0, 4), (unique, 0x6800,...` | Direct function call |
| 49 | `0x145916a` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x145916a` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x145916a` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x145916a` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x145916a` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x145916a` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x145916a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x145916a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x145916a` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x1459172` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x1459174` | **CBRANCH** | `` | `(ram, 0x14591e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x1459176` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x145918a` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 62 | `0x145918a` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x145918a` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x145918a` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x145918a` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x145918a` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x145918a` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x145918a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x145918a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x145918a` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x1459192` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe9b4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x145919e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d780, 4), (unique, 0x680...` | Direct function call |
| 73 | `0x145919e` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x145919e` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x145919e` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x145919e` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x145919e` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x145919e` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x145919e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x145919e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x145919e` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x14591b2` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 83 | `0x14591b2` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x14591b2` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x14591b2` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x14591b2` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x14591b2` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x14591b2` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x14591b2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x14591b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x14591b2` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x14591ba` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe9d4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x14591c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d794, 4), (unique, 0x680...` | Direct function call |
| 94 | `0x14591c6` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x14591c6` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x14591c6` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x14591c6` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x14591c6` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x14591c6` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x14591c6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x14591c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x14591c6` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x14591da` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 104 | `0x14591da` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x14591da` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x14591da` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x14591da` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x14591da` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x14591da` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x14591da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x14591da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x14591da` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x14591e2` | **BRANCH** | `` | `(ram, 0x1459201, 1)` | Unconditional jump to target address |
| | | | | | |
| 114 | `0x14591f9` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 115 | `0x14591f9` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x14591f9` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x14591f9` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x14591f9` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x14591f9` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x14591f9` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x14591f9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x14591f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x14591f9` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x1459201` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (stack, 0xffffffffffffe9b...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x1459201` | **MULTIEQUAL** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (stack, 0xfffffffffffff07...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x1459201` | **MULTIEQUAL** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (stack, 0xfffffffffffff07...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x1459201` | **MULTIEQUAL** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (stack, 0xfffffffffffff07...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x1459201` | **MULTIEQUAL** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (stack, 0xfffffffffffff08...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x1459201` | **MULTIEQUAL** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (stack, 0xfffffffffffff08...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x1459201` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x1459201` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x1459201` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 133 | `0x1459205` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145ef7c, 8), (stack, 0xfffffffffffffffb, 1)` | Direct function call |
| 134 | `0x1459205` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1459205` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1459205` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1459205` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1459205` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1459205` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1459205` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1459205` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1459205` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x1459215` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 144 | `0x145921c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe9f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 145 | `0x1459227` | **SUBPIECE** | `(register, 0x5, 3)` | `(unique, 0x10000629, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 146 | `0x1459227` | **PIECE** | `(register, 0x4, 4)` | `(register, 0x5, 3), (stack, 0xfffffffffffffffb, 1)` | Concatenate two values into a larger one |
| 147 | `0x1459227` | **INT_RIGHT** | `(unique, 0x10000629, 4)` | `(unique, 0x10000632, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 148 | `0x1459227` | **CAST** | `(unique, 0x10000632, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x145922b` | **CALL** | `` | `(ram, 0x146798c, 8), (register, 0x4, 4), (register, 0x0, ...` | Direct function call |
| 150 | `0x145922b` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x145922b` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x145922b` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x145922b` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x145922b` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x145922b` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x145922b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x145922b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x145922b` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x1459233` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 160 | `0x1459237` | **CBRANCH** | `` | `(ram, 0x1459243, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x145923d` | **CALLIND** | `` | `(const, 0xe280d08a, 4), (stack, 0xfffffffffffffff4, 4)` | Indirect (virtual/computed) function call |
| 162 | `0x145923d` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x145923d` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x145923d` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x145923d` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x145923d` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x145923d` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x145923d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x145923d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x145923d` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x1459243` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (stack, 0xffffffffffffe9b...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x1459243` | **MULTIEQUAL** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (stack, 0xfffffffffffff07...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x1459243` | **MULTIEQUAL** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (stack, 0xfffffffffffff07...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x1459243` | **MULTIEQUAL** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (stack, 0xfffffffffffff07...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x1459243` | **MULTIEQUAL** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (stack, 0xfffffffffffff08...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x1459243` | **MULTIEQUAL** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (stack, 0xfffffffffffff08...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x1459243` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x1459243` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x1459243` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x1459243` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffed75, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 181 | `0x145924a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467d0c, 8), (unique, 0x6800, 4)` | Direct function call |
| 182 | `0x145924a` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x145924a` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x145924a` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x145924a` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x145924a` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x145924a` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x145924a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x145924a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x145924a` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x1459252` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 192 | `0x1459254` | **CBRANCH** | `` | `(ram, 0x145932e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x1459260` | **CALL** | `` | `(ram, 0x14721bc, 8)` | Direct function call |
| 194 | `0x1459260` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x1459260` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x1459260` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x1459260` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x1459260` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x1459260` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x1459260` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x1459260` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1459260` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x1459265` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffed75, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 204 | `0x1459272` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146588c, 8), (unique, 0x6800, 4)` | Direct function call |
| 205 | `0x1459272` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x1459272` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x1459272` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x1459272` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x1459272` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x1459272` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x1459272` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x1459272` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x1459272` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 214 | `0x1459278` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8ac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 215 | `0x145928b` | **CALL** | `(unique, 0x10000636, 4)` | `(ram, 0x147210c, 8), (unique, 0x6800, 4)` | Direct function call |
| 216 | `0x145928b` | **INDIRECT** | `(stack, 0xffffffffffffe598, 4)` | `(register, 0x0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x145928b` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x145928b` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x145928b` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x145928b` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x145928b` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x145928b` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x145928b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x145928b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x145928b` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x145928b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000636, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x1459290` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 228 | `0x1459293` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 229 | `0x14592a6` | **CALL** | `(unique, 0x1000063a, 4)` | `(ram, 0x1467b3c, 8), (unique, 0x6800, 4)` | Direct function call |
| 230 | `0x14592a6` | **INDIRECT** | `(stack, 0xffffffffffffe594, 4)` | `(unique, 0x17200, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x14592a6` | **INDIRECT** | `(stack, 0xffffffffffffe598, 4)` | `(stack, 0xffffffffffffe598, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x14592a6` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x14592a6` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x14592a6` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x14592a6` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x14592a6` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x14592a6` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x14592a6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x14592a6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x14592a6` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x14592a6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000063a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x14592ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 243 | `0x14592ae` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 244 | `0x14592b5` | **CALL** | `(unique, 0x1000063e, 4)` | `(ram, 0x145b98c, 8), (unique, 0x6800, 4), (unique, 0x1720...` | Direct function call |
| 245 | `0x14592b5` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x14592b5` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x14592b5` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x14592b5` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x14592b5` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x14592b5` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x14592b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x14592b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x14592b5` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x14592b5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000063e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x14592bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 256 | `0x14592c5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 257 | `0x14592d8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x147210c, 8), (unique, 0x6800, 4)` | Direct function call |
| 258 | `0x14592d8` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(unique, 0x17200, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x14592d8` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x14592d8` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x14592d8` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x14592d8` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x14592d8` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x14592d8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x14592d8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x14592d8` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 267 | `0x14592e4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x145ff2c, 8), (register, 0x0, 4)` | Direct function call |
| 268 | `0x14592e4` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x14592e4` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x14592e4` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x14592e4` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x14592e4` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x14592e4` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x14592e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x14592e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x14592e4` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0x14592ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 278 | `0x14592ee` | **CBRANCH** | `` | `(ram, 0x145932e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x14592f0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffed75, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 280 | `0x14592f7` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffed75, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 281 | `0x1459304` | **CALL** | `` | `(ram, 0x146588c, 8), (unique, 0x6800, 4)` | Direct function call |
| 282 | `0x1459304` | **INDIRECT** | `(stack, 0xffffffffffffe598, 4)` | `(unique, 0x6800, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x1459304` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x1459304` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x1459304` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x1459304` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x1459304` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x1459304` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x1459304` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x1459304` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x1459304` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 292 | `0x145930b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8), (stack, 0xffffffffffffe598, 4)` | Direct function call |
| 293 | `0x145930b` | **INDIRECT** | `(stack, 0xffffffffffffe598, 4)` | `(stack, 0xffffffffffffe598, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x145930b` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x145930b` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x145930b` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x145930b` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x145930b` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x145930b` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x145930b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x145930b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x145930b` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 303 | `0x1459317` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1457d9c, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| 304 | `0x1459317` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x1459317` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x1459317` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x1459317` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x1459317` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x1459317` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x1459317` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x1459317` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x1459317` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 313 | `0x1459329` | **CALL** | `` | `(ram, 0x145a56c, 8), (register, 0x0, 4)` | Direct function call |
| 314 | `0x1459329` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x1459329` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x1459329` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x1459329` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x1459329` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x1459329` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x1459329` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x1459329` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x1459329` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 323 | `0x145932e` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (stack, 0xffffffffffffe9b...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x145932e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (stack, 0xfffffffffffff07...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x145932e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (stack, 0xfffffffffffff07...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x145932e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (stack, 0xfffffffffffff07...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x145932e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (stack, 0xfffffffffffff08...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x145932e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (stack, 0xfffffffffffff08...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x145932e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x145932e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x145932e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 332 | `0x1459333` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d7bc, 4)` | Direct function call |
| 333 | `0x1459333` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x1459333` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x1459333` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x1459333` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x1459333` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x1459333` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x1459333` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x1459333` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x1459333` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 342 | `0x1459347` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 343 | `0x1459347` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x1459347` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x1459347` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x1459347` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x1459347` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x1459347` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x1459347` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x1459347` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x1459347` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 352 | `0x145934f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeb75, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 353 | `0x145935b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d7d8, 4), (unique, 0x680...` | Direct function call |
| 354 | `0x145935b` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x145935b` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x145935b` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x145935b` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x145935b` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x145935b` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x145935b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x145935b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x145935b` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 363 | `0x145936f` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 364 | `0x145936f` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x145936f` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x145936f` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x145936f` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x145936f` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x145936f` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x145936f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x145936f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x145936f` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 373 | `0x1459377` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffec75, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 374 | `0x1459383` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d7f4, 4), (unique, 0x680...` | Direct function call |
| 375 | `0x1459383` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x1459383` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x1459383` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x1459383` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x1459383` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x1459383` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x1459383` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x1459383` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x1459383` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 384 | `0x1459397` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 385 | `0x1459397` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x1459397` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x1459397` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x1459397` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x1459397` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x1459397` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x1459397` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x1459397` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x1459397` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 394 | `0x145939f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffed75, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 395 | `0x14593ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d80c, 4), (unique, 0x680...` | Direct function call |
| 396 | `0x14593ab` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x14593ab` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x14593ab` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x14593ab` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x14593ab` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x14593ab` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x14593ab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x14593ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x14593ab` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 405 | `0x14593bf` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 406 | `0x14593bf` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x14593bf` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x14593bf` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x14593bf` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x14593bf` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x14593bf` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x14593bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x14593bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x14593bf` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 415 | `0x14593c7` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffee75, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 416 | `0x14593d3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d824, 4), (unique, 0x680...` | Direct function call |
| 417 | `0x14593d3` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x14593d3` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x14593d3` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x14593d3` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x14593d3` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x14593d3` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x14593d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x14593d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x14593d3` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 426 | `0x14593e7` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 427 | `0x14593e7` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x14593e7` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x14593e7` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x14593e7` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x14593e7` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x14593e7` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x14593e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x14593e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x14593e7` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 436 | `0x14593ef` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffef75, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 437 | `0x14593fb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d83c, 4), (unique, 0x680...` | Direct function call |
| 438 | `0x14593fb` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x14593fb` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x14593fb` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x14593fb` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x14593fb` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x14593fb` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x14593fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x14593fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x14593fb` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 447 | `0x145940f` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 448 | `0x145940f` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x145940f` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x145940f` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x145940f` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x145940f` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x145940f` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x145940f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x145940f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x145940f` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 457 | `0x1459423` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d858, 4), (stack, 0xffff...` | Direct function call |
| 458 | `0x1459423` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x1459423` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x1459423` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x1459423` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x1459423` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x1459423` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x1459423` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x1459423` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x1459423` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 467 | `0x1459437` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 468 | `0x1459437` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x1459437` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x1459437` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x1459437` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x1459437` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x1459437` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x1459437` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x1459437` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x1459437` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 477 | `0x145944b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d878, 4), (stack, 0xffff...` | Direct function call |
| 478 | `0x145944b` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x145944b` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x145944b` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x145944b` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x145944b` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x145944b` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x145944b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x145944b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x145944b` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 487 | `0x145945f` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 488 | `0x145945f` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x145945f` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x145945f` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x145945f` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x145945f` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x145945f` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x145945f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x145945f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x145945f` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 497 | `0x1459473` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d894, 4), (stack, 0xffff...` | Direct function call |
| 498 | `0x1459473` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x1459473` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x1459473` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x1459473` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x1459473` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x1459473` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x1459473` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x1459473` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x1459473` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 507 | `0x1459487` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 508 | `0x1459487` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x1459487` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x1459487` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x1459487` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x1459487` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x1459487` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x1459487` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x1459487` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x1459487` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 517 | `0x145949b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d8b8, 4), (stack, 0xffff...` | Direct function call |
| 518 | `0x145949b` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x145949b` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x145949b` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x145949b` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x145949b` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x145949b` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x145949b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x145949b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x145949b` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 527 | `0x14594af` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 528 | `0x14594af` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x14594af` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x14594af` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x14594af` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x14594af` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x14594af` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x14594af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x14594af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x14594af` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 537 | `0x14594c3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d8cc, 4), (stack, 0xffff...` | Direct function call |
| 538 | `0x14594c3` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x14594c3` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x14594c3` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x14594c3` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x14594c3` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x14594c3` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x14594c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x14594c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x14594c3` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 547 | `0x14594d7` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 548 | `0x14594d7` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x14594d7` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x14594d7` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x14594d7` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x14594d7` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x14594d7` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x14594d7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x14594d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x14594d7` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 557 | `0x14594df` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff091, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 558 | `0x14594eb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d8e8, 4), (unique, 0x680...` | Direct function call |
| 559 | `0x14594eb` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x14594eb` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x14594eb` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x14594eb` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x14594eb` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x14594eb` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x14594eb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x14594eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x14594eb` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 568 | `0x14594ff` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 569 | `0x14594ff` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x14594ff` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x14594ff` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x14594ff` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x14594ff` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x14594ff` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x14594ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x14594ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x14594ff` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 578 | `0x1459507` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff0d1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 579 | `0x1459513` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d90c, 4), (unique, 0x680...` | Direct function call |
| 580 | `0x1459513` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x1459513` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x1459513` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x1459513` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x1459513` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x1459513` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x1459513` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x1459513` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x1459513` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 589 | `0x1459527` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 590 | `0x1459527` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x1459527` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x1459527` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x1459527` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x1459527` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x1459527` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x1459527` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x1459527` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x1459527` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 599 | `0x1459534` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d928, 4)` | Direct function call |
| 600 | `0x1459534` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x1459534` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x1459534` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x1459534` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x1459534` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x1459534` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x1459534` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x1459534` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x1459534` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 609 | `0x1459548` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 610 | `0x1459548` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x1459548` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x1459548` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x1459548` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x1459548` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x1459548` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x1459548` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x1459548` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x1459548` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 619 | `0x1459550` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff1d1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 620 | `0x145955c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d940, 4), (unique, 0x680...` | Direct function call |
| 621 | `0x145955c` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x145955c` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x145955c` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x145955c` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x145955c` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x145955c` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x145955c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x145955c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x145955c` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 630 | `0x1459570` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 631 | `0x1459570` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x1459570` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x1459570` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x1459570` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x1459570` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x1459570` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x1459570` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x1459570` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x1459570` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 640 | `0x1459578` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff2d1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 641 | `0x1459584` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d95c, 4), (unique, 0x680...` | Direct function call |
| 642 | `0x1459584` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x1459584` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x1459584` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x1459584` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x1459584` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x1459584` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x1459584` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x1459584` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x1459584` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 651 | `0x1459598` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 652 | `0x1459598` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x1459598` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x1459598` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x1459598` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x1459598` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x1459598` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x1459598` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x1459598` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x1459598` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 661 | `0x14595a0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff3d1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 662 | `0x14595ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d97c, 4), (unique, 0x680...` | Direct function call |
| 663 | `0x14595ac` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x14595ac` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x14595ac` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x14595ac` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x14595ac` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x14595ac` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x14595ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x14595ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x14595ac` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 672 | `0x14595c0` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 673 | `0x14595c0` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x14595c0` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x14595c0` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x14595c0` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x14595c0` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x14595c0` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x14595c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x14595c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x14595c0` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 682 | `0x14595c8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff4d1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 683 | `0x14595d4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d9a0, 4), (unique, 0x680...` | Direct function call |
| 684 | `0x14595d4` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x14595d4` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x14595d4` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x14595d4` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x14595d4` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x14595d4` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x14595d4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x14595d4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x14595d4` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 693 | `0x14595e8` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 694 | `0x14595e8` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x14595e8` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x14595e8` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x14595e8` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x14595e8` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x14595e8` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x14595e8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x14595e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x14595e8` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 703 | `0x14595f0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff5d1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 704 | `0x14595fc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d9c0, 4), (unique, 0x680...` | Direct function call |
| 705 | `0x14595fc` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x14595fc` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x14595fc` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x14595fc` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x14595fc` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x14595fc` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x14595fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x14595fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x14595fc` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 714 | `0x1459610` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 715 | `0x1459610` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x1459610` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x1459610` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x1459610` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x1459610` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x1459610` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x1459610` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x1459610` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x1459610` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 724 | `0x1459618` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff6d1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 725 | `0x1459624` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d9e0, 4), (unique, 0x680...` | Direct function call |
| 726 | `0x1459624` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x1459624` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x1459624` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x1459624` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x1459624` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x1459624` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x1459624` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x1459624` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x1459624` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 735 | `0x1459638` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 736 | `0x1459638` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x1459638` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x1459638` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x1459638` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x1459638` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x1459638` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x1459638` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x1459638` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x1459638` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 745 | `0x1459640` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff7d1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 746 | `0x145964c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41da00, 4), (unique, 0x680...` | Direct function call |
| 747 | `0x145964c` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x145964c` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x145964c` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x145964c` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x145964c` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x145964c` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x145964c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x145964c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x145964c` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 756 | `0x1459660` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 757 | `0x1459660` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x1459660` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x1459660` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x1459660` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x1459660` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x1459660` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x1459660` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x1459660` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x1459660` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 766 | `0x1459668` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff8d1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 767 | `0x1459674` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41da24, 4), (unique, 0x680...` | Direct function call |
| 768 | `0x1459674` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x1459674` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x1459674` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x1459674` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x1459674` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x1459674` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x1459674` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x1459674` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x1459674` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 777 | `0x1459688` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 778 | `0x1459688` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x1459688` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x1459688` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x1459688` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x1459688` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x1459688` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x1459688` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x1459688` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x1459688` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 787 | `0x1459690` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff9d1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 788 | `0x145969c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41da48, 4), (unique, 0x680...` | Direct function call |
| 789 | `0x145969c` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x145969c` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x145969c` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x145969c` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x145969c` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x145969c` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x145969c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x145969c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x145969c` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 798 | `0x14596b0` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 799 | `0x14596b0` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x14596b0` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x14596b0` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x14596b0` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x14596b0` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x14596b0` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x14596b0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x14596b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x14596b0` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 808 | `0x14596b8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffad1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 809 | `0x14596c4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41da68, 4), (unique, 0x680...` | Direct function call |
| 810 | `0x14596c4` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x14596c4` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x14596c4` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x14596c4` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x14596c4` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x14596c4` | **INDIRECT** | `(stack, 0xfffffffffffff085, 4)` | `(stack, 0xfffffffffffff085, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x14596c4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x14596c4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 3), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x14596c4` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 819 | `0x14596d8` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 820 | `0x14596d8` | **INDIRECT** | `(stack, 0xffffffffffffe9b0, 4)` | `(stack, 0xffffffffffffe9b0, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x14596d8` | **INDIRECT** | `(stack, 0xfffffffffffff075, 4)` | `(stack, 0xfffffffffffff075, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x14596d8` | **INDIRECT** | `(stack, 0xfffffffffffff079, 4)` | `(stack, 0xfffffffffffff079, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x14596d8` | **INDIRECT** | `(stack, 0xfffffffffffff07d, 4)` | `(stack, 0xfffffffffffff07d, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x14596d8` | **INDIRECT** | `(stack, 0xfffffffffffff081, 4)` | `(stack, 0xfffffffffffff081, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)