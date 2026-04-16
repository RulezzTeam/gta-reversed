# P-code Listing: `FUN_01137710`

> **Function:** `FUN_01137710` | **Entry:** `0x1137710` | **Total ops:** 639

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `?` | `(ram, 0x155783a, 4)` | — | — | Yes |
| `FUN_00d44440` | `0xd44440` | — | [method.md](../FUN_00d44440_0xd44440/method.md) | No |
| `FUN_00d446c0` | `0xd446c0` | — | [method.md](../FUN_00d446c0_0xd446c0/method.md) | No |
| `_sprintf` | `0x115affb` | — | [method.md](../sprintf_0x115affb/method.md) | No |
| `?` | `(ram, 0x155794e, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557952, 4)` | — | — | Yes |
| `FUN_012a46b0` | `0x12a46b0` | — | [method.md](../FUN_012a46b0_0x12a46b0/method.md) | No |
| `FUN_0115b460` | `0x115b460` | — | [method.md](../FUN_0115b460_0x115b460/method.md) | No |
| `FUN_011371b0` | `0x11371b0` | — | [method.md](../FUN_011371b0_0x11371b0/method.md) | No |
| `FUN_01135b20` | `0x1135b20` | — | [method.md](../FUN_01135b20_0x1135b20/method.md) | No |
| `FUN_0115cf00` | `0x115cf00` | — | [method.md](../FUN_0115cf00_0x115cf00/method.md) | No |
| `FUN_0115b470` | `0x115b470` | — | [method.md](../FUN_0115b470_0x115b470/method.md) | No |
| `?` | `(ram, 0x1557946, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1137718` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x113771d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x113771d` | **COPY** | `(stack, 0xfffffffffffffdeb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1137728` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x113772f` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 4 | `0x113772f` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x113772f` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x113772f` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x113772f` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x113772f` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x113772f` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x113772f` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x113772f` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x113772f` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 1)` | `(stack, 0xfffffffffffffdf0, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x113772f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x1137737` | **COPY** | `(stack, 0xfffffffffffffdec, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x1137741` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x1137748` | **COPY** | `(stack, 0xfffffffffffffff7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x113774e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x1137754` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x1137768` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155783a, 4), (stack, 0x4, 4), (const, 0x41018, 4)...` | Indirect (virtual/computed) function call |
| 20 | `0x1137768` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1137768` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1137768` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1137768` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1137768` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1137768` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1137768` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1137768` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1137768` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1137768` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 1)` | `(stack, 0xfffffffffffffdf0, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1137768` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1137768` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x113776e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x1137770` | **CBRANCH** | `` | `(ram, 0x113777d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x1137778` | **COPY** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffdf0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x113777d` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x113777f` | **BRANCH** | `` | `(ram, 0x1137aed, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x1137784` | **INT_SEXT** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffdf0, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 38 | `0x1137794` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x100002b0, 4), (register, 0...` | Direct function call |
| 39 | `0x1137794` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1137794` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1137794` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1137794` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1137794` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1137794` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1137794` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1137794` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1137794` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1137794` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1137794` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1137794` | **PTRSUB** | `(unique, 0x100002b0, 4)` | `(const, 0x0, 4), (const, 0x154387c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x113779b` | **CALL** | `(unique, 0x10000330, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 52 | `0x113779b` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x113779b` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x113779b` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x113779b` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x113779b` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x113779b` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x113779b` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x113779b` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x113779b` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x113779b` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x113779b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x113779b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000330, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x11377a1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x11377a8` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 66 | `0x11377a8` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x11377a8` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x11377a8` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x11377a8` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x11377a8` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x11377a8` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x11377a8` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x11377a8` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x11377a8` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x11377a8` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x11377a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x11377b0` | **COPY** | `(stack, 0xfffffffffffffde4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x11377ba` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffde4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x11377c8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x11377d4` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155794e, 4), (const, 0x80000002, 4), (unique, 0x6...` | Indirect (virtual/computed) function call |
| 81 | `0x11377d4` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x11377d4` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x11377d4` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x11377d4` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x11377d4` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x11377d4` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x11377d4` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x11377d4` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x11377d4` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x11377d4` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x11377d4` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x11377d4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x11377da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x11377dc` | **CBRANCH** | `` | `(ram, 0x1137ae6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x11377e2` | **COPY** | `(stack, 0xfffffffffffffde0, 4)` | `(const, 0x200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x11377ec` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffde0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 97 | `0x11377f3` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 98 | `0x1137809` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x100002b4, 4), (const, 0x0,...` | Direct function call |
| 99 | `0x1137809` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1137809` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1137809` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1137809` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1137809` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1137809` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1137809` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1137809` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1137809` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1137809` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1137809` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1137809` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1137809` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1137809` | **PTRSUB** | `(unique, 0x100002b4, 4)` | `(const, 0x0, 4), (const, 0x15438a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 113 | `0x1137810` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 114 | `0x1137810` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1137810` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1137810` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1137810` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1137810` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1137810` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1137810` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1137810` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1137810` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1137810` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1137810` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1137810` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1137810` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x113781d` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557952, 4), (stack, 0xfffffffffffffde4, 4), (reg...` | Indirect (virtual/computed) function call |
| 128 | `0x113781d` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x113781d` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x113781d` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x113781d` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x113781d` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x113781d` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x113781d` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x113781d` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x113781d` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x113781d` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x113781d` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x113781d` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x113781d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x1137823` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x1137825` | **CBRANCH** | `` | `(ram, 0x11379ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x113782b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 144 | `0x113783d` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x100002b8, 4), (unique, 0x6...` | Direct function call |
| 145 | `0x113783d` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x113783d` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x113783d` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x113783d` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x113783d` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x113783d` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x113783d` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x113783d` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x113783d` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x113783d` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x113783d` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x113783d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x113783d` | **PTRSUB** | `(unique, 0x100002b8, 4)` | `(const, 0x0, 4), (const, 0x15438b4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 158 | `0x1137844` | **CALL** | `(unique, 0x10000334, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 159 | `0x1137844` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x1137844` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x1137844` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x1137844` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x1137844` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1137844` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x1137844` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x1137844` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1137844` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x1137844` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1137844` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1137844` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1137844` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000334, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x113784a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 173 | `0x1137851` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 174 | `0x1137851` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x1137851` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x1137851` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x1137851` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x1137851` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x1137851` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x1137851` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x1137851` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x1137851` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x1137851` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x1137851` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x1137851` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x1137859` | **COPY** | `(stack, 0xfffffffffffffbd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x1137863` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 188 | `0x1137871` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 189 | `0x113787d` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155794e, 4), (const, 0x80000002, 4), (unique, 0x6...` | Indirect (virtual/computed) function call |
| 190 | `0x113787d` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x113787d` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x113787d` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x113787d` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x113787d` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x113787d` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x113787d` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x113787d` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x113787d` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x113787d` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x113787d` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x113787d` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x113787d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x1137883` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 204 | `0x1137885` | **CBRANCH** | `` | `(ram, 0x11379ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x113788b` | **COPY** | `(stack, 0xfffffffffffffde0, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x1137895` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffde0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 207 | `0x113789c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 208 | `0x11378b2` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x100002bc, 4), (const, 0x0,...` | Direct function call |
| 209 | `0x11378b2` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x11378b2` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x11378b2` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x11378b2` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x11378b2` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x11378b2` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x11378b2` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x11378b2` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x11378b2` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x11378b2` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x11378b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x11378b2` | **PTRSUB** | `(unique, 0x100002bc, 4)` | `(const, 0x0, 4), (const, 0x15438e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 221 | `0x11378b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 222 | `0x11378b9` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x11378b9` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x11378b9` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x11378b9` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x11378b9` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x11378b9` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x11378b9` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x11378b9` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x11378b9` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x11378b9` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x11378b9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x11378c6` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557952, 4), (stack, 0xfffffffffffffbd0, 4), (reg...` | Indirect (virtual/computed) function call |
| 234 | `0x11378c6` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x11378c6` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x11378c6` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x11378c6` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x11378c6` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x11378c6` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x11378c6` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x11378c6` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x11378c6` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x11378c6` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x11378c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 245 | `0x11378cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 246 | `0x11378ce` | **CBRANCH** | `` | `(ram, 0x11378f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x11378d0` | **COPY** | `(stack, 0xfffffffffffffdeb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x11378d7` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 249 | `0x11378de` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a46b0, 8), (unique, 0x6800, 4)` | Direct function call |
| 250 | `0x11378de` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x11378de` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x11378de` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x11378de` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x11378de` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x11378de` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x11378de` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x11378de` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x11378de` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x11378de` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x11378de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 261 | `0x11378ea` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x381, 4)` | Integer addition |
| | | | | | |
| 262 | `0x11378f1` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x8, 4), (register, 0x0, 4)` | Direct function call |
| 263 | `0x11378f1` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x11378f1` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x11378f1` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x11378f1` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x11378f1` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x11378f1` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x11378f1` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x11378f1` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x11378f1` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x11378f1` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x11378f1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x11378f9` | **COPY** | `(stack, 0xfffffffffffffbcc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 275 | `0x11378f9` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x11378f9` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x11378f9` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x11378f9` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x11378f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x11378f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x11378f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x11378f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x11378f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x11378f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x11378f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 286 | `0x1137903` | **COPY** | `(stack, 0xfffffffffffffbc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x113790d` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x113790d` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x113790d` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x113790d` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x113790d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x113790d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x113790d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x113790d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x113790d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x113790d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x113790d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x113790d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x113790d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 300 | `0x1137919` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffbc8, 4), (stack, 0xfffffffffffffbc...` | Signed integer less-than (<) |
| 301 | `0x1137919` | **CBRANCH** | `` | `(ram, 0x113794c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x1137926` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 303 | `0x113792d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11371b0, 8), (unique, 0x6800, 4), (stack, 0x8, 4)...` | Direct function call |
| 304 | `0x113792d` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x113792d` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x113792d` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x113792d` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x113792d` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x113792d` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x113792d` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x113792d` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x113792d` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x113792d` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x113792d` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x113792d` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x113792d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 317 | `0x1137941` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 318 | `0x113794a` | **BRANCH** | `` | `(ram, 0x113790d, 1)` | Unconditional jump to target address |
| | | | | | |
| 319 | `0x1137951` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x381, 4)` | Integer addition |
| | | | | | |
| 320 | `0x1137958` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1135b20, 8), (register, 0x8, 4), (const, 0x1, 4)` | Direct function call |
| 321 | `0x1137958` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x1137958` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x1137958` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x1137958` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x1137958` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x1137958` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x1137958` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x1137958` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x1137958` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x1137958` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x1137958` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x1137958` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x1137958` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 334 | `0x1137960` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 335 | `0x1137962` | **CBRANCH** | `` | `(ram, 0x11379f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x113796b` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x481, 4)` | Integer addition |
| | | | | | |
| 337 | `0x1137971` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffac4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 338 | `0x1137978` | **CALL** | `` | `(ram, 0x115b460, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 339 | `0x1137978` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x1137978` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x1137978` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x1137978` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x1137978` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x1137978` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x1137978` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x1137978` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x1137978` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x1137978` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x1137978` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x1137978` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x1137978` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 352 | `0x1137982` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffac4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 353 | `0x1137989` | **CALL** | `(unique, 0x10000338, 4)` | `(ram, 0x115cf00, 8), (unique, 0x6800, 4), (const, 0x2e, 4)` | Direct function call |
| 354 | `0x1137989` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x1137989` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x1137989` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x1137989` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x1137989` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x1137989` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x1137989` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x1137989` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x1137989` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x1137989` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x1137989` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x1137989` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x1137989` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x1137989` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000338, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x1137997` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 369 | `0x113799e` | **CBRANCH** | `` | `(ram, 0x11379a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x11379a6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 371 | `0x11379a6` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x11379a6` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x11379a6` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x11379a6` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 375 | `0x11379a9` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x11379a9` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x11379a9` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x11379a9` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 379 | `0x11379ae` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffac4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 380 | `0x11379b5` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 381 | `0x11379b5` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x11379b5` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x11379b5` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x11379b5` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x11379b5` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x11379b5` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x11379b5` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x11379b5` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x11379b5` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x11379b5` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x11379b5` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x11379b5` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x11379b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x11379b5` | **PTRSUB** | `(unique, 0x100002c0, 4)` | `(const, 0x0, 4), (const, 0x15438f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 395 | `0x11379bf` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffac4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 396 | `0x11379c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1135b20, 8), (unique, 0x6800, 4), (const, 0x1, 4)` | Direct function call |
| 397 | `0x11379c6` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x11379c6` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x11379c6` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x11379c6` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x11379c6` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x11379c6` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x11379c6` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x11379c6` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x11379c6` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x11379c6` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x11379c6` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x11379c6` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x11379c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 410 | `0x11379ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 411 | `0x11379d0` | **CBRANCH** | `` | `(ram, 0x11379f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 412 | `0x11379d2` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffac4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 413 | `0x11379dc` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x381, 4)` | Integer addition |
| | | | | | |
| 414 | `0x11379e3` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x4, 4), (unique, 0x6800, 4)` | Direct function call |
| 415 | `0x11379e3` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x11379e3` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x11379e3` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x11379e3` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x11379e3` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x11379e3` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x11379e3` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x11379e3` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x11379e3` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x11379e3` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x11379e3` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x11379e3` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x11379e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 428 | `0x11379eb` | **COPY** | `(stack, 0xfffffffffffffdeb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 429 | `0x11379f2` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4), (ram, 0x155783a...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x11379f2` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4), (ram, 0x1557946...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x11379f2` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4), (ram, 0x155794e...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x11379f2` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4), (ram, 0x1557952...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x11379f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (stack, 0xfffffffffffffbc...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x11379f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (stack, 0xfffffffffffffbc...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x11379f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x11379f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x11379f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x11379f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x11379f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x11379f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x11379f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 442 | `0x11379f9` | **CALLIND** | `` | `(ram, 0x1557946, 4), (stack, 0xfffffffffffffbd0, 4)` | Indirect (virtual/computed) function call |
| 443 | `0x11379f9` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x11379f9` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x11379f9` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x11379f9` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x11379f9` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x11379f9` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x11379f9` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x11379f9` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x11379f9` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x11379f9` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x11379f9` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x11379f9` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x11379f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 456 | `0x11379ff` | **COPY** | `(stack, 0xfffffffffffffdd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 457 | `0x11379ff` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4), (ram, 0x155783a...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x11379ff` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4), (ram, 0x1557946...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x11379ff` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4), (ram, 0x155794e...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x11379ff` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4), (ram, 0x1557952...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x11379ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (stack, 0xfffffffffffffbc...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x11379ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (stack, 0xfffffffffffffbc...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x11379ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x11379ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x11379ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x11379ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x11379ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x11379ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 469 | `0x1137a09` | **COPY** | `(stack, 0xfffffffffffffde0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 470 | `0x1137a13` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffde0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 471 | `0x1137a1a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 472 | `0x1137a30` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x100002c4, 4), (const, 0x0,...` | Direct function call |
| 473 | `0x1137a30` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x1137a30` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x1137a30` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x1137a30` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x1137a30` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x1137a30` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x1137a30` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x1137a30` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x1137a30` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x1137a30` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x1137a30` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x1137a30` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x1137a30` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x1137a30` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x1137a30` | **PTRSUB** | `(unique, 0x100002c4, 4)` | `(const, 0x0, 4), (const, 0x15438f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 488 | `0x1137a37` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 489 | `0x1137a37` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x1137a37` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x1137a37` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x1137a37` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x1137a37` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x1137a37` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x1137a37` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x1137a37` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x1137a37` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x1137a37` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x1137a37` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x1137a37` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x1137a37` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x1137a37` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 503 | `0x1137a44` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557952, 4), (stack, 0xfffffffffffffde4, 4), (reg...` | Indirect (virtual/computed) function call |
| 504 | `0x1137a44` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x1137a44` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x1137a44` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x1137a44` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x1137a44` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x1137a44` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x1137a44` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x1137a44` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x1137a44` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x1137a44` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x1137a44` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x1137a44` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x1137a44` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x1137a44` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 518 | `0x1137a4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 519 | `0x1137a4c` | **CBRANCH** | `` | `(ram, 0x1137a5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 520 | `0x1137a57` | **INT_ADD** | `(unique, 0x10000340, 4)` | `(stack, 0x8, 4), (const, 0x695, 4)` | Integer addition |
| 521 | `0x1137a57` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 522 | `0x1137a57` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x1137a57` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x1137a57` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x1137a57` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x1137a57` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000340, 4)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x1137a5d` | **BRANCH** | `` | `(ram, 0x1137a6c, 1)` | Unconditional jump to target address |
| | | | | | |
| 528 | `0x1137a62` | **INT_ADD** | `(unique, 0x1000033c, 4)` | `(stack, 0x8, 4), (const, 0x695, 4)` | Integer addition |
| 529 | `0x1137a62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 530 | `0x1137a62` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x1137a62` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x1137a62` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x1137a62` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x1137a62` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000033c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 535 | `0x1137a6c` | **COPY** | `(stack, 0xfffffffffffffddc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 536 | `0x1137a6c` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x1137a6c` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x1137a6c` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x1137a6c` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 540 | `0x1137a76` | **COPY** | `(stack, 0xfffffffffffffde0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 541 | `0x1137a80` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffde0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 542 | `0x1137a87` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffddc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 543 | `0x1137a9d` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x100002c8, 4), (const, 0x0,...` | Direct function call |
| 544 | `0x1137a9d` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x1137a9d` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x1137a9d` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x1137a9d` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x1137a9d` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x1137a9d` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x1137a9d` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x1137a9d` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x1137a9d` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x1137a9d` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x1137a9d` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x1137a9d` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x1137a9d` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x1137a9d` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x1137a9d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x1137a9d` | **PTRSUB** | `(unique, 0x100002c8, 4)` | `(const, 0x0, 4), (const, 0x1543908, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 560 | `0x1137aa4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 561 | `0x1137aa4` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x1137aa4` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x1137aa4` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x1137aa4` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x1137aa4` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x1137aa4` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x1137aa4` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x1137aa4` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x1137aa4` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x1137aa4` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x1137aa4` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x1137aa4` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x1137aa4` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x1137aa4` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x1137aa4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 576 | `0x1137ab1` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557952, 4), (stack, 0xfffffffffffffde4, 4), (reg...` | Indirect (virtual/computed) function call |
| 577 | `0x1137ab1` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x1137ab1` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x1137ab1` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x1137ab1` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x1137ab1` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x1137ab1` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x1137ab1` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x1137ab1` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x1137ab1` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x1137ab1` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x1137ab1` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x1137ab1` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x1137ab1` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x1137ab1` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x1137ab1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 592 | `0x1137ab7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 593 | `0x1137ab9` | **CBRANCH** | `` | `(ram, 0x1137acc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 594 | `0x1137ac4` | **INT_ADD** | `(unique, 0x10000348, 4)` | `(stack, 0x8, 4), (const, 0x699, 4)` | Integer addition |
| 595 | `0x1137ac4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 596 | `0x1137ac4` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x1137ac4` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x1137ac4` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x1137ac4` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x1137ac4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000348, 4)` | Type cast without changing bit representation |
| | | | | | |
| 601 | `0x1137aca` | **BRANCH** | `` | `(ram, 0x1137ad9, 1)` | Unconditional jump to target address |
| | | | | | |
| 602 | `0x1137acf` | **INT_ADD** | `(unique, 0x10000344, 4)` | `(stack, 0x8, 4), (const, 0x699, 4)` | Integer addition |
| 603 | `0x1137acf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 604 | `0x1137acf` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x1137acf` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x1137acf` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x1137acf` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x1137acf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000344, 4)` | Type cast without changing bit representation |
| | | | | | |
| 609 | `0x1137ad9` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x1137ad9` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x1137ad9` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x1137ad9` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 613 | `0x1137ae0` | **CALLIND** | `` | `(ram, 0x1557946, 4), (stack, 0xfffffffffffffde4, 4)` | Indirect (virtual/computed) function call |
| 614 | `0x1137ae0` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x1137ae0` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x1137ae0` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x1137ae0` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x1137ae0` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x1137ae0` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x1137ae0` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x1137ae0` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x1137ae0` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x1137ae0` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x1137ae0` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x1137ae0` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x1137ae0` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x1137ae0` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x1137ae0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 629 | `0x1137aed` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4), (ram, 0x155783a...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x1137aed` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4), (ram, 0x1557946...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x1137aed` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4), (ram, 0x155794e...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x1137aed` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4), (ram, 0x1557952...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x1137aed` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (stack, 0xfffffffffffffdeb, 1), (stac...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 634 | `0x1137af0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 635 | `0x1137af0` | **COPY** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4)` | Direct copy/assignment of a value |
| 636 | `0x1137af0` | **COPY** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4)` | Direct copy/assignment of a value |
| 637 | `0x1137af0` | **COPY** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4)` | Direct copy/assignment of a value |
| 638 | `0x1137af0` | **COPY** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |