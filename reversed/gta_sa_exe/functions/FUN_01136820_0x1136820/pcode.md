# P-code Listing: `FUN_01136820`

> **Function:** `FUN_01136820` | **Entry:** `0x1136820` | **Total ops:** 169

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
| `_sprintf` | `0x115affb` | — | [method.md](../sprintf_0x115affb/method.md) | No |
| `?` | `(ram, 0x155794e, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557952, 4)` | — | — | Yes |
| `FUN_0115b460` | `0x115b460` | — | [method.md](../FUN_0115b460_0x115b460/method.md) | No |
| `?` | `(ram, 0x1557946, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char * | char | — |
| int | int | — |
| int[2] | int[2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x113682d` | **COPY** | `(stack, 0xfffffffffffff7f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1136837` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x113684d` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x10000135, 4), (stack, 0x4, 4)` | Direct function call |
| 3 | `0x113684d` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x113684d` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x113684d` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x113684d` | **INDIRECT** | `(stack, 0xffffffffffffe7e0, 4)` | `(stack, 0xffffffffffffe7e0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x113684d` | **INDIRECT** | `(stack, 0xffffffffffffe7e4, 4)` | `(stack, 0xffffffffffffe7e4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x113684d` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x113684d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x113684d` | **PTRSUB** | `(unique, 0x10000135, 4)` | `(const, 0x0, 4), (const, 0x1543598, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x1136854` | **CALL** | `(unique, 0x10000199, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 12 | `0x1136854` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1136854` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1136854` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1136854` | **INDIRECT** | `(stack, 0xffffffffffffe7e0, 4)` | `(stack, 0xffffffffffffe7e0, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1136854` | **INDIRECT** | `(stack, 0xffffffffffffe7e4, 4)` | `(stack, 0xffffffffffffe7e4, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1136854` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1136854` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1136854` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x113685a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff7f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x1136861` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 22 | `0x1136861` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1136861` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1136861` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1136861` | **INDIRECT** | `(stack, 0xffffffffffffe7e0, 4)` | `(stack, 0xffffffffffffe7e0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1136861` | **INDIRECT** | `(stack, 0xffffffffffffe7e4, 4)` | `(stack, 0xffffffffffffe7e4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1136861` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1136861` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x1136869` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x1136874` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff7f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x1136880` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155794e, 4), (const, 0x80000006, 4), (unique, 0x6...` | Indirect (virtual/computed) function call |
| 32 | `0x1136880` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1136880` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1136880` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1136880` | **INDIRECT** | `(stack, 0xffffffffffffe7e0, 4)` | `(stack, 0xffffffffffffe7e0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1136880` | **INDIRECT** | `(stack, 0xffffffffffffe7e4, 4)` | `(stack, 0xffffffffffffe7e4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1136880` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1136880` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x1136886` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x1136888` | **CBRANCH** | `` | `(ram, 0x1136977, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x113688e` | **COPY** | `(stack, 0xffffffffffffe7e8, 4)` | `(const, 0x1000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x1136898` | **PTRSUB** | `(unique, 0x1000018d, 4)` | `(register, 0x10, 4), (const, 0xffffe7e4, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x1136898` | **PTRADD** | `(unique, 0x10000181, 4)` | `(unique, 0x1000018d, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x113689f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe7ec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x11368b3` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557952, 4), (stack, 0xfffffffffffffff8, 4), (uni...` | Indirect (virtual/computed) function call |
| 46 | `0x11368b3` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x11368b3` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x11368b3` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x11368b3` | **INDIRECT** | `(stack, 0xffffffffffffe7e0, 4)` | `(stack, 0xffffffffffffe7e0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x11368b3` | **INDIRECT** | `(stack, 0xffffffffffffe7e4, 4)` | `(stack, 0xffffffffffffe7e4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x11368b3` | **INDIRECT** | `(stack, 0xffffffffffffe7e8, 4)` | `(stack, 0xffffffffffffe7e8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x11368b3` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x11368b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x11368b3` | **PTRSUB** | `(unique, 0x10000139, 4)` | `(const, 0x0, 4), (const, 0x15435b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x11368b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x11368bb` | **CBRANCH** | `` | `(ram, 0x113696d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x11368c1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe7ec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x11368cc` | **CALL** | `` | `(ram, 0x115b460, 8), (stack, 0xc, 4), (unique, 0x6800, 4)` | Direct function call |
| 59 | `0x11368cc` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x11368cc` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x11368cc` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x11368cc` | **INDIRECT** | `(stack, 0xffffffffffffe7e4, 4)` | `(stack, 0xffffffffffffe7e4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x11368cc` | **INDIRECT** | `(stack, 0xffffffffffffe7e8, 4)` | `(stack, 0xffffffffffffe7e8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x11368cc` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x11368cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x11368d4` | **COPY** | `(stack, 0xffffffffffffe7e0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x11368de` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe7e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 68 | `0x11368e5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe7e4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x11368fb` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x1000013d, 4), (const, 0x0,...` | Direct function call |
| 70 | `0x11368fb` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x11368fb` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x11368fb` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x11368fb` | **INDIRECT** | `(stack, 0xffffffffffffe7e0, 4)` | `(stack, 0xffffffffffffe7e0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x11368fb` | **INDIRECT** | `(stack, 0xffffffffffffe7e4, 4)` | `(stack, 0xffffffffffffe7e4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x11368fb` | **INDIRECT** | `(stack, 0xffffffffffffe7e8, 4)` | `(stack, 0xffffffffffffe7e8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x11368fb` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x11368fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x11368fb` | **PTRSUB** | `(unique, 0x1000013d, 4)` | `(const, 0x0, 4), (const, 0x15435c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x1136902` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 80 | `0x1136902` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1136902` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1136902` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1136902` | **INDIRECT** | `(stack, 0xffffffffffffe7e0, 4)` | `(stack, 0xffffffffffffe7e0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1136902` | **INDIRECT** | `(stack, 0xffffffffffffe7e4, 4)` | `(stack, 0xffffffffffffe7e4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1136902` | **INDIRECT** | `(stack, 0xffffffffffffe7e8, 4)` | `(stack, 0xffffffffffffe7e8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1136902` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1136902` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x113690c` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557952, 4), (stack, 0xfffffffffffffff8, 4), (reg...` | Indirect (virtual/computed) function call |
| 89 | `0x113690c` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x113690c` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x113690c` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x113690c` | **INDIRECT** | `(stack, 0xffffffffffffe7e0, 4)` | `(stack, 0xffffffffffffe7e0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x113690c` | **INDIRECT** | `(stack, 0xffffffffffffe7e4, 4)` | `(stack, 0xffffffffffffe7e4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x113690c` | **INDIRECT** | `(stack, 0xffffffffffffe7e8, 4)` | `(stack, 0xffffffffffffe7e8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x113690c` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x113690c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x1136912` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 98 | `0x1136914` | **CBRANCH** | `` | `(ram, 0x113696d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x1136916` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x113691a` | **CBRANCH** | `` | `(ram, 0x113693f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x113691c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffe7e4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 102 | `0x1136923` | **CBRANCH** | `` | `(ram, 0x113693f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x1136935` | **CALL** | `` | `(ram, 0x115affb, 8), (stack, 0x8, 4), (unique, 0x10000141...` | Direct function call |
| 104 | `0x1136935` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1136935` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1136935` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1136935` | **INDIRECT** | `(stack, 0xffffffffffffe7e0, 4)` | `(stack, 0xffffffffffffe7e0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1136935` | **INDIRECT** | `(stack, 0xffffffffffffe7e8, 4)` | `(stack, 0xffffffffffffe7e8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1136935` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1136935` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1136935` | **PTRSUB** | `(unique, 0x10000141, 4)` | `(const, 0x0, 4), (const, 0x15435d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 112 | `0x113693d` | **BRANCH** | `` | `(ram, 0x1136963, 1)` | Unconditional jump to target address |
| | | | | | |
| 113 | `0x113694a` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x10000145, 4)` | Direct function call |
| 114 | `0x113694a` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x113694a` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x113694a` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x113694a` | **INDIRECT** | `(stack, 0xffffffffffffe7e0, 4)` | `(stack, 0xffffffffffffe7e0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x113694a` | **INDIRECT** | `(stack, 0xffffffffffffe7e8, 4)` | `(stack, 0xffffffffffffe7e8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x113694a` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x113694a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x113694a` | **PTRSUB** | `(unique, 0x10000145, 4)` | `(const, 0x0, 4), (const, 0x15435d4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 122 | `0x1136951` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 123 | `0x1136951` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1136951` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1136951` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1136951` | **INDIRECT** | `(stack, 0xffffffffffffe7e0, 4)` | `(stack, 0xffffffffffffe7e0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1136951` | **INDIRECT** | `(stack, 0xffffffffffffe7e8, 4)` | `(stack, 0xffffffffffffe7e8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1136951` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1136951` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x113695b` | **CALL** | `` | `(ram, 0x115b460, 8), (stack, 0x8, 4), (register, 0x0, 4)` | Direct function call |
| 131 | `0x113695b` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x113695b` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x113695b` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x113695b` | **INDIRECT** | `(stack, 0xffffffffffffe7e0, 4)` | `(stack, 0xffffffffffffe7e0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x113695b` | **INDIRECT** | `(stack, 0xffffffffffffe7e8, 4)` | `(stack, 0xffffffffffffe7e8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x113695b` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x113695b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x1136963` | **COPY** | `(stack, 0xfffffffffffff7f0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 139 | `0x1136963` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x1136963` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x1136963` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x1136963` | **MULTIEQUAL** | `(stack, 0xffffffffffffe7e0, 4)` | `(stack, 0xffffffffffffe7e0, 4), (stack, 0xffffffffffffe7e...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x1136963` | **MULTIEQUAL** | `(stack, 0xffffffffffffe7e8, 4)` | `(stack, 0xffffffffffffe7e8, 4), (stack, 0xffffffffffffe7e...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x1136963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 145 | `0x113696d` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4), (ram, 0x1557946...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x113696d` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4), (ram, 0x155794e...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x113696d` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4), (ram, 0x1557952...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x113696d` | **MULTIEQUAL** | `(stack, 0xffffffffffffe7e0, 4)` | `(stack, 0xffffffffffffe7e0, 4), (stack, 0xffffffffffffe7e...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x113696d` | **MULTIEQUAL** | `(stack, 0xffffffffffffe7e8, 4)` | `(stack, 0xffffffffffffe7e8, 4), (stack, 0xffffffffffffe7e...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x113696d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (stack, 0xfffffffffffff7f...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x113696d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 152 | `0x1136971` | **CALLIND** | `` | `(ram, 0x1557946, 4), (stack, 0xfffffffffffffff8, 4)` | Indirect (virtual/computed) function call |
| 153 | `0x1136971` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1136971` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x1136971` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x1136971` | **INDIRECT** | `(stack, 0xffffffffffffe7e0, 4)` | `(stack, 0xffffffffffffe7e0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1136971` | **INDIRECT** | `(stack, 0xffffffffffffe7e8, 4)` | `(stack, 0xffffffffffffe7e8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x1136971` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x1136971` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x1136977` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffff7f0, 4)` | Direct copy/assignment of a value |
| 161 | `0x1136977` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x1136977` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x1136977` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x1136977` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (stack, 0xfffffffffffff7f...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x1136980` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 166 | `0x1136980` | **COPY** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4)` | Direct copy/assignment of a value |
| 167 | `0x1136980` | **COPY** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4)` | Direct copy/assignment of a value |
| 168 | `0x1136980` | **COPY** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |