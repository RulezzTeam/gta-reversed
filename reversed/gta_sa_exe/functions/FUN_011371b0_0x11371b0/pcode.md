# P-code Listing: `FUN_011371b0`

> **Function:** `FUN_011371b0` | **Entry:** `0x11371b0` | **Total ops:** 708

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
| `FUN_01140a60` | `0x1140a60` | — | [method.md](../FUN_01140a60_0x1140a60/method.md) | No |
| `?` | `(ram, 0x1557952, 4)` | — | — | Yes |
| `__itoa` | `0x12aa729` | — | [method.md](../itoa_0x12aa729/method.md) | No |
| `__strnicmp` | `0x115d434` | — | [method.md](../strnicmp_0x115d434/method.md) | No |
| `FUN_01137690` | `0x1137690` | — | [method.md](../FUN_01137690_0x1137690/method.md) | No |
| `FUN_01140b60` | `0x1140b60` | — | [method.md](../FUN_01140b60_0x1140b60/method.md) | No |
| `FUN_011376b0` | `0x11376b0` | — | [method.md](../FUN_011376b0_0x11376b0/method.md) | No |
| `FUN_011376d0` | `0x11376d0` | — | [method.md](../FUN_011376d0_0x11376d0/method.md) | No |
| `__stricmp` | `0x12aa551` | — | [method.md](../stricmp_0x12aa551/method.md) | No |
| `_strncpy` | `0x115d310` | — | [method.md](../strncpy_0x115d310/method.md) | No |
| `_strncmp` | `0x115ce10` | — | [method.md](../strncmp_0x115ce10/method.md) | No |
| `_strcmp` | `0x115ce50` | — | [method.md](../strcmp_0x115ce50/method.md) | No |
| `FUN_0115b460` | `0x115b460` | — | [method.md](../FUN_0115b460_0x115b460/method.md) | No |
| `?` | `(ram, 0x1557946, 4)` | — | — | Yes |
| `FUN_01140b00` | `0x1140b00` | — | [method.md](../FUN_01140b00_0x1140b00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char * | char | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11371bd` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x11371d3` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x10000469, 4), (stack, 0x4, 4)` | Direct function call |
| 2 | `0x11371d3` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x11371d3` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x11371d3` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x11371d3` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x11371d3` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x11371d3` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x11371d3` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x11371d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x11371d3` | **PTRSUB** | `(unique, 0x10000469, 4)` | `(const, 0x0, 4), (const, 0x154372c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x11371da` | **CALL** | `(unique, 0x10000521, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 12 | `0x11371da` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x11371da` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x11371da` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x11371da` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x11371da` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x11371da` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x11371da` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x11371da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x11371da` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000521, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x11371e0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x11371e7` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 23 | `0x11371e7` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x11371e7` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x11371e7` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x11371e7` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x11371e7` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x11371e7` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x11371e7` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x11371e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x11371ef` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x11371fd` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x1137209` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155794e, 4), (const, 0x80000002, 4), (unique, 0x6...` | Indirect (virtual/computed) function call |
| 34 | `0x1137209` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1137209` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1137209` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1137209` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1137209` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1137209` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1137209` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1137209` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x113720f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x1137211` | **CBRANCH** | `` | `(ram, 0x1137689, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x113721d` | **CALL** | `` | `(ram, 0x1140a60, 8)` | Direct function call |
| 45 | `0x113721d` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x113721d` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x113721d` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x113721d` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x113721d` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x113721d` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x113721d` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x113721d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x1137222` | **COPY** | `(stack, 0xfffffffffffffbec, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x113722c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x1137233` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x1137246` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x1000046d, 4), (const, 0x0,...` | Direct function call |
| 57 | `0x1137246` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1137246` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1137246` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1137246` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1137246` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1137246` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1137246` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1137246` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1137246` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1137246` | **PTRSUB** | `(unique, 0x1000046d, 4)` | `(const, 0x0, 4), (const, 0x1543760, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x113724d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 68 | `0x113724d` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x113724d` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x113724d` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x113724d` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x113724d` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x113724d` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x113724d` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x113724d` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x113724d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x113725a` | **CALLIND** | `` | `(ram, 0x1557952, 4), (stack, 0xfffffffffffffbf0, 4), (reg...` | Indirect (virtual/computed) function call |
| 78 | `0x113725a` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x113725a` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x113725a` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x113725a` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x113725a` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x113725a` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x113725a` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x113725a` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x113725a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x1137260` | **COPY** | `(stack, 0xfffffffffffffbec, 4)` | `(const, 0x400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x113726a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 89 | `0x1137271` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff5cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 90 | `0x1137278` | **COPY** | `(stack, 0xffffffffffff317c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x113727a` | **COPY** | `(stack, 0xffffffffffff3178, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x113727e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff5c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x1137289` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12aa729, 8), (stack, 0xc, 4), (unique, 0x6800, 4)...` | Direct function call |
| 94 | `0x1137289` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1137289` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1137289` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1137289` | **INDIRECT** | `(stack, 0xffffffffffff3178, 4)` | `(stack, 0xffffffffffff3178, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1137289` | **INDIRECT** | `(stack, 0xffffffffffff317c, 4)` | `(stack, 0xffffffffffff317c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1137289` | **INDIRECT** | `(stack, 0xffffffffffff3180, 4)` | `(unique, 0x6800, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1137289` | **INDIRECT** | `(stack, 0xffffffffffff3184, 4)` | `(unique, 0x6800, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1137289` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1137289` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1137289` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1137289` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1137289` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1137289` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x1137299` | **CALLIND** | `` | `(ram, 0x1557952, 4), (stack, 0xfffffffffffffbf0, 4), (reg...` | Indirect (virtual/computed) function call |
| 108 | `0x1137299` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1137299` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1137299` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1137299` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1137299` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1137299` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1137299` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1137299` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1137299` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x11372a1` | **PTRSUB** | `(stack, 0xffffffffffff3168, 4)` | `(const, 0x0, 4), (const, 0x154376c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 118 | `0x11372ac` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x10000471, 4), (const, 0x5, 4)` | Direct function call |
| 119 | `0x11372ac` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x11372ac` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x11372ac` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x11372ac` | **INDIRECT** | `(stack, 0xffffffffffff3168, 4)` | `(stack, 0xffffffffffff3168, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x11372ac` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x11372ac` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x11372ac` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x11372ac` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x11372ac` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x11372ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x11372ac` | **PTRSUB** | `(unique, 0x10000471, 4)` | `(const, 0x0, 4), (const, 0x154376c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 130 | `0x11372b3` | **CALL** | `(unique, 0x10000525, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 131 | `0x11372b3` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x11372b3` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x11372b3` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x11372b3` | **INDIRECT** | `(stack, 0xffffffffffff3168, 4)` | `(stack, 0xffffffffffff3168, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x11372b3` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x11372b3` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x11372b3` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x11372b3` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x11372b3` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x11372b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x11372b3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000525, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x11372b9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff5cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 143 | `0x11372c0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d434, 8), (unique, 0x6800, 4), (register, 0x0,...` | Direct function call |
| 144 | `0x11372c0` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x11372c0` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x11372c0` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x11372c0` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x11372c0` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x11372c0` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x11372c0` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x11372c0` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x11372c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x11372c0` | **CAST** | `(unique, 0x10000529, 4)` | `(stack, 0xffffffffffff3168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x11372c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 155 | `0x11372ca` | **CBRANCH** | `` | `(ram, 0x1137330, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x11372d4` | **CALL** | `` | `(ram, 0x1137690, 8), (const, 0x5c, 4)` | Direct function call |
| 157 | `0x11372d4` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x11372d4` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x11372d4` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x11372d4` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x11372d4` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x11372d4` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x11372d4` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x11372d4` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x11372d4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x11372d9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff5cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 167 | `0x11372e6` | **CALL** | `` | `(ram, 0x1140b60, 8), (unique, 0x6800, 4)` | Direct function call |
| 168 | `0x11372e6` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x11372e6` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x11372e6` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x11372e6` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x11372e6` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x11372e6` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x11372e6` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x11372e6` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x11372e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x11372f1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11376b0, 8)` | Direct function call |
| 178 | `0x11372f1` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x11372f1` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x11372f1` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x11372f1` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x11372f1` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x11372f1` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x11372f1` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x11372f1` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x11372f1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x11372f6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 188 | `0x11372fc` | **INT_ADD** | `(unique, 0x10000531, 4)` | `(stack, 0x8, 4), (const, 0x681, 4)` | Integer addition |
| 189 | `0x11372fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 190 | `0x11372fc` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x11372fc` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x11372fc` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x11372fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000531, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x1137302` | **PTRSUB** | `(stack, 0xffffffffffff3168, 4)` | `(const, 0x0, 4), (const, 0x1543778, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 195 | `0x113730f` | **CALL** | `(unique, 0x10000535, 4)` | `(ram, 0x11376d0, 8), (const, 0x1, 4)` | Direct function call |
| 196 | `0x113730f` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x113730f` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x113730f` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x113730f` | **INDIRECT** | `(stack, 0xffffffffffff3168, 4)` | `(stack, 0xffffffffffff3168, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x113730f` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x113730f` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x113730f` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x113730f` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x113730f` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x113730f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x113730f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000535, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x1137315` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12aa551, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| 208 | `0x1137315` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x1137315` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x1137315` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x1137315` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x1137315` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x1137315` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x1137315` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x1137315` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x1137315` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x113731d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 218 | `0x113731f` | **CBRANCH** | `` | `(ram, 0x113732e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x1137324` | **INT_ADD** | `(unique, 0x10000539, 4)` | `(stack, 0x8, 4), (const, 0x685, 4)` | Integer addition |
| 220 | `0x1137324` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 221 | `0x1137324` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x1137324` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x1137324` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x1137324` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000539, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x1137333` | **INT_ADD** | `(unique, 0x1000052d, 4)` | `(stack, 0x8, 4), (const, 0x681, 4)` | Integer addition |
| 226 | `0x1137333` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 227 | `0x1137333` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x1137333` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x1137333` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x1137333` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000052d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x113733d` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4), (ram, 0x1557946...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x113733d` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4), (ram, 0x155794e...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x113733d` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4), (ram, 0x1557952...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x113733d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (stack, 0xfffffffffffff1b...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x113733d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (stack, 0xfffffffffffff1c...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x113733d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (stack, 0xfffffffffffff5c...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x113733d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x113733d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x113733d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 240 | `0x1137342` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff5cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 241 | `0x113734c` | **INT_ADD** | `(unique, 0x1000053d, 4)` | `(stack, 0x8, 4), (const, 0x6dd, 4)` | Integer addition |
| 242 | `0x113734c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000053d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x1137352` | **CALL** | `` | `(ram, 0x115d310, 8), (register, 0x0, 4), (unique, 0x6800,...` | Direct function call |
| 244 | `0x1137352` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1137352` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x1137352` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x1137352` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x1137352` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x1137352` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x1137352` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x1137352` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x1137352` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 253 | `0x113735a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff5cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 254 | `0x113736c` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x10000475, 4), (unique, 0x6...` | Direct function call |
| 255 | `0x113736c` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x113736c` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x113736c` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x113736c` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x113736c` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x113736c` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x113736c` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x113736c` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x113736c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x113736c` | **PTRSUB** | `(unique, 0x10000475, 4)` | `(const, 0x0, 4), (const, 0x1543784, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 265 | `0x1137373` | **CALL** | `(unique, 0x10000541, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 266 | `0x1137373` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x1137373` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x1137373` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x1137373` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x1137373` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x1137373` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x1137373` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x1137373` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x1137373` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x1137373` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000541, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x1137379` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 277 | `0x1137380` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 278 | `0x1137380` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x1137380` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x1137380` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x1137380` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x1137380` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x1137380` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x1137380` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x1137380` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x1137380` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 287 | `0x113738f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff5cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 288 | `0x1137396` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115ce10, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 289 | `0x1137396` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x1137396` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x1137396` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x1137396` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x1137396` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x1137396` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x1137396` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x1137396` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x1137396` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x1137396` | **PTRSUB** | `(unique, 0x10000479, 4)` | `(const, 0x0, 4), (const, 0x15437ac, 4)` | Pointer subtraction or struct field offset access |
| 299 | `0x1137396` | **CAST** | `(unique, 0x10000545, 4)` | `(unique, 0x10000479, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x113739e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 301 | `0x11373a0` | **CBRANCH** | `` | `(ram, 0x11373af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x11373a5` | **INT_ADD** | `(unique, 0x10000549, 4)` | `(stack, 0x8, 4), (const, 0x68d, 4)` | Integer addition |
| 303 | `0x11373a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 304 | `0x11373a5` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x11373a5` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x11373a5` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x11373a5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000549, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x11373af` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x11373af` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x11373af` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x11373af` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff5c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 312 | `0x11373bd` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 313 | `0x11373c9` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155794e, 4), (const, 0x80000002, 4), (unique, 0x6...` | Indirect (virtual/computed) function call |
| 314 | `0x11373c9` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x11373c9` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x11373c9` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x11373c9` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x11373c9` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x11373c9` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x11373c9` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x11373c9` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x11373c9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 323 | `0x11373cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 324 | `0x11373d1` | **CBRANCH** | `` | `(ram, 0x1137671, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x11373d7` | **COPY** | `(stack, 0xfffffffffffffbec, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 326 | `0x11373e1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 327 | `0x11373eb` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x69d, 4)` | Integer addition |
| | | | | | |
| 328 | `0x1137401` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x1000047d, 4), (const, 0x0,...` | Direct function call |
| 329 | `0x1137401` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x1137401` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x1137401` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x1137401` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x1137401` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x1137401` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x1137401` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x1137401` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x1137401` | **PTRSUB** | `(unique, 0x1000047d, 4)` | `(const, 0x0, 4), (const, 0x15437b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 338 | `0x1137408` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 339 | `0x1137408` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x1137408` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x1137408` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x1137408` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x1137408` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x1137408` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x1137408` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x1137408` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 347 | `0x1137415` | **CALLIND** | `` | `(ram, 0x1557952, 4), (stack, 0xfffffffffffff5c4, 4), (reg...` | Indirect (virtual/computed) function call |
| 348 | `0x1137415` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x1137415` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x1137415` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x1137415` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x1137415` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x1137415` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x1137415` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x1137415` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 356 | `0x113741b` | **COPY** | `(stack, 0xfffffffffffffbec, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x1137425` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 358 | `0x113742f` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x691, 4)` | Integer addition |
| | | | | | |
| 359 | `0x1137445` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x10000481, 4), (const, 0x0,...` | Direct function call |
| 360 | `0x1137445` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x1137445` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x1137445` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x1137445` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x1137445` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x1137445` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x1137445` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x1137445` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x1137445` | **PTRSUB** | `(unique, 0x10000481, 4)` | `(const, 0x0, 4), (const, 0x15437c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 369 | `0x113744c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 370 | `0x113744c` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x113744c` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x113744c` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x113744c` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x113744c` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x113744c` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x113744c` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x113744c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 378 | `0x1137459` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557952, 4), (stack, 0xfffffffffffff5c4, 4), (reg...` | Indirect (virtual/computed) function call |
| 379 | `0x1137459` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x1137459` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x1137459` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x1137459` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x1137459` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x1137459` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x1137459` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x1137459` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 387 | `0x1137465` | **COPY** | `(stack, 0xfffffffffffffbec, 4)` | `(const, 0x400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 388 | `0x113746f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 389 | `0x1137476` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 390 | `0x113748c` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x10000485, 4), (const, 0x0,...` | Direct function call |
| 391 | `0x113748c` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x113748c` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x113748c` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x113748c` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x113748c` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(register, 0x0, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x113748c` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x113748c` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x113748c` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x113748c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x113748c` | **PTRSUB** | `(unique, 0x10000485, 4)` | `(const, 0x0, 4), (const, 0x15437d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 401 | `0x1137493` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 402 | `0x1137493` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x1137493` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x1137493` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x1137493` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x1137493` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x1137493` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x1137493` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x1137493` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x1137493` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 411 | `0x11374a0` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557952, 4), (stack, 0xfffffffffffff5c4, 4), (reg...` | Indirect (virtual/computed) function call |
| 412 | `0x11374a0` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x11374a0` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x11374a0` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x11374a0` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x11374a0` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x11374a0` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x11374a0` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x11374a0` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x11374a0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 421 | `0x11374b1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 422 | `0x11374b8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115ce50, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 423 | `0x11374b8` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x11374b8` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x11374b8` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x11374b8` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x11374b8` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(register, 0x0, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x11374b8` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x11374b8` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x11374b8` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x11374b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x11374b8` | **PTRSUB** | `(unique, 0x10000489, 4)` | `(const, 0x0, 4), (const, 0x15437e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 433 | `0x11374c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 434 | `0x11374c2` | **CBRANCH** | `` | `(ram, 0x11374d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 435 | `0x11374c7` | **INT_ADD** | `(unique, 0x1000054d, 4)` | `(stack, 0x8, 4), (const, 0x685, 4)` | Integer addition |
| 436 | `0x11374c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 437 | `0x11374c7` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x11374c7` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x11374c7` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x11374c7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000054d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 441 | `0x11374d1` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x11374d1` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x11374d1` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 444 | `0x11374d6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff1c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 445 | `0x11374dd` | **CALL** | `` | `(ram, 0x115b460, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 446 | `0x11374dd` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x11374dd` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x11374dd` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x11374dd` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x11374dd` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x11374dd` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x11374dd` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x11374dd` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x11374dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x11374dd` | **PTRSUB** | `(unique, 0x1000048d, 4)` | `(const, 0x0, 4), (const, 0x154380f, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 456 | `0x11374e5` | **COPY** | `(stack, 0xfffffffffffffbec, 4)` | `(const, 0x400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 457 | `0x11374ef` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 458 | `0x11374f6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff1c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 459 | `0x113750c` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x10000491, 4), (const, 0x0,...` | Direct function call |
| 460 | `0x113750c` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x113750c` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x113750c` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x113750c` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x113750c` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x113750c` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x113750c` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x113750c` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x113750c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x113750c` | **PTRSUB** | `(unique, 0x10000491, 4)` | `(const, 0x0, 4), (const, 0x1543810, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 470 | `0x1137513` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 471 | `0x1137513` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x1137513` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x1137513` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x1137513` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x1137513` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x1137513` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x1137513` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x1137513` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x1137513` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 480 | `0x1137520` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557952, 4), (stack, 0xfffffffffffff5c4, 4), (reg...` | Indirect (virtual/computed) function call |
| 481 | `0x1137520` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x1137520` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x1137520` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x1137520` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x1137520` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x1137520` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x1137520` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x1137520` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x1137520` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 490 | `0x1137526` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 491 | `0x1137528` | **CBRANCH** | `` | `(ram, 0x1137664, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 492 | `0x113752e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff1c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 493 | `0x1137540` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x10000495, 4), (unique, 0x6...` | Direct function call |
| 494 | `0x1137540` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x1137540` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x1137540` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x1137540` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x1137540` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x1137540` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x1137540` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x1137540` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x1137540` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x1137540` | **PTRSUB** | `(unique, 0x10000495, 4)` | `(const, 0x0, 4), (const, 0x154381c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 504 | `0x1137547` | **CALL** | `(unique, 0x10000551, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 505 | `0x1137547` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x1137547` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x1137547` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x1137547` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x1137547` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x1137547` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x1137547` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x1137547` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x1137547` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x1137547` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000551, 4)` | Type cast without changing bit representation |
| | | | | | |
| 515 | `0x113754d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 516 | `0x1137554` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 517 | `0x1137554` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x1137554` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x1137554` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x1137554` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x1137554` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x1137554` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x1137554` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x1137554` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x1137554` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 526 | `0x113755c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff1bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 527 | `0x113756a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 528 | `0x1137576` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155794e, 4), (const, 0x80000002, 4), (unique, 0x6...` | Indirect (virtual/computed) function call |
| 529 | `0x1137576` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x1137576` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x1137576` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x1137576` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x1137576` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x1137576` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x1137576` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x1137576` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x1137576` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 538 | `0x113757c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 539 | `0x113757e` | **CBRANCH** | `` | `(ram, 0x1137664, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 540 | `0x1137584` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 541 | `0x1137588` | **CBRANCH** | `` | `(ram, 0x1137657, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 542 | `0x113758e` | **COPY** | `(stack, 0xfffffffffffffbec, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 543 | `0x1137598` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 544 | `0x11375a2` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x481, 4)` | Integer addition |
| | | | | | |
| 545 | `0x11375b7` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x10000499, 4), (const, 0x0,...` | Direct function call |
| 546 | `0x11375b7` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x11375b7` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x11375b7` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x11375b7` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x11375b7` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x11375b7` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x11375b7` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x11375b7` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x11375b7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x11375b7` | **PTRSUB** | `(unique, 0x10000499, 4)` | `(const, 0x0, 4), (const, 0x1543850, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 556 | `0x11375be` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 557 | `0x11375be` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x11375be` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x11375be` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x11375be` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x11375be` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x11375be` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x11375be` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x11375be` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x11375be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 566 | `0x11375cb` | **CALLIND** | `` | `(ram, 0x1557952, 4), (stack, 0xfffffffffffff1bc, 4), (reg...` | Indirect (virtual/computed) function call |
| 567 | `0x11375cb` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x11375cb` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x11375cb` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x11375cb` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x11375cb` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x11375cb` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x11375cb` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x11375cb` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x11375cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 576 | `0x11375d1` | **COPY** | `(stack, 0xfffffffffffffbec, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 577 | `0x11375db` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 578 | `0x11375e5` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x581, 4)` | Integer addition |
| | | | | | |
| 579 | `0x11375fa` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x1000049d, 4), (const, 0x0,...` | Direct function call |
| 580 | `0x11375fa` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x11375fa` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x11375fa` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x11375fa` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x11375fa` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x11375fa` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x11375fa` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x11375fa` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x11375fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x11375fa` | **PTRSUB** | `(unique, 0x1000049d, 4)` | `(const, 0x0, 4), (const, 0x154385c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 590 | `0x1137601` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 591 | `0x1137601` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x1137601` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x1137601` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x1137601` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x1137601` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x1137601` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x1137601` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x1137601` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x1137601` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 600 | `0x113760e` | **CALLIND** | `` | `(ram, 0x1557952, 4), (stack, 0xfffffffffffff1bc, 4), (reg...` | Indirect (virtual/computed) function call |
| 601 | `0x113760e` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x113760e` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x113760e` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x113760e` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x113760e` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x113760e` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x113760e` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x113760e` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x113760e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 610 | `0x1137614` | **COPY** | `(stack, 0xfffffffffffffbec, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 611 | `0x113761e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 612 | `0x1137628` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x181, 4)` | Integer addition |
| | | | | | |
| 613 | `0x113763d` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x100004a1, 4), (const, 0x0,...` | Direct function call |
| 614 | `0x113763d` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x113763d` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x113763d` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x113763d` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x113763d` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x113763d` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x113763d` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x113763d` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x113763d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x113763d` | **PTRSUB** | `(unique, 0x100004a1, 4)` | `(const, 0x0, 4), (const, 0x154386c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 624 | `0x1137644` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 625 | `0x1137644` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x1137644` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x1137644` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x1137644` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x1137644` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x1137644` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x1137644` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x1137644` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x1137644` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 634 | `0x1137651` | **CALLIND** | `` | `(ram, 0x1557952, 4), (stack, 0xfffffffffffff1bc, 4), (reg...` | Indirect (virtual/computed) function call |
| 635 | `0x1137651` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x1137651` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x1137651` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x1137651` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x1137651` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x1137651` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x1137651` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x1137651` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x1137651` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 644 | `0x1137657` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x1137657` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x1137657` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x1137657` | **MULTIEQUAL** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (stack, 0xfffffffffffff1b...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x1137657` | **MULTIEQUAL** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (stack, 0xfffffffffffff1c...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x1137657` | **MULTIEQUAL** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (stack, 0xfffffffffffff5c...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x1137657` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x1137657` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x1137657` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 653 | `0x113765e` | **CALLIND** | `` | `(ram, 0x1557946, 4), (stack, 0xfffffffffffff1bc, 4)` | Indirect (virtual/computed) function call |
| 654 | `0x113765e` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x113765e` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x113765e` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x113765e` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x113765e` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x113765e` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x113765e` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x113765e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 662 | `0x1137664` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4), (ram, 0x1557946...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x1137664` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4), (ram, 0x155794e...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x1137664` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4), (ram, 0x1557952...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x1137664` | **MULTIEQUAL** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (stack, 0xfffffffffffff1c...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x1137664` | **MULTIEQUAL** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (stack, 0xfffffffffffff5c...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x1137664` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x1137664` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x1137664` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 670 | `0x113766b` | **CALLIND** | `` | `(ram, 0x1557946, 4), (stack, 0xfffffffffffff5c4, 4)` | Indirect (virtual/computed) function call |
| 671 | `0x113766b` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x113766b` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x113766b` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x113766b` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x113766b` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x113766b` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x113766b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 678 | `0x1137671` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x1137671` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x1137671` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x1137671` | **MULTIEQUAL** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (stack, 0xfffffffffffff1c...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x1137671` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x1137671` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x1137671` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 685 | `0x1137678` | **CALLIND** | `` | `(ram, 0x1557946, 4), (stack, 0xfffffffffffffbf0, 4)` | Indirect (virtual/computed) function call |
| 686 | `0x1137678` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x1137678` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x1137678` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x1137678` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x1137678` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x1137678` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 692 | `0x1137684` | **CALL** | `` | `(ram, 0x1140b00, 8)` | Direct function call |
| 693 | `0x1137684` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x1137684` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x1137684` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x1137684` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x1137684` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x1137684` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 699 | `0x1137689` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 700 | `0x1137689` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x1137689` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x1137689` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x1137689` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 704 | `0x113768f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 705 | `0x113768f` | **COPY** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4)` | Direct copy/assignment of a value |
| 706 | `0x113768f` | **COPY** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4)` | Direct copy/assignment of a value |
| 707 | `0x113768f` | **COPY** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4)` | Direct copy/assignment of a value |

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
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |