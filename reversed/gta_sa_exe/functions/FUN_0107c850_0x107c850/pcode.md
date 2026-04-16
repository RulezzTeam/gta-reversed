_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0107c850`

> **Function:** `FUN_0107c850` | **Entry:** `0x107c850` | **Total ops:** 696

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00cc71c0` | `0xcc71c0` | — | [method.md](../FUN_00cc71c0_0xcc71c0/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `FUN_00cc9d30` | `0xcc9d30` | — | [method.md](../FUN_00cc9d30_0xcc9d30/method.md) | No |
| `FUN_0107d0b0` | `0x107d0b0` | — | [method.md](../FUN_0107d0b0_0x107d0b0/method.md) | No |
| `FUN_00d42400` | `0xd42400` | — | [method.md](../FUN_00d42400_0xd42400/method.md) | No |
| `FUN_00d42660` | `0xd42660` | — | [method.md](../FUN_00d42660_0xd42660/method.md) | No |
| `FUN_00d582b0` | `0xd582b0` | — | [method.md](../FUN_00d582b0_0xd582b0/method.md) | No |
| `FUN_00d42820` | `0xd42820` | — | [method.md](../FUN_00d42820_0xd42820/method.md) | No |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| char * | char | — |
| uint * | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x107c853` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x107c855` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12c14f6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x107c860` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x107c860` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x107c86d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x107c872, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x107c878` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc71c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 6 | `0x107c878` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x107c878` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000048b, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x107c878` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x107c878` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x107c878` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x107c878` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x107c878` | **COPY** | `(unique, 0x1000048b, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x107c883` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x107c887` | **CBRANCH** | `` | `(ram, 0x107c893, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x107c8a6` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0xf15efd6d, 4)` | Signed integer less-than (<) |
| 16 | `0x107c8a6` | **CBRANCH** | `` | `(ram, 0x107c91e, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x107c8a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xf15efd6c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x107c8b2` | **CBRANCH** | `` | `(ram, 0x107cf8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x107c8c2` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0xc3d5cff0, 4)` | Signed integer less-than (<) |
| 20 | `0x107c8c2` | **CBRANCH** | `` | `(ram, 0x107c8f9, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x107c8c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xc3d5cfef, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x107c8ce` | **CBRANCH** | `` | `(ram, 0x107cab9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x107c8d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x96088744, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x107c8de` | **CBRANCH** | `` | `(ram, 0x107d05e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x107c8e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xa45f9ab5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x107c8ee` | **CBRANCH** | `` | `(ram, 0x107d023, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x107c8f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xe05ea285, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x107c903` | **CBRANCH** | `` | `(ram, 0x107ca14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x107c909` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xeaeb0a4c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x107c913` | **CBRANCH** | `` | `(ram, 0x107cfe5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x107c928` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x3986d3d3, 4)` | Signed integer less-than (<) |
| 32 | `0x107c928` | **CBRANCH** | `` | `(ram, 0x107c95b, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x107c92a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3986d3d2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x107c934` | **CBRANCH** | `` | `(ram, 0x107c980, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x107c936` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xfbd9e237, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x107c940` | **CBRANCH** | `` | `(ram, 0x107cf49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x107c946` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x28544413, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x107c950` | **CBRANCH** | `` | `(ram, 0x107ceb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x107c95b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x6b25c72b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x107c965` | **CBRANCH** | `` | `(ram, 0x107cf08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x107c96b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x772da442, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x107c975` | **CBRANCH** | `` | `(ram, 0x107ca67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x107c985` | **INT_ADD** | `(unique, 0x10000497, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 44 | `0x107c985` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000497, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x107c989` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x107c98d` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6600, 4), (register, 0x4,...` | Direct function call |
| 47 | `0x107c98d` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x107c98d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x107c98d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x107c98d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x107c98d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x107c98d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x107c99a` | **INT_ADD** | `(unique, 0x1000049b, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a8, 4)` | Integer addition |
| 54 | `0x107c99a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000049b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x107c9a0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x107c9a4` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6600, 4), (register, 0x0,...` | Direct function call |
| 57 | `0x107c9a4` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x107c9a4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x107c9a4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x107c9a4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x107c9a4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x107c9a4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x107c9b1` | **INT_ADD** | `(unique, 0x1000049f, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12c, 4)` | Integer addition |
| 64 | `0x107c9b1` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000049f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x107c9b8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x107c9bc` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6600, 4), (register, 0x8,...` | Direct function call |
| 67 | `0x107c9bc` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x107c9bc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x107c9bc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x107c9bc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x107c9bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x107c9bc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x107c9c9` | **INT_ADD** | `(unique, 0x100004a3, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d, 4)` | Integer addition |
| 74 | `0x107c9c9` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100004a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x107c9cd` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x107c9d1` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6600, 4), (register, 0x4,...` | Direct function call |
| 77 | `0x107c9d1` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x107c9d1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x107c9d1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x107c9d1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x107c9d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x107c9d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x107c9dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 84 | `0x107c9dc` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 85 | `0x107c9df` | **CBRANCH** | `` | `(ram, 0x107c9f4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x107c9e4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x40, 4)` | Store value to memory address |
| 87 | `0x107c9e4` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x107c9f6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 89 | `0x107c9fe` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0x8, 4), (unique, 0x6600, 4)...` | Direct function call |
| 90 | `0x107c9fe` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x107c9fe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x107c9fe` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x107c9fe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x107c9fe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x107c9fe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x107ca09` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x40, 4)` | Store value to memory address |
| 97 | `0x107ca09` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x107ca0f` | **BRANCH** | `` | `(ram, 0x107d09d, 1)` | Unconditional jump to target address |
| | | | | | |
| 99 | `0x107ca17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 100 | `0x107ca17` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 101 | `0x107ca1a` | **CBRANCH** | `` | `(ram, 0x107ca2f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x107ca1f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x10, 4)` | Store value to memory address |
| 103 | `0x107ca1f` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x107ca34` | **INT_ADD** | `(unique, 0x100004c7, 4)` | `(register, 0x0, 4), (const, 0x1dc, 4)` | Integer addition |
| 105 | `0x107ca34` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100004c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x107ca3f` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0x8, 4), (register, 0x4, 4),...` | Direct function call |
| 107 | `0x107ca3f` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x107ca3f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x107ca3f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x107ca3f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x107ca3f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x107ca3f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x107ca4a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x10, 4)` | Store value to memory address |
| 114 | `0x107ca4a` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x107ca4a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x107ca53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 117 | `0x107ca5a` | **CALL** | `` | `(ram, 0xcc9d30, 8), (stack, 0x8, 4), (unique, 0x17200, 4)` | Direct function call |
| 118 | `0x107ca5a` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x107ca5a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x107ca5a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x107ca5a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x107ca5a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x107ca5a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x107ca62` | **BRANCH** | `` | `(ram, 0x107d09d, 1)` | Unconditional jump to target address |
| | | | | | |
| 125 | `0x107ca6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 126 | `0x107ca6a` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 127 | `0x107ca6d` | **CBRANCH** | `` | `(ram, 0x107ca82, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x107ca72` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x10, 4)` | Store value to memory address |
| 129 | `0x107ca72` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x107ca87` | **INT_ADD** | `(unique, 0x10000493, 4)` | `(register, 0x0, 4), (const, 0x353, 4)` | Integer addition |
| 131 | `0x107ca87` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000493, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x107ca91` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0x8, 4), (register, 0x0, 4),...` | Direct function call |
| 133 | `0x107ca91` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x107ca91` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x107ca91` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x107ca91` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x107ca91` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x107ca91` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x107ca9c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x10, 4)` | Store value to memory address |
| 140 | `0x107ca9c` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x107ca9c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x107caa5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 143 | `0x107caac` | **CALL** | `` | `(ram, 0xcc9d30, 8), (stack, 0x8, 4), (unique, 0x17200, 4)` | Direct function call |
| 144 | `0x107caac` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x107caac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x107caac` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x107caac` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x107caac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x107caac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x107cab4` | **BRANCH** | `` | `(ram, 0x107d09d, 1)` | Unconditional jump to target address |
| | | | | | |
| 151 | `0x107cabc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 152 | `0x107cabc` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x84, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 153 | `0x107cac2` | **CBRANCH** | `` | `(ram, 0x107cad7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x107cac7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x84, 4)` | Store value to memory address |
| 155 | `0x107cac7` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x107cada` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x84, 4)` | Store value to memory address |
| 157 | `0x107cada` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x107cada` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x107cae4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x107d0b0, 8), (stack, 0x8, 4)` | Direct function call |
| 160 | `0x107cae4` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x107cae4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x107cae4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x107cae4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x107cae4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x107cae4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x107caef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x107caf1` | **CBRANCH** | `` | `(ram, 0x107cafd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x107cafd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x139606c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 169 | `0x107cb04` | **CBRANCH** | `` | `(ram, 0x107ceb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x107cb0d` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x107cb10` | **COPY** | `(ram, 0x139606c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x107cb1d` | **INT_ADD** | `(unique, 0x100004d3, 4)` | `(unique, 0x100004cf, 4), (const, 0x4e, 4)` | Integer addition |
| 173 | `0x107cb1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x107cb1d` | **CAST** | `(unique, 0x100004cf, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 175 | `0x107cb1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x107cb20` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x80000000, 4)` | Bitwise AND |
| 177 | `0x107cb20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 178 | `0x107cb26` | **CBRANCH** | `` | `(ram, 0x107cb34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x107cb28` | **PTRSUB** | `(stack, 0xffffffffffffd774, 4)` | `(const, 0x0, 4), (const, 0x153d914, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 180 | `0x107cb32` | **BRANCH** | `` | `(ram, 0x107cb3e, 1)` | Unconditional jump to target address |
| | | | | | |
| 181 | `0x107cb34` | **PTRSUB** | `(stack, 0xffffffffffffd774, 4)` | `(const, 0x0, 4), (const, 0x153d91c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 182 | `0x107cb3e` | **MULTIEQUAL** | `(stack, 0xffffffffffffd774, 4)` | `(stack, 0xffffffffffffd774, 4), (stack, 0xffffffffffffd77...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 183 | `0x107cb41` | **INT_ADD** | `(unique, 0x100004db, 4)` | `(unique, 0x100004d7, 4), (const, 0x4e, 4)` | Integer addition |
| 184 | `0x107cb41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x107cb41` | **CAST** | `(unique, 0x100004d7, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 186 | `0x107cb41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x107cb44` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x20000000, 4)` | Bitwise AND |
| 188 | `0x107cb44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 189 | `0x107cb49` | **CBRANCH** | `` | `(ram, 0x107cb57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x107cb4b` | **PTRSUB** | `(stack, 0xffffffffffffd770, 4)` | `(const, 0x0, 4), (const, 0x153d924, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 191 | `0x107cb55` | **BRANCH** | `` | `(ram, 0x107cb61, 1)` | Unconditional jump to target address |
| | | | | | |
| 192 | `0x107cb57` | **PTRSUB** | `(stack, 0xffffffffffffd770, 4)` | `(const, 0x0, 4), (const, 0x153d92c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 193 | `0x107cb61` | **MULTIEQUAL** | `(stack, 0xffffffffffffd770, 4)` | `(stack, 0xffffffffffffd770, 4), (stack, 0xffffffffffffd77...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 194 | `0x107cb64` | **INT_ADD** | `(unique, 0x100004e3, 4)` | `(unique, 0x100004df, 4), (const, 0x4e, 4)` | Integer addition |
| 195 | `0x107cb64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x107cb64` | **CAST** | `(unique, 0x100004df, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 197 | `0x107cb64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x107cb67` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x10000000, 4)` | Bitwise AND |
| 199 | `0x107cb67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 200 | `0x107cb6d` | **CBRANCH** | `` | `(ram, 0x107cb7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x107cb6f` | **PTRSUB** | `(stack, 0xffffffffffffd76c, 4)` | `(const, 0x0, 4), (const, 0x153d934, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 202 | `0x107cb79` | **BRANCH** | `` | `(ram, 0x107cb85, 1)` | Unconditional jump to target address |
| | | | | | |
| 203 | `0x107cb7b` | **PTRSUB** | `(stack, 0xffffffffffffd76c, 4)` | `(const, 0x0, 4), (const, 0x153d93c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 204 | `0x107cb85` | **MULTIEQUAL** | `(stack, 0xffffffffffffd76c, 4)` | `(stack, 0xffffffffffffd76c, 4), (stack, 0xffffffffffffd76...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 205 | `0x107cb88` | **INT_ADD** | `(unique, 0x100004eb, 4)` | `(unique, 0x100004e7, 4), (const, 0x4e, 4)` | Integer addition |
| 206 | `0x107cb88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x107cb88` | **CAST** | `(unique, 0x100004e7, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 208 | `0x107cb88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x107cb8b` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x8000000, 4)` | Bitwise AND |
| 210 | `0x107cb8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 211 | `0x107cb91` | **CBRANCH** | `` | `(ram, 0x107cb9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x107cb93` | **PTRSUB** | `(stack, 0xffffffffffffd768, 4)` | `(const, 0x0, 4), (const, 0x153d944, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 213 | `0x107cb9d` | **BRANCH** | `` | `(ram, 0x107cba9, 1)` | Unconditional jump to target address |
| | | | | | |
| 214 | `0x107cb9f` | **PTRSUB** | `(stack, 0xffffffffffffd768, 4)` | `(const, 0x0, 4), (const, 0x153d94c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 215 | `0x107cba9` | **MULTIEQUAL** | `(stack, 0xffffffffffffd768, 4)` | `(stack, 0xffffffffffffd768, 4), (stack, 0xffffffffffffd76...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 216 | `0x107cbac` | **INT_ADD** | `(unique, 0x100004f3, 4)` | `(unique, 0x100004ef, 4), (const, 0x4e, 4)` | Integer addition |
| 217 | `0x107cbac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x107cbac` | **CAST** | `(unique, 0x100004ef, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 219 | `0x107cbac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x107cbaf` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 221 | `0x107cbaf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 222 | `0x107cbb4` | **CBRANCH** | `` | `(ram, 0x107cbc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x107cbb6` | **PTRSUB** | `(stack, 0xffffffffffffd764, 4)` | `(const, 0x0, 4), (const, 0x153d954, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 224 | `0x107cbc0` | **BRANCH** | `` | `(ram, 0x107cbcc, 1)` | Unconditional jump to target address |
| | | | | | |
| 225 | `0x107cbc2` | **PTRSUB** | `(stack, 0xffffffffffffd764, 4)` | `(const, 0x0, 4), (const, 0x153d95c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 226 | `0x107cbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffd764, 4)` | `(stack, 0xffffffffffffd764, 4), (stack, 0xffffffffffffd76...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 227 | `0x107cbcf` | **INT_ADD** | `(unique, 0x100004fb, 4)` | `(unique, 0x100004f7, 4), (const, 0x4e, 4)` | Integer addition |
| 228 | `0x107cbcf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x107cbcf` | **CAST** | `(unique, 0x100004f7, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 230 | `0x107cbcf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x107cbd2` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x2000000, 4)` | Bitwise AND |
| 232 | `0x107cbd2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 233 | `0x107cbd8` | **CBRANCH** | `` | `(ram, 0x107cbe6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x107cbda` | **PTRSUB** | `(stack, 0xffffffffffffd760, 4)` | `(const, 0x0, 4), (const, 0x153d964, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 235 | `0x107cbe4` | **BRANCH** | `` | `(ram, 0x107cbf0, 1)` | Unconditional jump to target address |
| | | | | | |
| 236 | `0x107cbe6` | **PTRSUB** | `(stack, 0xffffffffffffd760, 4)` | `(const, 0x0, 4), (const, 0x153d96c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 237 | `0x107cbf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffd760, 4)` | `(stack, 0xffffffffffffd760, 4), (stack, 0xffffffffffffd76...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 238 | `0x107cbf3` | **INT_ADD** | `(unique, 0x10000503, 4)` | `(unique, 0x100004ff, 4), (const, 0x4e, 4)` | Integer addition |
| 239 | `0x107cbf3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x107cbf3` | **CAST** | `(unique, 0x100004ff, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 241 | `0x107cbf3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000503, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x107cbf6` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x40000, 4)` | Bitwise AND |
| 243 | `0x107cbf6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 244 | `0x107cbfc` | **CBRANCH** | `` | `(ram, 0x107cc0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x107cbfe` | **PTRSUB** | `(stack, 0xffffffffffffd75c, 4)` | `(const, 0x0, 4), (const, 0x153d974, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 246 | `0x107cc08` | **BRANCH** | `` | `(ram, 0x107cc14, 1)` | Unconditional jump to target address |
| | | | | | |
| 247 | `0x107cc0a` | **PTRSUB** | `(stack, 0xffffffffffffd75c, 4)` | `(const, 0x0, 4), (const, 0x153d97c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 248 | `0x107cc14` | **MULTIEQUAL** | `(stack, 0xffffffffffffd75c, 4)` | `(stack, 0xffffffffffffd75c, 4), (stack, 0xffffffffffffd75...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 249 | `0x107cc17` | **INT_ADD** | `(unique, 0x1000050b, 4)` | `(unique, 0x10000507, 4), (const, 0x4e, 4)` | Integer addition |
| 250 | `0x107cc17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x107cc17` | **CAST** | `(unique, 0x10000507, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 252 | `0x107cc17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x107cc1a` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| 254 | `0x107cc1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 255 | `0x107cc1f` | **CBRANCH** | `` | `(ram, 0x107cc2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x107cc21` | **PTRSUB** | `(stack, 0xffffffffffffd758, 4)` | `(const, 0x0, 4), (const, 0x153d984, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 257 | `0x107cc2b` | **BRANCH** | `` | `(ram, 0x107cc37, 1)` | Unconditional jump to target address |
| | | | | | |
| 258 | `0x107cc2d` | **PTRSUB** | `(stack, 0xffffffffffffd758, 4)` | `(const, 0x0, 4), (const, 0x153d98c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 259 | `0x107cc37` | **MULTIEQUAL** | `(stack, 0xffffffffffffd758, 4)` | `(stack, 0xffffffffffffd758, 4), (stack, 0xffffffffffffd75...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 260 | `0x107cc3a` | **INT_ADD** | `(unique, 0x10000513, 4)` | `(unique, 0x1000050f, 4), (const, 0x4e, 4)` | Integer addition |
| 261 | `0x107cc3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 262 | `0x107cc3a` | **CAST** | `(unique, 0x1000050f, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 263 | `0x107cc3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000513, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x107cc3d` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x4000, 4)` | Bitwise AND |
| 265 | `0x107cc3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 266 | `0x107cc43` | **CBRANCH** | `` | `(ram, 0x107cc51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x107cc45` | **PTRSUB** | `(stack, 0xffffffffffffd754, 4)` | `(const, 0x0, 4), (const, 0x153d994, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 268 | `0x107cc4f` | **BRANCH** | `` | `(ram, 0x107cc5b, 1)` | Unconditional jump to target address |
| | | | | | |
| 269 | `0x107cc51` | **PTRSUB** | `(stack, 0xffffffffffffd754, 4)` | `(const, 0x0, 4), (const, 0x153d99c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 270 | `0x107cc5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffd754, 4)` | `(stack, 0xffffffffffffd754, 4), (stack, 0xffffffffffffd75...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 271 | `0x107cc5e` | **INT_ADD** | `(unique, 0x1000051b, 4)` | `(unique, 0x10000517, 4), (const, 0x4e, 4)` | Integer addition |
| 272 | `0x107cc5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x107cc5e` | **CAST** | `(unique, 0x10000517, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 274 | `0x107cc5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x107cc61` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2000, 4)` | Bitwise AND |
| 276 | `0x107cc61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 277 | `0x107cc67` | **CBRANCH** | `` | `(ram, 0x107cc75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x107cc69` | **PTRSUB** | `(stack, 0xffffffffffffd750, 4)` | `(const, 0x0, 4), (const, 0x153d9a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 279 | `0x107cc73` | **BRANCH** | `` | `(ram, 0x107cc7f, 1)` | Unconditional jump to target address |
| | | | | | |
| 280 | `0x107cc75` | **PTRSUB** | `(stack, 0xffffffffffffd750, 4)` | `(const, 0x0, 4), (const, 0x153d9ac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 281 | `0x107cc7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffd750, 4)` | `(stack, 0xffffffffffffd750, 4), (stack, 0xffffffffffffd75...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 282 | `0x107cc82` | **INT_ADD** | `(unique, 0x10000523, 4)` | `(unique, 0x1000051f, 4), (const, 0x4e, 4)` | Integer addition |
| 283 | `0x107cc82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x107cc82` | **CAST** | `(unique, 0x1000051f, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 285 | `0x107cc82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000523, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x107cc85` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| 287 | `0x107cc85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 288 | `0x107cc8a` | **CBRANCH** | `` | `(ram, 0x107cc98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x107cc8c` | **PTRSUB** | `(stack, 0xffffffffffffd74c, 4)` | `(const, 0x0, 4), (const, 0x153d9b4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 290 | `0x107cc96` | **BRANCH** | `` | `(ram, 0x107cca2, 1)` | Unconditional jump to target address |
| | | | | | |
| 291 | `0x107cc98` | **PTRSUB** | `(stack, 0xffffffffffffd74c, 4)` | `(const, 0x0, 4), (const, 0x153d9bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 292 | `0x107cca2` | **MULTIEQUAL** | `(stack, 0xffffffffffffd74c, 4)` | `(stack, 0xffffffffffffd74c, 4), (stack, 0xffffffffffffd74...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 293 | `0x107cca5` | **INT_ADD** | `(unique, 0x1000052b, 4)` | `(unique, 0x10000527, 4), (const, 0x4e, 4)` | Integer addition |
| 294 | `0x107cca5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 295 | `0x107cca5` | **CAST** | `(unique, 0x10000527, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 296 | `0x107cca5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x107cca8` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x80, 4)` | Bitwise AND |
| 298 | `0x107cca8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 299 | `0x107ccae` | **CBRANCH** | `` | `(ram, 0x107ccbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x107ccb0` | **PTRSUB** | `(stack, 0xffffffffffffd748, 4)` | `(const, 0x0, 4), (const, 0x153d9c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 301 | `0x107ccba` | **BRANCH** | `` | `(ram, 0x107ccc6, 1)` | Unconditional jump to target address |
| | | | | | |
| 302 | `0x107ccbc` | **PTRSUB** | `(stack, 0xffffffffffffd748, 4)` | `(const, 0x0, 4), (const, 0x153d9cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 303 | `0x107ccc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffd748, 4)` | `(stack, 0xffffffffffffd748, 4), (stack, 0xffffffffffffd74...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 304 | `0x107ccc9` | **INT_ADD** | `(unique, 0x10000533, 4)` | `(unique, 0x1000052f, 4), (const, 0x4e, 4)` | Integer addition |
| 305 | `0x107ccc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 306 | `0x107ccc9` | **CAST** | `(unique, 0x1000052f, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 307 | `0x107ccc9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x107cccc` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise AND |
| 309 | `0x107cccc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 310 | `0x107cccf` | **CBRANCH** | `` | `(ram, 0x107ccdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x107ccd1` | **PTRSUB** | `(stack, 0xffffffffffffd744, 4)` | `(const, 0x0, 4), (const, 0x153d9d4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 312 | `0x107ccdb` | **BRANCH** | `` | `(ram, 0x107cce7, 1)` | Unconditional jump to target address |
| | | | | | |
| 313 | `0x107ccdd` | **PTRSUB** | `(stack, 0xffffffffffffd744, 4)` | `(const, 0x0, 4), (const, 0x153d9dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 314 | `0x107cce7` | **MULTIEQUAL** | `(stack, 0xffffffffffffd744, 4)` | `(stack, 0xffffffffffffd744, 4), (stack, 0xffffffffffffd74...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 315 | `0x107ccea` | **INT_ADD** | `(unique, 0x1000053b, 4)` | `(unique, 0x10000537, 4), (const, 0x4e, 4)` | Integer addition |
| 316 | `0x107ccea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 317 | `0x107ccea` | **CAST** | `(unique, 0x10000537, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 318 | `0x107ccea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x107cced` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Bitwise AND |
| 320 | `0x107cced` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 321 | `0x107ccf0` | **CBRANCH** | `` | `(ram, 0x107ccfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 322 | `0x107ccf2` | **PTRSUB** | `(stack, 0xffffffffffffd740, 4)` | `(const, 0x0, 4), (const, 0x153d9e4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 323 | `0x107ccfc` | **BRANCH** | `` | `(ram, 0x107cd08, 1)` | Unconditional jump to target address |
| | | | | | |
| 324 | `0x107ccfe` | **PTRSUB** | `(stack, 0xffffffffffffd740, 4)` | `(const, 0x0, 4), (const, 0x153d9ec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 325 | `0x107cd08` | **MULTIEQUAL** | `(stack, 0xffffffffffffd740, 4)` | `(stack, 0xffffffffffffd740, 4), (stack, 0xffffffffffffd74...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 326 | `0x107cd0b` | **INT_ADD** | `(unique, 0x10000543, 4)` | `(unique, 0x1000053f, 4), (const, 0x4e, 4)` | Integer addition |
| 327 | `0x107cd0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x107cd0b` | **CAST** | `(unique, 0x1000053f, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 329 | `0x107cd0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000543, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x107cd0e` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| 331 | `0x107cd0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 332 | `0x107cd11` | **CBRANCH** | `` | `(ram, 0x107cd1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x107cd13` | **PTRSUB** | `(stack, 0xffffffffffffd73c, 4)` | `(const, 0x0, 4), (const, 0x153d9f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 334 | `0x107cd1d` | **BRANCH** | `` | `(ram, 0x107cd29, 1)` | Unconditional jump to target address |
| | | | | | |
| 335 | `0x107cd1f` | **PTRSUB** | `(stack, 0xffffffffffffd73c, 4)` | `(const, 0x0, 4), (const, 0x153d9fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 336 | `0x107cd29` | **MULTIEQUAL** | `(stack, 0xffffffffffffd73c, 4)` | `(stack, 0xffffffffffffd73c, 4), (stack, 0xffffffffffffd73...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 337 | `0x107cd97` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeb80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 338 | `0x107cd9e` | **CALL** | `` | `(ram, 0xd42400, 8), (unique, 0x6800, 4), (unique, 0x10000...` | Direct function call |
| 339 | `0x107cd9e` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x107cd9e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x107cd9e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x107cd9e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x107cd9e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x107cd9e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x107cd9e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x107cd9e` | **PTRSUB** | `(unique, 0x1000044b, 4)` | `(const, 0x0, 4), (const, 0x153da08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 347 | `0x107cdb8` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 348 | `0x107cdc5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd42660, 8)` | Direct function call |
| 349 | `0x107cdc5` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x107cdc5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x107cdc5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x107cdc5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x107cdc5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x107cdc5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x107cdc5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 356 | `0x107cdcb` | **CALL** | `` | `(ram, 0xd582b0, 8), (register, 0x0, 4)` | Direct function call |
| 357 | `0x107cdcb` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x107cdcb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x107cdcb` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x107cdcb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x107cdcb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x107cdcb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x107cdcb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 364 | `0x107cdd3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x107cde0` | **CALL** | `` | `(ram, 0xd42820, 8)` | Direct function call |
| 366 | `0x107cde0` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x107cde0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x107cde0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x107cde0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x107cde0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x107cde0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x107cde0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 373 | `0x107cde9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 374 | `0x107cded` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6600, 4), (const, 0x0, 4)...` | Direct function call |
| 375 | `0x107cded` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x107cded` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x107cded` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x107cded` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x107cded` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x107cded` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x107cded` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 382 | `0x107cdfa` | **INT_ADD** | `(unique, 0x1000054b, 4)` | `(unique, 0x10000547, 4), (const, 0x8, 4)` | Integer addition |
| 383 | `0x107cdfa` | **CAST** | `(unique, 0x10000547, 4)` | `(stack, 0xffffffffffffff84, 4)` | Type cast without changing bit representation |
| 384 | `0x107cdfa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000054b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x107cdfe` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 386 | `0x107ce02` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6600, 4), (register, 0x0,...` | Direct function call |
| 387 | `0x107ce02` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x107ce02` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x107ce02` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x107ce02` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x107ce02` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x107ce02` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x107ce02` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 394 | `0x107ce0e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 395 | `0x107ce12` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6600, 4), (const, 0x0, 4)...` | Direct function call |
| 396 | `0x107ce12` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x107ce12` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x107ce12` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x107ce12` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x107ce12` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x107ce12` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x107ce12` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 403 | `0x107ce1f` | **INT_ADD** | `(unique, 0x10000553, 4)` | `(unique, 0x1000054f, 4), (const, 0x40, 4)` | Integer addition |
| 404 | `0x107ce1f` | **CAST** | `(unique, 0x1000054f, 4)` | `(stack, 0xffffffffffffff84, 4)` | Type cast without changing bit representation |
| 405 | `0x107ce1f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000553, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x107ce23` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 407 | `0x107ce27` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6600, 4), (register, 0x0,...` | Direct function call |
| 408 | `0x107ce27` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x107ce27` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x107ce27` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x107ce27` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x107ce27` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x107ce27` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x107ce27` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 415 | `0x107ce2f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 416 | `0x107ce36` | **INT_ADD** | `(unique, 0x1000055b, 4)` | `(unique, 0x10000557, 4), (const, 0x28, 4)` | Integer addition |
| 417 | `0x107ce36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 418 | `0x107ce36` | **CAST** | `(unique, 0x10000557, 4)` | `(stack, 0xffffffffffffff84, 4)` | Type cast without changing bit representation |
| 419 | `0x107ce36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x107ce3d` | **INT_ADD** | `(unique, 0x10000563, 4)` | `(unique, 0x1000055f, 4), (const, 0x13, 4)` | Integer addition |
| 421 | `0x107ce3d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 422 | `0x107ce3d` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 423 | `0x107ce3d` | **CAST** | `(unique, 0x1000055f, 4)` | `(stack, 0xffffffffffffff84, 4)` | Type cast without changing bit representation |
| 424 | `0x107ce3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000563, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x107ce45` | **INT_ADD** | `(unique, 0x1000056b, 4)` | `(unique, 0x10000567, 4), (const, 0x12, 4)` | Integer addition |
| 426 | `0x107ce45` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 427 | `0x107ce45` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 428 | `0x107ce45` | **CAST** | `(unique, 0x10000567, 4)` | `(stack, 0xffffffffffffff84, 4)` | Type cast without changing bit representation |
| 429 | `0x107ce45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x107ce4d` | **INT_ADD** | `(unique, 0x10000573, 4)` | `(unique, 0x1000056f, 4), (const, 0x11, 4)` | Integer addition |
| 431 | `0x107ce4d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 432 | `0x107ce4d` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 433 | `0x107ce4d` | **CAST** | `(unique, 0x1000056f, 4)` | `(stack, 0xffffffffffffff84, 4)` | Type cast without changing bit representation |
| 434 | `0x107ce4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000573, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x107ce55` | **INT_ADD** | `(unique, 0x1000057b, 4)` | `(unique, 0x10000577, 4), (const, 0x10, 4)` | Integer addition |
| 436 | `0x107ce55` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 437 | `0x107ce55` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 438 | `0x107ce55` | **CAST** | `(unique, 0x10000577, 4)` | `(stack, 0xffffffffffffff84, 4)` | Type cast without changing bit representation |
| 439 | `0x107ce55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x107ce5a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 441 | `0x107ce63` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffd77c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 442 | `0x107ce6a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd42400, 8), (unique, 0x6800, 4), (unique, 0x10000...` | Direct function call |
| 443 | `0x107ce6a` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x107ce6a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x107ce6a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x107ce6a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x107ce6a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x107ce6a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x107ce6a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x107ce6a` | **PTRSUB** | `(unique, 0x1000044f, 4)` | `(const, 0x0, 4), (const, 0x153dcc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 451 | `0x107ce84` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 452 | `0x107ce91` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd42660, 8), (register, 0x0, 4)` | Direct function call |
| 453 | `0x107ce91` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x107ce91` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x107ce91` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x107ce91` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x107ce91` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x107ce91` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x107ce91` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 460 | `0x107ce97` | **CALL** | `` | `(ram, 0xd582b0, 8), (register, 0x0, 4)` | Direct function call |
| 461 | `0x107ce97` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x107ce97` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x107ce97` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x107ce97` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x107ce97` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x107ce97` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x107ce97` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 468 | `0x107ce9f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 469 | `0x107ceac` | **CALL** | `` | `(ram, 0xd42820, 8)` | Direct function call |
| 470 | `0x107ceac` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x107ceac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x107ceac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x107ceac` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x107ceac` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x107ceac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x107ceac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 477 | `0x107ceb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 478 | `0x107ceb9` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 479 | `0x107cebc` | **CBRANCH** | `` | `(ram, 0x107ced1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 480 | `0x107cec1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x20, 4)` | Store value to memory address |
| 481 | `0x107cec1` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 482 | `0x107ced6` | **INT_ADD** | `(unique, 0x100004ab, 4)` | `(register, 0x0, 4), (const, 0x1b8, 4)` | Integer addition |
| 483 | `0x107ced6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 484 | `0x107cee0` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0x8, 4), (register, 0x0, 4),...` | Direct function call |
| 485 | `0x107cee0` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x107cee0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x107cee0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x107cee0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x107cee0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x107cee0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 491 | `0x107ceeb` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x20, 4)` | Store value to memory address |
| 492 | `0x107ceeb` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x107ceeb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 494 | `0x107cef4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 495 | `0x107cefb` | **CALL** | `` | `(ram, 0xcc9d30, 8), (stack, 0x8, 4), (unique, 0x17200, 4)` | Direct function call |
| 496 | `0x107cefb` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x107cefb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x107cefb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x107cefb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x107cefb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x107cefb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 502 | `0x107cf03` | **BRANCH** | `` | `(ram, 0x107d09d, 1)` | Unconditional jump to target address |
| | | | | | |
| 503 | `0x107cf0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 504 | `0x107cf0b` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 505 | `0x107cf0e` | **CBRANCH** | `` | `(ram, 0x107cf23, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 506 | `0x107cf13` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x10, 4)` | Store value to memory address |
| 507 | `0x107cf13` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 508 | `0x107cf28` | **INT_ADD** | `(unique, 0x1000048f, 4)` | `(register, 0x0, 4), (const, 0x14c, 4)` | Integer addition |
| 509 | `0x107cf28` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000048f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 510 | `0x107cf33` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0x8, 4), (register, 0x8, 4),...` | Direct function call |
| 511 | `0x107cf33` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x107cf33` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x107cf33` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x107cf33` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x107cf33` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x107cf33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 517 | `0x107cf3e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x10, 4)` | Store value to memory address |
| 518 | `0x107cf3e` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 519 | `0x107cf44` | **BRANCH** | `` | `(ram, 0x107d09d, 1)` | Unconditional jump to target address |
| | | | | | |
| 520 | `0x107cf4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 521 | `0x107cf4c` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 522 | `0x107cf4f` | **CBRANCH** | `` | `(ram, 0x107cf64, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 523 | `0x107cf54` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x10, 4)` | Store value to memory address |
| 524 | `0x107cf54` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 525 | `0x107cf69` | **INT_ADD** | `(unique, 0x100004a7, 4)` | `(register, 0x0, 4), (const, 0x32a, 4)` | Integer addition |
| 526 | `0x107cf69` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100004a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x107cf74` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0x8, 4), (register, 0x4, 4),...` | Direct function call |
| 528 | `0x107cf74` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x107cf74` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x107cf74` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x107cf74` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x107cf74` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x107cf74` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 534 | `0x107cf7f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x10, 4)` | Store value to memory address |
| 535 | `0x107cf7f` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 536 | `0x107cf85` | **BRANCH** | `` | `(ram, 0x107d09d, 1)` | Unconditional jump to target address |
| | | | | | |
| 537 | `0x107cf90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 538 | `0x107cf92` | **INT_ADD** | `(unique, 0x100004af, 4)` | `(register, 0x0, 4), (const, 0xd5, 4)` | Integer addition |
| 539 | `0x107cf92` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 540 | `0x107cf92` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 541 | `0x107cf92` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 542 | `0x107cf98` | **CBRANCH** | `` | `(ram, 0x107cfb2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 543 | `0x107cfa0` | **INT_ADD** | `(unique, 0x100004b3, 4)` | `(register, 0x0, 4), (const, 0xd5, 4)` | Integer addition |
| 544 | `0x107cfa0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 545 | `0x107cfa0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x107cfa6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 547 | `0x107cfa6` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 548 | `0x107cfb5` | **INT_ADD** | `(unique, 0x100004b7, 4)` | `(register, 0x0, 4), (const, 0xd5, 4)` | Integer addition |
| 549 | `0x107cfb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 550 | `0x107cfb5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x107cfc2` | **INT_ADD** | `(unique, 0x100004bb, 4)` | `(register, 0x0, 4), (const, 0x35, 4)` | Integer addition |
| 552 | `0x107cfc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 553 | `0x107cfc2` | **INT_ADD** | `(unique, 0x100004bf, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 554 | `0x107cfc2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004bb, 4)` | Type cast without changing bit representation |
| 555 | `0x107cfc2` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100004bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x107cfca` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0x8, 4), (register, 0x4, 4),...` | Direct function call |
| 557 | `0x107cfca` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x107cfca` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x107cfca` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x107cfca` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x107cfca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x107cfca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 563 | `0x107cfd8` | **INT_ADD** | `(unique, 0x100004c3, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd5, 4)` | Integer addition |
| 564 | `0x107cfd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 565 | `0x107cfd8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 566 | `0x107cfde` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 567 | `0x107cfde` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 568 | `0x107cfe0` | **BRANCH** | `` | `(ram, 0x107d09d, 1)` | Unconditional jump to target address |
| | | | | | |
| 569 | `0x107cfe8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 570 | `0x107cfe8` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 571 | `0x107cfeb` | **CBRANCH** | `` | `(ram, 0x107d000, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 572 | `0x107cff0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x4, 4)` | Store value to memory address |
| 573 | `0x107cff0` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 574 | `0x107d005` | **INT_ADD** | `(unique, 0x100004cb, 4)` | `(register, 0x0, 4), (const, 0xd9, 4)` | Integer addition |
| 575 | `0x107d005` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100004cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x107d010` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0x8, 4), (register, 0x8, 4),...` | Direct function call |
| 577 | `0x107d010` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x107d010` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x107d010` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x107d010` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x107d010` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x107d010` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 583 | `0x107d01b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x4, 4)` | Store value to memory address |
| 584 | `0x107d01b` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 585 | `0x107d021` | **BRANCH** | `` | `(ram, 0x107d09d, 1)` | Unconditional jump to target address |
| | | | | | |
| 586 | `0x107d026` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 587 | `0x107d026` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 588 | `0x107d029` | **CBRANCH** | `` | `(ram, 0x107d03b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 589 | `0x107d02e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x40, 4)` | Store value to memory address |
| 590 | `0x107d02e` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 591 | `0x107d040` | **INT_ADD** | `(unique, 0x10000583, 4)` | `(register, 0x0, 4), (const, 0x15c, 4)` | Integer addition |
| 592 | `0x107d040` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000583, 4)` | Type cast without changing bit representation |
| | | | | | |
| 593 | `0x107d04b` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0x8, 4), (register, 0x4, 4),...` | Direct function call |
| 594 | `0x107d04b` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x107d04b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x107d04b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x107d04b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x107d04b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x107d04b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 600 | `0x107d056` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x40, 4)` | Store value to memory address |
| 601 | `0x107d056` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 602 | `0x107d05c` | **BRANCH** | `` | `(ram, 0x107d09d, 1)` | Unconditional jump to target address |
| | | | | | |
| 603 | `0x107d061` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 604 | `0x107d061` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 605 | `0x107d064` | **CBRANCH** | `` | `(ram, 0x107d076, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 606 | `0x107d069` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x40, 4)` | Store value to memory address |
| 607 | `0x107d069` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 608 | `0x107d07b` | **INT_ADD** | `(unique, 0x1000057f, 4)` | `(register, 0x0, 4), (const, 0x71, 4)` | Integer addition |
| 609 | `0x107d07b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000057f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 610 | `0x107d083` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0x8, 4), (register, 0x0, 4),...` | Direct function call |
| 611 | `0x107d083` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x107d083` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x107d083` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x107d083` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x107d083` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x107d083` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 617 | `0x107d08e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x40, 4)` | Store value to memory address |
| 618 | `0x107d08e` | **INDIRECT** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 619 | `0x107d094` | **BRANCH** | `` | `(ram, 0x107d09d, 1)` | Unconditional jump to target address |
| | | | | | |
| 620 | `0x107d09d` | **MULTIEQUAL** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4), (ram, 0x139606c, 4), (ram, 0x139606c...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x107d09d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 622 | `0x107d0a2` | **COPY** | `(register, 0x0, 4)` | `(const, 0xb502cbf7, 4)` | Direct copy/assignment of a value |
| 623 | `0x107d0a2` | **COPY** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4)` | Direct copy/assignment of a value |
| 624 | `0x107d0a2` | **COPY** | `(register, 0x0, 4)` | `(const, 0xb5bc4130, 4)` | Direct copy/assignment of a value |
| 625 | `0x107d0a2` | **COPY** | `(register, 0x0, 4)` | `(const, 0xb5bc4130, 4)` | Direct copy/assignment of a value |
| 626 | `0x107d0a2` | **COPY** | `(register, 0x0, 4)` | `(const, 0xb5bc4130, 4)` | Direct copy/assignment of a value |
| 627 | `0x107d0a2` | **COPY** | `(register, 0x0, 4)` | `(const, 0xb5bc4130, 4)` | Direct copy/assignment of a value |
| 628 | `0x107d0a2` | **COPY** | `(register, 0x0, 4)` | `(const, 0xb5bc4130, 4)` | Direct copy/assignment of a value |
| 629 | `0x107d0a2` | **COPY** | `(register, 0x0, 4)` | `(const, 0xb5bc4130, 4)` | Direct copy/assignment of a value |
| 630 | `0x107d0a2` | **COPY** | `(register, 0x0, 4)` | `(const, 0xb5bc4130, 4)` | Direct copy/assignment of a value |
| 631 | `0x107d0a2` | **COPY** | `(register, 0x0, 4)` | `(const, 0xb5bc4130, 4)` | Direct copy/assignment of a value |
| 632 | `0x107d0a2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5e1013f1, 4)` | Direct copy/assignment of a value |
| 633 | `0x107d0a2` | **COPY** | `(register, 0x0, 4)` | `(const, 0xb5bc4130, 4)` | Direct copy/assignment of a value |
| 634 | `0x107d0a2` | **COPY** | `(register, 0x0, 4)` | `(const, 0xb5bc4130, 4)` | Direct copy/assignment of a value |
| 635 | `0x107d0a2` | **COPY** | `(register, 0x0, 4)` | `(const, 0xb5bc4130, 4)` | Direct copy/assignment of a value |
| 636 | `0x107d0a2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5e1013f1, 4)` | Direct copy/assignment of a value |
| 637 | `0x107d0a2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5e1013f1, 4)` | Direct copy/assignment of a value |
| 638 | `0x107d0a2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5e1013f1, 4)` | Direct copy/assignment of a value |
| 639 | `0x107d0a2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5e1013f1, 4)` | Direct copy/assignment of a value |
| 640 | `0x107d0a2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5e1013f1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 641 | `0x107d0a5` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 642 | `0x107d0af` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 643 | `0x107d0af` | **COPY** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4)` | Direct copy/assignment of a value |
| 644 | `0x107d0af` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 645 | `0x107d0af` | **COPY** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4)` | Direct copy/assignment of a value |
| 646 | `0x107d0af` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 647 | `0x107d0af` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 648 | `0x107d0af` | **COPY** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4)` | Direct copy/assignment of a value |
| 649 | `0x107d0af` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 650 | `0x107d0af` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 651 | `0x107d0af` | **COPY** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4)` | Direct copy/assignment of a value |
| 652 | `0x107d0af` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 653 | `0x107d0af` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 654 | `0x107d0af` | **COPY** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4)` | Direct copy/assignment of a value |
| 655 | `0x107d0af` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 656 | `0x107d0af` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 657 | `0x107d0af` | **COPY** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4)` | Direct copy/assignment of a value |
| 658 | `0x107d0af` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 659 | `0x107d0af` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 660 | `0x107d0af` | **COPY** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4)` | Direct copy/assignment of a value |
| 661 | `0x107d0af` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 662 | `0x107d0af` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 663 | `0x107d0af` | **COPY** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4)` | Direct copy/assignment of a value |
| 664 | `0x107d0af` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 665 | `0x107d0af` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 666 | `0x107d0af` | **COPY** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4)` | Direct copy/assignment of a value |
| 667 | `0x107d0af` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 668 | `0x107d0af` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 669 | `0x107d0af` | **COPY** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4)` | Direct copy/assignment of a value |
| 670 | `0x107d0af` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 671 | `0x107d0af` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 672 | `0x107d0af` | **COPY** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4)` | Direct copy/assignment of a value |
| 673 | `0x107d0af` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 674 | `0x107d0af` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 675 | `0x107d0af` | **COPY** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4)` | Direct copy/assignment of a value |
| 676 | `0x107d0af` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 677 | `0x107d0af` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 678 | `0x107d0af` | **COPY** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4)` | Direct copy/assignment of a value |
| 679 | `0x107d0af` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 680 | `0x107d0af` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 681 | `0x107d0af` | **COPY** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4)` | Direct copy/assignment of a value |
| 682 | `0x107d0af` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 683 | `0x107d0af` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

---

[Next part →](pcode_2.md)