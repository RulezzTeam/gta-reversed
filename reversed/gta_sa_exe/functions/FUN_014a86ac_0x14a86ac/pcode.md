# P-code Listing: `FUN_014a86ac`

> **Function:** `FUN_014a86ac` | **Entry:** `0x14a86ac` | **Total ops:** 502

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014a9b3c` | `0x14a9b3c` | — | [method.md](../FUN_014a9b3c_0x14a9b3c/method.md) | No |
| `operator_new` | `0x14b01ed` | — | [method.md](../operator_new_0x14b01ed/method.md) | No |
| `FUN_014a264c` | `0x14a264c` | — | [method.md](../FUN_014a264c_0x14a264c/method.md) | No |
| `_memset` | `0x14b025c` | — | [method.md](../memset_0x14b025c/method.md) | No |
| `FUN_014aa29c` | `0x14aa29c` | — | [method.md](../FUN_014aa29c_0x14aa29c/method.md) | No |
| `FUN_014a8a6c` | `0x14a8a6c` | — | [method.md](../FUN_014a8a6c_0x14a8a6c/method.md) | No |
| `FUN_014a8afc` | `0x14a8afc` | — | [method.md](../FUN_014a8afc_0x14a8afc/method.md) | No |
| `FUN_014b03bc` | `0x14b03bc` | — | [method.md](../FUN_014b03bc_0x14b03bc/method.md) | No |
| `_free` | `0x14b01e8` | — | [method.md](../free_0x14b01e8/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14a86b5` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14a86bc` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x14a86c9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14a9b3c, 8), (unique, 0x10000291, 4), (stack, 0x4...` | Direct function call |
| 3 | `0x14a86c9` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x14a86c9` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x14a86c9` | **INDIRECT** | `(stack, 0xfffffffffffffaa8, 4)` | `(stack, 0xfffffffffffffaa8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x14a86c9` | **INDIRECT** | `(stack, 0xfffffffffffffaac, 4)` | `(stack, 0xfffffffffffffaac, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x14a86c9` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x14a86c9` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14a86c9` | **INDIRECT** | `(stack, 0xfffffffffffffcc4, 4)` | `(stack, 0xfffffffffffffcc4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14a86c9` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x14a86c9` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x14a86c9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14a86c9` | **PTRSUB** | `(unique, 0x10000291, 4)` | `(const, 0x0, 4), (const, 0x41c5d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x14a86d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x14a86d8` | **CBRANCH** | `` | `(ram, 0x14a86e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x14a86e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x14a86e6` | **CBRANCH** | `` | `(ram, 0x14a86f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x14a86e8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x14a86ed` | **BRANCH** | `` | `(ram, 0x14a8a5c, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x14a86f5` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x14a86fc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b01ed, 8), (stack, 0x10, 4)` | Direct function call |
| 22 | `0x14a86fc` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x14a86fc` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x14a86fc` | **INDIRECT** | `(stack, 0xfffffffffffffaa8, 4)` | `(stack, 0xfffffffffffffaa8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x14a86fc` | **INDIRECT** | `(stack, 0xfffffffffffffaac, 4)` | `(stack, 0xfffffffffffffaac, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x14a86fc` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x14a86fc` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x14a86fc` | **INDIRECT** | `(stack, 0xfffffffffffffcc4, 4)` | `(stack, 0xfffffffffffffcc4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14a86fc` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14a86fc` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x14a86fc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x14a86fc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x14a86fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x14a8713` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x14a871a` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x14a8721` | **COPY** | `(stack, 0xfffffffffffffdc8, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x14a872b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x14a8732` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x14a873e` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x210, 4)` | Integer addition |
| | | | | | |
| 40 | `0x14a8747` | **CALL** | `` | `(ram, 0x14a264c, 8), (const, 0x2, 4), (register, 0x4, 4),...` | Direct function call |
| 41 | `0x14a8747` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x14a8747` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x14a8747` | **INDIRECT** | `(stack, 0xfffffffffffffaa8, 4)` | `(stack, 0xfffffffffffffaa8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x14a8747` | **INDIRECT** | `(stack, 0xfffffffffffffaac, 4)` | `(stack, 0xfffffffffffffaac, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x14a8747` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x14a8747` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x14a8747` | **INDIRECT** | `(stack, 0xfffffffffffffcc4, 4)` | `(stack, 0xfffffffffffffcc4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x14a8747` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x14a8747` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x14a8747` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x14a8747` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x14a8747` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x14a8747` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x14a8747` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x14a8747` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x14a8747` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x14a874f` | **COPY** | `(stack, 0xfffffffffffffdc8, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x14a8759` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x14a8760` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x14a876c` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x314, 4)` | Integer addition |
| | | | | | |
| 61 | `0x14a8775` | **CALL** | `` | `(ram, 0x14a264c, 8), (const, 0x2, 4), (register, 0x4, 4),...` | Direct function call |
| 62 | `0x14a8775` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x14a8775` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x14a8775` | **INDIRECT** | `(stack, 0xfffffffffffffaa8, 4)` | `(stack, 0xfffffffffffffaa8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x14a8775` | **INDIRECT** | `(stack, 0xfffffffffffffaac, 4)` | `(stack, 0xfffffffffffffaac, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x14a8775` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x14a8775` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x14a8775` | **INDIRECT** | `(stack, 0xfffffffffffffcc4, 4)` | `(stack, 0xfffffffffffffcc4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x14a8775` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x14a8775` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x14a8775` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x14a8775` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x14a8775` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x14a8775` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x14a8775` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x14a8775` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x14a8775` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x14a8783` | **INT_XOR** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffcc0, 4), (stack, 0xfffffffffffffdd...` | Bitwise exclusive OR |
| | | | | | |
| 79 | `0x14a8795` | **INT_XOR** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffcc4, 4), (stack, 0xfffffffffffffdd...` | Bitwise exclusive OR |
| | | | | | |
| 80 | `0x14a87ac` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x14a87b3` | **CALL** | `` | `(ram, 0x14b025c, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 82 | `0x14a87b3` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x14a87b3` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x14a87b3` | **INDIRECT** | `(stack, 0xfffffffffffffaa8, 4)` | `(stack, 0xfffffffffffffaa8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x14a87b3` | **INDIRECT** | `(stack, 0xfffffffffffffaac, 4)` | `(stack, 0xfffffffffffffaac, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x14a87b3` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x14a87b3` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x14a87b3` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(register, 0x8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x14a87b3` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(register, 0x0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x14a87b3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x14a87b3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x14a87b3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x14a87b3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x14a87b3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x14a87b3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x14a87c2` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 97 | `0x14a87c9` | **CALL** | `` | `(ram, 0x14b025c, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 98 | `0x14a87c9` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x14a87c9` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x14a87c9` | **INDIRECT** | `(stack, 0xfffffffffffffaa8, 4)` | `(stack, 0xfffffffffffffaa8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x14a87c9` | **INDIRECT** | `(stack, 0xfffffffffffffaac, 4)` | `(stack, 0xfffffffffffffaac, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x14a87c9` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x14a87c9` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x14a87c9` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x14a87c9` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x14a87c9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x14a87c9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x14a87c9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x14a87c9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x14a87c9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x14a87c9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x14a87d9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 113 | `0x14a87eb` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 114 | `0x14a87f4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14aa29c, 8), (const, 0x2, 4), (unique, 0x6800, 4)...` | Direct function call |
| 115 | `0x14a87f4` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x14a87f4` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x14a87f4` | **INDIRECT** | `(stack, 0xfffffffffffffaa8, 4)` | `(stack, 0xfffffffffffffaa8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x14a87f4` | **INDIRECT** | `(stack, 0xfffffffffffffaac, 4)` | `(stack, 0xfffffffffffffaac, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x14a87f4` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x14a87f4` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x14a87f4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x14a87f4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x14a87f4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x14a87f4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x14a87f4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x14a87f4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x14a87f4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x14a87f4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x14a8806` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 130 | `0x14a880d` | **CALL** | `` | `(ram, 0x14b025c, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 131 | `0x14a880d` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x14a880d` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x14a880d` | **INDIRECT** | `(stack, 0xfffffffffffffaa8, 4)` | `(stack, 0xfffffffffffffaa8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x14a880d` | **INDIRECT** | `(stack, 0xfffffffffffffaac, 4)` | `(stack, 0xfffffffffffffaac, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x14a880d` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x14a880d` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x14a880d` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x14a880d` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x14a880d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x14a880d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x14a880d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x14a880d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x14a880d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x14a880d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x14a881d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 146 | `0x14a8821` | **CBRANCH** | `` | `(ram, 0x14a882b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x14a882e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x14a8834` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x100002dd, 4), (const, 0x10, 4)` | Integer addition |
| 149 | `0x14a8834` | **CAST** | `(unique, 0x100002dd, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x14a883e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14a8a6c, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 151 | `0x14a883e` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x14a883e` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x14a883e` | **INDIRECT** | `(stack, 0xfffffffffffffaa8, 4)` | `(stack, 0xfffffffffffffaa8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x14a883e` | **INDIRECT** | `(stack, 0xfffffffffffffaac, 4)` | `(stack, 0xfffffffffffffaac, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x14a883e` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x14a883e` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x14a883e` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x14a883e` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x14a883e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x14a883e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x14a883e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x14a883e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x14a883e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x14a883e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x14a883e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x14a883e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x14a8846` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 168 | `0x14a8848` | **CBRANCH** | `` | `(ram, 0x14a890e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x14a8851` | **INT_ADD** | `(unique, 0x100002f5, 4)` | `(unique, 0x100002f1, 4), (const, 0xc, 4)` | Integer addition |
| 170 | `0x14a8851` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x14a8851` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 172 | `0x14a8851` | **CAST** | `(unique, 0x100002f1, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 173 | `0x14a8851` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x14a8855` | **CBRANCH** | `` | `(ram, 0x14a887a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x14a885a` | **INT_ADD** | `(unique, 0x100002fd, 4)` | `(unique, 0x100002f9, 4), (const, 0xc, 4)` | Integer addition |
| 176 | `0x14a885a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x14a885a` | **CAST** | `(unique, 0x100002f9, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 178 | `0x14a885a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x14a885e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b01ed, 8), (unique, 0x17200, 4)` | Direct function call |
| 180 | `0x14a885e` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x14a885e` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x14a885e` | **INDIRECT** | `(stack, 0xfffffffffffffaa8, 4)` | `(stack, 0xfffffffffffffaa8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x14a885e` | **INDIRECT** | `(stack, 0xfffffffffffffaac, 4)` | `(stack, 0xfffffffffffffaac, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x14a885e` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x14a885e` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x14a885e` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x14a885e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x14a885e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x14a885e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x14a885e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x14a885e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x14a885e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x14a885e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x14a885e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x14a8878` | **BRANCH** | `` | `(ram, 0x14a8884, 1)` | Unconditional jump to target address |
| | | | | | |
| 196 | `0x14a887a` | **COPY** | `(stack, 0xfffffffffffffcb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x14a8884` | **MULTIEQUAL** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (stack, 0xfffffffffffff99...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x14a8884` | **MULTIEQUAL** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (stack, 0xfffffffffffff99...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x14a8884` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaa8, 4)` | `(stack, 0xfffffffffffffaa8, 4), (stack, 0xfffffffffffffaa...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x14a8884` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaac, 4)` | `(stack, 0xfffffffffffffaac, 4), (stack, 0xfffffffffffffaa...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x14a8884` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffcb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x14a8884` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x14a8884` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x14a8884` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x14a8884` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x14a8884` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x14a8884` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x14a8884` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x14a8884` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x14a8884` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x14a8884` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x14a8884` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 213 | `0x14a8893` | **CALL** | `` | `(ram, 0x14a8afc, 8), (stack, 0xfffffffffffffff8, 4), (sta...` | Direct function call |
| 214 | `0x14a8893` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x14a8893` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x14a8893` | **INDIRECT** | `(stack, 0xfffffffffffffaa8, 4)` | `(stack, 0xfffffffffffffaa8, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x14a8893` | **INDIRECT** | `(stack, 0xfffffffffffffaac, 4)` | `(stack, 0xfffffffffffffaac, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x14a8893` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x14a8893` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x14a8893` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x14a8893` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x14a8893` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x14a8893` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x14a8893` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x14a8893` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x14a8893` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x14a8893` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x14a8893` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x14a8893` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 230 | `0x14a889e` | **INT_ADD** | `(unique, 0x10000305, 4)` | `(unique, 0x10000301, 4), (const, 0xc, 4)` | Integer addition |
| 231 | `0x14a889e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x14a889e` | **CAST** | `(unique, 0x10000301, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 233 | `0x14a889e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x14a88a1` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 235 | `0x14a88ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b01ed, 8), (register, 0x8, 4)` | Direct function call |
| 236 | `0x14a88ab` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x14a88ab` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x14a88ab` | **INDIRECT** | `(stack, 0xfffffffffffffaa8, 4)` | `(stack, 0xfffffffffffffaa8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x14a88ab` | **INDIRECT** | `(stack, 0xfffffffffffffaac, 4)` | `(stack, 0xfffffffffffffaac, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x14a88ab` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x14a88ab` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x14a88ab` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x14a88ab` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x14a88ab` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x14a88ab` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x14a88ab` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x14a88ab` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x14a88ab` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x14a88ab` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x14a88ab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x14a88ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 252 | `0x14a88cc` | **CALL** | `` | `(ram, 0x14b03bc, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| 253 | `0x14a88cc` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x14a88cc` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x14a88cc` | **INDIRECT** | `(stack, 0xfffffffffffffaa8, 4)` | `(stack, 0xfffffffffffffaa8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x14a88cc` | **INDIRECT** | `(stack, 0xfffffffffffffaac, 4)` | `(stack, 0xfffffffffffffaac, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x14a88cc` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x14a88cc` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x14a88cc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x14a88cc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x14a88cc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x14a88cc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x14a88cc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x14a88cc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x14a88cc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x14a88cc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x14a88cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x14a88cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 269 | `0x14a88d7` | **INT_ADD** | `(unique, 0x1000030d, 4)` | `(unique, 0x10000309, 4), (const, 0xc, 4)` | Integer addition |
| 270 | `0x14a88d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x14a88d7` | **CAST** | `(unique, 0x10000309, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 272 | `0x14a88d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x14a88e5` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000311, 4), (const, 0x10, 4)` | Integer addition |
| 274 | `0x14a88e5` | **CAST** | `(unique, 0x10000311, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x14a88e9` | **CALL** | `` | `(ram, 0x14b03bc, 8), (register, 0x4, 4), (stack, 0xffffff...` | Direct function call |
| 276 | `0x14a88e9` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x14a88e9` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x14a88e9` | **INDIRECT** | `(stack, 0xfffffffffffffaa8, 4)` | `(stack, 0xfffffffffffffaa8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x14a88e9` | **INDIRECT** | `(stack, 0xfffffffffffffaac, 4)` | `(stack, 0xfffffffffffffaac, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x14a88e9` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x14a88e9` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x14a88e9` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x14a88e9` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x14a88e9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x14a88e9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x14a88e9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x14a88e9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x14a88e9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x14a88e9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x14a88e9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x14a88e9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 292 | `0x14a8904` | **CALL** | `` | `(ram, 0x14b01e8, 8), (stack, 0xfffffffffffffcb8, 4)` | Direct function call |
| 293 | `0x14a8904` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x14a8904` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x14a8904` | **INDIRECT** | `(stack, 0xfffffffffffffaa8, 4)` | `(stack, 0xfffffffffffffaa8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x14a8904` | **INDIRECT** | `(stack, 0xfffffffffffffaac, 4)` | `(stack, 0xfffffffffffffaac, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x14a8904` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x14a8904` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x14a8904` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x14a8904` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x14a8904` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x14a8904` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x14a8904` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x14a8904` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x14a8904` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x14a8904` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x14a8904` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x14a8904` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 309 | `0x14a890c` | **BRANCH** | `` | `(ram, 0x14a8922, 1)` | Unconditional jump to target address |
| | | | | | |
| 310 | `0x14a8911` | **INT_ADD** | `(unique, 0x100002e5, 4)` | `(unique, 0x100002e1, 4), (const, 0x4, 4)` | Integer addition |
| 311 | `0x14a8911` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 4)` | Store value to memory address |
| 312 | `0x14a8911` | **CAST** | `(unique, 0x100002e1, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 313 | `0x14a8911` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x14a891b` | **INT_ADD** | `(unique, 0x100002ed, 4)` | `(unique, 0x100002e9, 4), (const, 0xc, 4)` | Integer addition |
| 315 | `0x14a891b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 316 | `0x14a891b` | **CAST** | `(unique, 0x100002e9, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 317 | `0x14a891b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x14a8922` | **COPY** | `(stack, 0xfffffffffffffaa0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 319 | `0x14a8922` | **MULTIEQUAL** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (stack, 0xfffffffffffff99...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x14a8922` | **MULTIEQUAL** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (stack, 0xfffffffffffff99...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x14a8922` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaa8, 4)` | `(stack, 0xfffffffffffffaa8, 4), (stack, 0xfffffffffffffaa...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x14a8922` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaac, 4)` | `(stack, 0xfffffffffffffaac, 4), (stack, 0xfffffffffffffaa...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x14a8922` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x14a8922` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x14a8922` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x14a8922` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x14a8922` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x14a8922` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x14a8922` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x14a8922` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x14a8922` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x14a8922` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x14a8922` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x14a8922` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 335 | `0x14a892c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffaa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 336 | `0x14a8933` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff998, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 337 | `0x14a893f` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x210, 4)` | Integer addition |
| | | | | | |
| 338 | `0x14a8948` | **CALL** | `` | `(ram, 0x14a264c, 8), (const, 0x2, 4), (register, 0x8, 4),...` | Direct function call |
| 339 | `0x14a8948` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x14a8948` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x14a8948` | **INDIRECT** | `(stack, 0xfffffffffffffaa0, 4)` | `(stack, 0xfffffffffffffaa0, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x14a8948` | **INDIRECT** | `(stack, 0xfffffffffffffaa8, 4)` | `(stack, 0xfffffffffffffaa8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x14a8948` | **INDIRECT** | `(stack, 0xfffffffffffffaac, 4)` | `(stack, 0xfffffffffffffaac, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x14a8948` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x14a8948` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x14a8948` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x14a8948` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x14a8948` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x14a8948` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x14a8948` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x14a8948` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x14a8948` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x14a8948` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x14a8948` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x14a8948` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 356 | `0x14a8950` | **COPY** | `(stack, 0xfffffffffffffaa0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x14a895a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffaa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 358 | `0x14a8961` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffaa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 359 | `0x14a896d` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x314, 4)` | Integer addition |
| | | | | | |
| 360 | `0x14a8976` | **CALL** | `` | `(ram, 0x14a264c, 8), (const, 0x2, 4), (register, 0x8, 4),...` | Direct function call |
| 361 | `0x14a8976` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x14a8976` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x14a8976` | **INDIRECT** | `(stack, 0xfffffffffffffaa0, 4)` | `(stack, 0xfffffffffffffaa0, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x14a8976` | **INDIRECT** | `(stack, 0xfffffffffffffaa8, 4)` | `(stack, 0xfffffffffffffaa8, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x14a8976` | **INDIRECT** | `(stack, 0xfffffffffffffaac, 4)` | `(stack, 0xfffffffffffffaac, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x14a8976` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x14a8976` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x14a8976` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x14a8976` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x14a8976` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x14a8976` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x14a8976` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x14a8976` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x14a8976` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x14a8976` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x14a8976` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x14a8976` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 378 | `0x14a8984` | **INT_XOR** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffff998, 4), (stack, 0xfffffffffffffaa...` | Bitwise exclusive OR |
| | | | | | |
| 379 | `0x14a8996` | **INT_XOR** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffff99c, 4), (stack, 0xfffffffffffffaa...` | Bitwise exclusive OR |
| | | | | | |
| 380 | `0x14a89ad` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff994, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 381 | `0x14a89b4` | **CALL** | `` | `(ram, 0x14b025c, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 382 | `0x14a89b4` | **INDIRECT** | `(stack, 0xfffffffffffffaa0, 4)` | `(stack, 0xfffffffffffffaa0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x14a89b4` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(register, 0x0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x14a89b4` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(register, 0x4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x14a89b4` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x14a89b4` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x14a89b4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x14a89b4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x14a89b4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x14a89b4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x14a89b4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x14a89b4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x14a89b4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x14a89b4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x14a89b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x14a89b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 397 | `0x14a89c3` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffaa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 398 | `0x14a89ca` | **CALL** | `` | `(ram, 0x14b025c, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 399 | `0x14a89ca` | **INDIRECT** | `(stack, 0xfffffffffffffaa0, 4)` | `(stack, 0xfffffffffffffaa0, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x14a89ca` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x14a89ca` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x14a89ca` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x14a89ca` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x14a89ca` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x14a89ca` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x14a89ca` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x14a89ca` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x14a89ca` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x14a89ca` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x14a89ca` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x14a89ca` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x14a89ca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x14a89ca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 414 | `0x14a89ec` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 415 | `0x14a89f5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14aa29c, 8), (const, 0x1, 4), (unique, 0x6800, 4)...` | Direct function call |
| 416 | `0x14a89f5` | **INDIRECT** | `(stack, 0xfffffffffffffaa0, 4)` | `(stack, 0xfffffffffffffaa0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x14a89f5` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x14a89f5` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x14a89f5` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x14a89f5` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x14a89f5` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x14a89f5` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x14a89f5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x14a89f5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x14a89f5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x14a89f5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x14a89f5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x14a89f5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x14a89f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x14a89f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 431 | `0x14a8a07` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 432 | `0x14a8a0e` | **CALL** | `` | `(ram, 0x14b025c, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 433 | `0x14a8a0e` | **INDIRECT** | `(stack, 0xfffffffffffffaa0, 4)` | `(stack, 0xfffffffffffffaa0, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x14a8a0e` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x14a8a0e` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x14a8a0e` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x14a8a0e` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x14a8a0e` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x14a8a0e` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x14a8a0e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x14a8a0e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x14a8a0e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x14a8a0e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x14a8a0e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x14a8a0e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x14a8a0e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x14a8a0e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 448 | `0x14a8a1e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 449 | `0x14a8a22` | **CBRANCH** | `` | `(ram, 0x14a8a3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 450 | `0x14a8a34` | **CALL** | `` | `(ram, 0x14b01e8, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 451 | `0x14a8a34` | **INDIRECT** | `(stack, 0xfffffffffffffaa0, 4)` | `(stack, 0xfffffffffffffaa0, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x14a8a34` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x14a8a34` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x14a8a34` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x14a8a34` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x14a8a34` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x14a8a34` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x14a8a34` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x14a8a34` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x14a8a34` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x14a8a34` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x14a8a34` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x14a8a34` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x14a8a34` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x14a8a34` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 466 | `0x14a8a3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 467 | `0x14a8a3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaa0, 4)` | `(stack, 0xfffffffffffffaa0, 4), (stack, 0xfffffffffffffaa...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x14a8a3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x14a8a3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x14a8a3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x14a8a3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x14a8a3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x14a8a3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x14a8a3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x14a8a3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x14a8a3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x14a8a3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x14a8a3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x14a8a3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x14a8a3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x14a8a3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 482 | `0x14a8a40` | **CBRANCH** | `` | `(ram, 0x14a8a5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 483 | `0x14a8a52` | **CALL** | `` | `(ram, 0x14b01e8, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 484 | `0x14a8a52` | **INDIRECT** | `(stack, 0xfffffffffffffaa0, 4)` | `(stack, 0xfffffffffffffaa0, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x14a8a52` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x14a8a52` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x14a8a52` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x14a8a52` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x14a8a52` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x14a8a52` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x14a8a52` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x14a8a52` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x14a8a52` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x14a8a52` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x14a8a52` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x14a8a52` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x14a8a52` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x14a8a52` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 499 | `0x14a8a5a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 500 | `0x14a8a5c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 501 | `0x14a8a5f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **INT_XOR** | Bitwise exclusive OR |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |