# P-code Listing: `FUN_00444040`

> **Function:** `FUN_00444040` | **Entry:** `0x444040` | **Total ops:** 144

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_005fb0a0` | `0x5fb0a0` | — | [method.md](../FUN_005fb0a0_0x5fb0a0/method.md) | No |
| `__stricmp` | `0x8229b6` | — | [method.md](../stricmp_0x8229b6/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x444043` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x44404b` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2 | `0x44404b` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x44404b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x444056` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x44406d` | **CALL** | `` | `(ram, 0x5fb0a0, 8), (register, 0x10, 4)` | Direct function call |
| 6 | `0x44406d` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x44406d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x444076` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x44407a` | **CBRANCH** | `` | `(ram, 0x4442c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x44408b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (ram, 0x96ab88, 4), (unique, 0x100003...` | Direct function call |
| 11 | `0x44408b` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x44408b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x44408b` | **COPY** | `(unique, 0x10000333, 4)` | `(const, 0x8598f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x444093` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x444095` | **CBRANCH** | `` | `(ram, 0x4440b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4440a9` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0xd0, 4), (const, 0x0, 4), (c...` | Direct function call |
| 17 | `0x4440a9` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4440a9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x4440af` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 20 | `0x4440af` | **COPY** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x4440bc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (ram, 0x96ab88, 4), (unique, 0x100003...` | Direct function call |
| 22 | `0x4440bc` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4440bc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4440bc` | **COPY** | `(unique, 0x1000032f, 4)` | `(const, 0x8598ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x4440c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x4440c6` | **CBRANCH** | `` | `(ram, 0x4440e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x4440da` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0xd1, 4), (const, 0x0, 4), (c...` | Direct function call |
| 28 | `0x4440da` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4440da` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x4440e0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 31 | `0x4440e0` | **COPY** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x4440ed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (ram, 0x96ab88, 4), (unique, 0x100003...` | Direct function call |
| 33 | `0x4440ed` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4440ed` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4440ed` | **COPY** | `(unique, 0x1000032b, 4)` | `(const, 0x8598e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x4440f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x4440f7` | **CBRANCH** | `` | `(ram, 0x444112, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x44410b` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0xd2, 4), (const, 0x0, 4), (c...` | Direct function call |
| 39 | `0x44410b` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x44410b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x444111` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 42 | `0x444111` | **COPY** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x44411d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (ram, 0x96ab88, 4), (unique, 0x100003...` | Direct function call |
| 44 | `0x44411d` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x44411d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x44411d` | **COPY** | `(unique, 0x10000327, 4)` | `(const, 0x8598e4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x444125` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x444127` | **CBRANCH** | `` | `(ram, 0x444142, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x44413b` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0xd3, 4), (const, 0x0, 4), (c...` | Direct function call |
| 50 | `0x44413b` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x44413b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x444141` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 53 | `0x444141` | **COPY** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x44414e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (ram, 0x96ab88, 4), (unique, 0x100003...` | Direct function call |
| 55 | `0x44414e` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x44414e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x44414e` | **COPY** | `(unique, 0x10000323, 4)` | `(const, 0x8598e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x444156` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x444158` | **CBRANCH** | `` | `(ram, 0x444173, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x44416c` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0xd4, 4), (const, 0x0, 4), (c...` | Direct function call |
| 61 | `0x44416c` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x44416c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x444172` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 64 | `0x444172` | **COPY** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x44417f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (ram, 0x96ab88, 4), (unique, 0x100003...` | Direct function call |
| 66 | `0x44417f` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x44417f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x44417f` | **COPY** | `(unique, 0x1000031f, 4)` | `(const, 0x8598dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x444187` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x444189` | **CBRANCH** | `` | `(ram, 0x4441a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x44419d` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0xd5, 4), (const, 0x0, 4), (c...` | Direct function call |
| 72 | `0x44419d` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x44419d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x4441a3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 75 | `0x4441a3` | **COPY** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x4441af` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (ram, 0x96ab88, 4), (unique, 0x100003...` | Direct function call |
| 77 | `0x4441af` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4441af` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4441af` | **COPY** | `(unique, 0x1000031b, 4)` | `(const, 0x8598d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x4441b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x4441b9` | **CBRANCH** | `` | `(ram, 0x4441d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x4441cd` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0xd6, 4), (const, 0x0, 4), (c...` | Direct function call |
| 83 | `0x4441cd` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4441cd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x4441d3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 86 | `0x4441d3` | **COPY** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x4441e0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (ram, 0x96ab88, 4), (unique, 0x100003...` | Direct function call |
| 88 | `0x4441e0` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4441e0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4441e0` | **PTRSUB** | `(unique, 0x10000317, 4)` | `(const, 0x0, 4), (const, 0x8598d4, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x4441e0` | **CAST** | `(unique, 0x1000033b, 4)` | `(unique, 0x10000317, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x4441e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x4441ea` | **CBRANCH** | `` | `(ram, 0x444205, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x4441fe` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0xd7, 4), (const, 0x0, 4), (c...` | Direct function call |
| 95 | `0x4441fe` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4441fe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x444204` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 98 | `0x444204` | **COPY** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x444211` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (ram, 0x96ab88, 4), (unique, 0x100003...` | Direct function call |
| 100 | `0x444211` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x444211` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x444211` | **COPY** | `(unique, 0x10000313, 4)` | `(const, 0x8598cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x444219` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x44421b` | **CBRANCH** | `` | `(ram, 0x444236, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x44422f` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0xd8, 4), (const, 0x0, 4), (c...` | Direct function call |
| 106 | `0x44422f` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x44422f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x444235` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 109 | `0x444235` | **COPY** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x444241` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (ram, 0x96ab88, 4), (unique, 0x100003...` | Direct function call |
| 111 | `0x444241` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x444241` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x444241` | **COPY** | `(unique, 0x1000030f, 4)` | `(const, 0x8598c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x444249` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x44424b` | **CBRANCH** | `` | `(ram, 0x444266, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x44425f` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0xd9, 4), (const, 0x0, 4), (c...` | Direct function call |
| 117 | `0x44425f` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x44425f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x444265` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 120 | `0x444265` | **COPY** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x444272` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (ram, 0x96ab88, 4), (unique, 0x100003...` | Direct function call |
| 122 | `0x444272` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x444272` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x444272` | **COPY** | `(unique, 0x1000030b, 4)` | `(const, 0x8598c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x44427a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 126 | `0x44427c` | **CBRANCH** | `` | `(ram, 0x444297, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x444290` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0xda, 4), (const, 0x0, 4), (c...` | Direct function call |
| 128 | `0x444290` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x444290` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x444296` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 131 | `0x444296` | **COPY** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x4442a3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (ram, 0x96ab88, 4), (unique, 0x100003...` | Direct function call |
| 133 | `0x4442a3` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4442a3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4442a3` | **COPY** | `(unique, 0x10000307, 4)` | `(const, 0x8598bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x4442ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x4442ad` | **CBRANCH** | `` | `(ram, 0x4442c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x4442c1` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0xdb, 4), (const, 0x0, 4), (c...` | Direct function call |
| 139 | `0x4442c1` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4442c1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x4442c6` | **MULTIEQUAL** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (ram, 0x96ab88, 4), (ram, 0x96ab88, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 142 | `0x4442c7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 143 | `0x4442c7` | **COPY** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |