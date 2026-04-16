_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_01136a90`

> **Function:** `FUN_01136a90` | **Entry:** `0x1136a90` | **Total ops:** 1084

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01136820` | `0x1136820` | — | [method.md](../FUN_01136820_0x1136820/method.md) | No |
| `FUN_00d44440` | `0xd44440` | — | [method.md](../FUN_00d44440_0xd44440/method.md) | No |
| `FUN_00d446c0` | `0xd446c0` | — | [method.md](../FUN_00d446c0_0xd446c0/method.md) | No |
| `_sprintf` | `0x115affb` | — | [method.md](../sprintf_0x115affb/method.md) | No |
| `?` | `(ram, 0x155794e, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557952, 4)` | — | — | Yes |
| `_strcmp` | `0x115ce50` | — | [method.md](../strcmp_0x115ce50/method.md) | No |
| `FUN_0115b460` | `0x115b460` | — | [method.md](../FUN_0115b460_0x115b460/method.md) | No |
| `FUN_01136990` | `0x1136990` | — | [method.md](../FUN_01136990_0x1136990/method.md) | No |
| `?` | `(ram, 0x1557946, 4)` | — | — | Yes |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |
| undefined4 | undefined4 | — |
| undefined1[64] | undefined1[64 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1136a98` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1136a9d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1136a9d` | **COPY** | `(stack, 0xfffffffffffff7f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1136aa7` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff7fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x1136aae` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff3f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1136ab9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1136820, 8), (stack, 0x4, 4), (unique, 0x6800, 4)...` | Direct function call |
| 5 | `0x1136ab9` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1136ab9` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1136ab9` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1136ab9` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1136ab9` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1136ab9` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1136ab9` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1136ab9` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1136ab9` | **INDIRECT** | `(stack, 0xfffffffffffff394, 1)` | `(stack, 0xfffffffffffff394, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1136ab9` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1136ab9` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1136ab9` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1136ab9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x1136ac1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x1136ac3` | **CBRANCH** | `` | `(ram, 0x1137064, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x1136ac9` | **COPY** | `(stack, 0xfffffffffffff3f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x1136ad3` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff7fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x1136ae5` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x100004aa, 4), (unique, 0x6...` | Direct function call |
| 23 | `0x1136ae5` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1136ae5` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1136ae5` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1136ae5` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1136ae5` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1136ae5` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1136ae5` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1136ae5` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1136ae5` | **INDIRECT** | `(stack, 0xfffffffffffff394, 1)` | `(stack, 0xfffffffffffff394, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1136ae5` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1136ae5` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1136ae5` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1136ae5` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1136ae5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1136ae5` | **PTRSUB** | `(unique, 0x100004aa, 4)` | `(const, 0x0, 4), (const, 0x15435e4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x1136aec` | **CALL** | `(unique, 0x10000596, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 39 | `0x1136aec` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1136aec` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1136aec` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1136aec` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1136aec` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1136aec` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1136aec` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1136aec` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1136aec` | **INDIRECT** | `(stack, 0xfffffffffffff394, 1)` | `(stack, 0xfffffffffffff394, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1136aec` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1136aec` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1136aec` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1136aec` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1136aec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1136aec` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000596, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x1136af2` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x1136af9` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 56 | `0x1136af9` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1136af9` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1136af9` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1136af9` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1136af9` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1136af9` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1136af9` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1136af9` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1136af9` | **INDIRECT** | `(stack, 0xfffffffffffff394, 1)` | `(stack, 0xfffffffffffff394, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1136af9` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1136af9` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1136af9` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1136af9` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1136af9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x1136b01` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff3f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 71 | `0x1136b0f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x1136b1b` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155794e, 4), (const, 0x80000002, 4), (unique, 0x6...` | Indirect (virtual/computed) function call |
| 73 | `0x1136b1b` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1136b1b` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1136b1b` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1136b1b` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1136b1b` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1136b1b` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1136b1b` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1136b1b` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1136b1b` | **INDIRECT** | `(stack, 0xfffffffffffff394, 1)` | `(stack, 0xfffffffffffff394, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1136b1b` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1136b1b` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1136b1b` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1136b1b` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1136b1b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x1136b21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x1136b23` | **CBRANCH** | `` | `(ram, 0x1137064, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x1136b29` | **COPY** | `(stack, 0xfffffffffffff3dc, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x1136b33` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff3dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x1136b3a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff3e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x1136b50` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x100004ae, 4), (const, 0x0,...` | Direct function call |
| 93 | `0x1136b50` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1136b50` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1136b50` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1136b50` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1136b50` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1136b50` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1136b50` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1136b50` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1136b50` | **INDIRECT** | `(stack, 0xfffffffffffff394, 1)` | `(stack, 0xfffffffffffff394, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1136b50` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1136b50` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1136b50` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1136b50` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1136b50` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1136b50` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1136b50` | **PTRSUB** | `(unique, 0x100004ae, 4)` | `(const, 0x0, 4), (const, 0x15435f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 109 | `0x1136b57` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 110 | `0x1136b57` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1136b57` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1136b57` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1136b57` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1136b57` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1136b57` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1136b57` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1136b57` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1136b57` | **INDIRECT** | `(stack, 0xfffffffffffff394, 1)` | `(stack, 0xfffffffffffff394, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1136b57` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1136b57` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1136b57` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1136b57` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1136b57` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1136b57` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x1136b64` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557952, 4), (stack, 0xfffffffffffff3f0, 4), (reg...` | Indirect (virtual/computed) function call |
| 126 | `0x1136b64` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1136b64` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1136b64` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1136b64` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1136b64` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1136b64` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1136b64` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1136b64` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1136b64` | **INDIRECT** | `(stack, 0xfffffffffffff394, 1)` | `(stack, 0xfffffffffffff394, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1136b64` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1136b64` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1136b64` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1136b64` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1136b64` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1136b64` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x1136b6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x1136b6c` | **CBRANCH** | `` | `(ram, 0x1137057, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x1136b7d` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x100004b2, 4)` | Direct function call |
| 144 | `0x1136b7d` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1136b7d` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1136b7d` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1136b7d` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1136b7d` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1136b7d` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1136b7d` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1136b7d` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1136b7d` | **INDIRECT** | `(stack, 0xfffffffffffff394, 1)` | `(stack, 0xfffffffffffff394, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1136b7d` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1136b7d` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x1136b7d` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x1136b7d` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1136b7d` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x1136b7d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x1136b7d` | **PTRSUB** | `(unique, 0x100004b2, 4)` | `(const, 0x0, 4), (const, 0x1543600, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 160 | `0x1136b84` | **CALL** | `(unique, 0x1000059a, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 161 | `0x1136b84` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x1136b84` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x1136b84` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1136b84` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x1136b84` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x1136b84` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1136b84` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x1136b84` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1136b84` | **INDIRECT** | `(stack, 0xfffffffffffff394, 1)` | `(stack, 0xfffffffffffff394, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1136b84` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1136b84` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x1136b84` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x1136b84` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x1136b84` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x1136b84` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x1136b84` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000059a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x1136b8a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff3e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 178 | `0x1136b91` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115ce50, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 179 | `0x1136b91` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x1136b91` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x1136b91` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x1136b91` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x1136b91` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x1136b91` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x1136b91` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x1136b91` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x1136b91` | **INDIRECT** | `(stack, 0xfffffffffffff394, 1)` | `(stack, 0xfffffffffffff394, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x1136b91` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x1136b91` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1136b91` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x1136b91` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x1136b91` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x1136b91` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x1136b99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 195 | `0x1136b9b` | **CBRANCH** | `` | `(ram, 0x1137057, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x1136ba1` | **COPY** | `(stack, 0xfffffffffffff390, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x1136bab` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff390, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 198 | `0x1136bb2` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff394, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 199 | `0x1136bc8` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x100004b6, 4), (const, 0x0,...` | Direct function call |
| 200 | `0x1136bc8` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x1136bc8` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1136bc8` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x1136bc8` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x1136bc8` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x1136bc8` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x1136bc8` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x1136bc8` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x1136bc8` | **INDIRECT** | `(stack, 0xfffffffffffff394, 1)` | `(stack, 0xfffffffffffff394, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x1136bc8` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x1136bc8` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x1136bc8` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x1136bc8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x1136bc8` | **PTRSUB** | `(unique, 0x100004b6, 4)` | `(const, 0x0, 4), (const, 0x154360c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 214 | `0x1136bcf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 215 | `0x1136bcf` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x1136bcf` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x1136bcf` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x1136bcf` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x1136bcf` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x1136bcf` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x1136bcf` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x1136bcf` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x1136bcf` | **INDIRECT** | `(stack, 0xfffffffffffff394, 1)` | `(stack, 0xfffffffffffff394, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x1136bcf` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x1136bcf` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x1136bcf` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x1136bcf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 228 | `0x1136bdc` | **CALLIND** | `` | `(ram, 0x1557952, 4), (stack, 0xfffffffffffff3f0, 4), (reg...` | Indirect (virtual/computed) function call |
| 229 | `0x1136bdc` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x1136bdc` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x1136bdc` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x1136bdc` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x1136bdc` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x1136bdc` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x1136bdc` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x1136bdc` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x1136bdc` | **INDIRECT** | `(stack, 0xfffffffffffff394, 1)` | `(stack, 0xfffffffffffff394, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x1136bdc` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x1136bdc` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x1136bdc` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x1136bdc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 242 | `0x1136beb` | **INT_ADD** | `(unique, 0x1000059e, 4)` | `(stack, 0x8, 4), (const, 0x180, 4)` | Integer addition |
| 243 | `0x1136beb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 244 | `0x1136beb` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1136beb` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x1136beb` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x1136beb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000059e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x1136bf1` | **COPY** | `(stack, 0xfffffffffffff3d8, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x1136bfb` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff3d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 250 | `0x1136c15` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x100004ba, 4), (const, 0x0,...` | Direct function call |
| 251 | `0x1136c15` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x1136c15` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x1136c15` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x1136c15` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x1136c15` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x1136c15` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x1136c15` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x1136c15` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x1136c15` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x1136c15` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x1136c15` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x1136c15` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x1136c15` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x1136c15` | **PTRSUB** | `(unique, 0x100004ba, 4)` | `(const, 0x0, 4), (const, 0x1543630, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 265 | `0x1136c1c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 266 | `0x1136c1c` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x1136c1c` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x1136c1c` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x1136c1c` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x1136c1c` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x1136c1c` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x1136c1c` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x1136c1c` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x1136c1c` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x1136c1c` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x1136c1c` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x1136c1c` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x1136c1c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 279 | `0x1136c29` | **CALLIND** | `` | `(ram, 0x1557952, 4), (stack, 0xfffffffffffff3f0, 4), (reg...` | Indirect (virtual/computed) function call |
| 280 | `0x1136c29` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x1136c29` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x1136c29` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x1136c29` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x1136c29` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x1136c29` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x1136c29` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x1136c29` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x1136c29` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x1136c29` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x1136c29` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x1136c29` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x1136c29` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 293 | `0x1136c2f` | **COPY** | `(stack, 0xfffffffffffff3d8, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x1136c39` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff3d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 295 | `0x1136c43` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x80, 4)` | Integer addition |
| | | | | | |
| 296 | `0x1136c59` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x100004be, 4), (const, 0x0,...` | Direct function call |
| 297 | `0x1136c59` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x1136c59` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x1136c59` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x1136c59` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x1136c59` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x1136c59` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x1136c59` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x1136c59` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x1136c59` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x1136c59` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x1136c59` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x1136c59` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x1136c59` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x1136c59` | **PTRSUB** | `(unique, 0x100004be, 4)` | `(const, 0x0, 4), (const, 0x1543640, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 311 | `0x1136c60` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 312 | `0x1136c60` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x1136c60` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x1136c60` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x1136c60` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x1136c60` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x1136c60` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x1136c60` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x1136c60` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x1136c60` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x1136c60` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x1136c60` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x1136c60` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x1136c60` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 325 | `0x1136c6d` | **CALLIND** | `` | `(ram, 0x1557952, 4), (stack, 0xfffffffffffff3f0, 4), (reg...` | Indirect (virtual/computed) function call |
| 326 | `0x1136c6d` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x1136c6d` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x1136c6d` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x1136c6d` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x1136c6d` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x1136c6d` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x1136c6d` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x1136c6d` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x1136c6d` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x1136c6d` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x1136c6d` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x1136c6d` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x1136c6d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 339 | `0x1136c73` | **COPY** | `(stack, 0xfffffffffffff3d8, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 340 | `0x1136c7d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff3d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 341 | `0x1136c87` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 342 | `0x1136c9d` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x100004c2, 4), (const, 0x0,...` | Direct function call |
| 343 | `0x1136c9d` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x1136c9d` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x1136c9d` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x1136c9d` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x1136c9d` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x1136c9d` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x1136c9d` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x1136c9d` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x1136c9d` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x1136c9d` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x1136c9d` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x1136c9d` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x1136c9d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x1136c9d` | **PTRSUB** | `(unique, 0x100004c2, 4)` | `(const, 0x0, 4), (const, 0x1543654, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 357 | `0x1136ca4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 358 | `0x1136ca4` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x1136ca4` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x1136ca4` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x1136ca4` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x1136ca4` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x1136ca4` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x1136ca4` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x1136ca4` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x1136ca4` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x1136ca4` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x1136ca4` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x1136ca4` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x1136ca4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 371 | `0x1136cb1` | **CALLIND** | `` | `(ram, 0x1557952, 4), (stack, 0xfffffffffffff3f0, 4), (reg...` | Indirect (virtual/computed) function call |
| 372 | `0x1136cb1` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x1136cb1` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x1136cb1` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x1136cb1` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x1136cb1` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x1136cb1` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x1136cb1` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x1136cb1` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x1136cb1` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x1136cb1` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x1136cb1` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x1136cb1` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x1136cb1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 385 | `0x1136cb7` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff7fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 386 | `0x1136cbe` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff28c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 387 | `0x1136cc5` | **CALL** | `` | `(ram, 0x115b460, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 388 | `0x1136cc5` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x1136cc5` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x1136cc5` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x1136cc5` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x1136cc5` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x1136cc5` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x1136cc5` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x1136cc5` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x1136cc5` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x1136cc5` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x1136cc5` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x1136cc5` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x1136cc5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 401 | `0x1136ccd` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff7fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 402 | `0x1136cd4` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff3f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 403 | `0x1136cdb` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff3f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 404 | `0x1136ce2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1136820, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 405 | `0x1136ce2` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x1136ce2` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x1136ce2` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x1136ce2` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x1136ce2` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x1136ce2` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x1136ce2` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x1136ce2` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x1136ce2` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x1136ce2` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x1136ce2` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x1136ce2` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x1136ce2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 418 | `0x1136cf0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 419 | `0x1136cf7` | **CBRANCH** | `` | `(ram, 0x1136d22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 420 | `0x1136cfc` | **INT_ADD** | `(unique, 0x100005a2, 4)` | `(stack, 0x8, 4), (const, 0x689, 4)` | Integer addition |
| 421 | `0x1136cfc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 422 | `0x1136cfc` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x1136cfc` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x1136cfc` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x1136cfc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x1136d06` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff7fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 427 | `0x1136d0d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff28c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 428 | `0x1136d14` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1136990, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 429 | `0x1136d14` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x1136d14` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x1136d14` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x1136d14` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x1136d14` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x1136d14` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x1136d14` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x1136d14` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x1136d14` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(register, 0x0, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x1136d14` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x1136d14` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x1136d14` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x1136d14` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x1136d14` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 443 | `0x1136d22` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 444 | `0x1136d22` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x1136d22` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x1136d22` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x1136d22` | **MULTIEQUAL** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (stack, 0xffffffffffffe67...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x1136d22` | **MULTIEQUAL** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (stack, 0xffffffffffffea7...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x1136d22` | **MULTIEQUAL** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (stack, 0xffffffffffffea8...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x1136d22` | **MULTIEQUAL** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (stack, 0xfffffffffffff28...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x1136d22` | **MULTIEQUAL** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (stack, 0xfffffffffffff39...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x1136d22` | **MULTIEQUAL** | `(stack, 0xfffffffffffff3d4, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x1136d22` | **MULTIEQUAL** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (stack, 0xfffffffffffff3d...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x1136d22` | **MULTIEQUAL** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (stack, 0xfffffffffffff3d...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x1136d22` | **MULTIEQUAL** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (stack, 0xfffffffffffff3f...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x1136d22` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (stack, 0xfffffffffffff7f...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x1136d22` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 458 | `0x1136d29` | **CBRANCH** | `` | `(ram, 0x113704d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 459 | `0x1136d2f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff7fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 460 | `0x1136d41` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x100004c6, 4), (unique, 0x6...` | Direct function call |
| 461 | `0x1136d41` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x1136d41` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x1136d41` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x1136d41` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x1136d41` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x1136d41` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x1136d41` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x1136d41` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x1136d41` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x1136d41` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x1136d41` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x1136d41` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x1136d41` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x1136d41` | **PTRSUB** | `(unique, 0x100004c6, 4)` | `(const, 0x0, 4), (const, 0x1543668, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 475 | `0x1136d48` | **CALL** | `(unique, 0x100005a6, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 476 | `0x1136d48` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x1136d48` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x1136d48` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x1136d48` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x1136d48` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x1136d48` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x1136d48` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x1136d48` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x1136d48` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x1136d48` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x1136d48` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x1136d48` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x1136d48` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x1136d48` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 490 | `0x1136d4e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffea84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 491 | `0x1136d55` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 492 | `0x1136d55` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x1136d55` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x1136d55` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x1136d55` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x1136d55` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x1136d55` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x1136d55` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x1136d55` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x1136d55` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x1136d55` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x1136d55` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x1136d55` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x1136d55` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 505 | `0x1136d5d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff288, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 506 | `0x1136d6b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffea84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 507 | `0x1136d77` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155794e, 4), (const, 0x80000002, 4), (unique, 0x6...` | Indirect (virtual/computed) function call |
| 508 | `0x1136d77` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x1136d77` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x1136d77` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x1136d77` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x1136d77` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x1136d77` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x1136d77` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x1136d77` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x1136d77` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x1136d77` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x1136d77` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x1136d77` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x1136d77` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 521 | `0x1136d7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 522 | `0x1136d7f` | **CBRANCH** | `` | `(ram, 0x1136f91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 523 | `0x1136d85` | **COPY** | `(stack, 0xffffffffffffea7c, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 524 | `0x1136d8f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffea7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 525 | `0x1136d99` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x281, 4)` | Integer addition |
| | | | | | |
| 526 | `0x1136daf` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x100004ca, 4), (const, 0x0,...` | Direct function call |
| 527 | `0x1136daf` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x1136daf` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x1136daf` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x1136daf` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x1136daf` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x1136daf` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x1136daf` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x1136daf` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x1136daf` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x1136daf` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x1136daf` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x1136daf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x1136daf` | **PTRSUB** | `(unique, 0x100004ca, 4)` | `(const, 0x0, 4), (const, 0x1543678, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 540 | `0x1136db6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 541 | `0x1136db6` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x1136db6` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x1136db6` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x1136db6` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x1136db6` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x1136db6` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x1136db6` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x1136db6` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x1136db6` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x1136db6` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x1136db6` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x1136db6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 553 | `0x1136dc3` | **CALLIND** | `` | `(ram, 0x1557952, 4), (stack, 0xfffffffffffff288, 4), (reg...` | Indirect (virtual/computed) function call |
| 554 | `0x1136dc3` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x1136dc3` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x1136dc3` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x1136dc3` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x1136dc3` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x1136dc3` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x1136dc3` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x1136dc3` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x1136dc3` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x1136dc3` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x1136dc3` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x1136dc3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 566 | `0x1136dc9` | **COPY** | `(stack, 0xffffffffffffea7c, 4)` | `(const, 0x400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 567 | `0x1136dd3` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffea7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 568 | `0x1136ddd` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x181, 4)` | Integer addition |
| | | | | | |
| 569 | `0x1136df3` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x100004ce, 4), (const, 0x0,...` | Direct function call |
| 570 | `0x1136df3` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x1136df3` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x1136df3` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x1136df3` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x1136df3` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x1136df3` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x1136df3` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x1136df3` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x1136df3` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x1136df3` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x1136df3` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x1136df3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x1136df3` | **PTRSUB** | `(unique, 0x100004ce, 4)` | `(const, 0x0, 4), (const, 0x1543684, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 583 | `0x1136dfa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 584 | `0x1136dfa` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x1136dfa` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x1136dfa` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x1136dfa` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x1136dfa` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x1136dfa` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x1136dfa` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x1136dfa` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x1136dfa` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x1136dfa` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x1136dfa` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x1136dfa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 596 | `0x1136e07` | **CALLIND** | `` | `(ram, 0x1557952, 4), (stack, 0xfffffffffffff288, 4), (reg...` | Indirect (virtual/computed) function call |
| 597 | `0x1136e07` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x1136e07` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x1136e07` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x1136e07` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x1136e07` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x1136e07` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x1136e07` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x1136e07` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x1136e07` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x1136e07` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x1136e07` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x1136e07` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 609 | `0x1136e0d` | **COPY** | `(stack, 0xffffffffffffea7c, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 610 | `0x1136e17` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffea7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 611 | `0x1136e1e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe67c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 612 | `0x1136e34` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x100004d2, 4), (const, 0x0,...` | Direct function call |
| 613 | `0x1136e34` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x1136e34` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x1136e34` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x1136e34` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x1136e34` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x1136e34` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x1136e34` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x1136e34` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x1136e34` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x1136e34` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x1136e34` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x1136e34` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x1136e34` | **PTRSUB** | `(unique, 0x100004d2, 4)` | `(const, 0x0, 4), (const, 0x1543694, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 626 | `0x1136e3b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 627 | `0x1136e3b` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x1136e3b` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x1136e3b` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x1136e3b` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x1136e3b` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x1136e3b` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x1136e3b` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x1136e3b` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x1136e3b` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x1136e3b` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x1136e3b` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x1136e3b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 639 | `0x1136e48` | **CALLIND** | `` | `(ram, 0x1557952, 4), (stack, 0xfffffffffffff288, 4), (reg...` | Indirect (virtual/computed) function call |
| 640 | `0x1136e48` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x1136e48` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x1136e48` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x1136e48` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x1136e48` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x1136e48` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x1136e48` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x1136e48` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x1136e48` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x1136e48` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x1136e48` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x1136e48` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 652 | `0x1136e4e` | **COPY** | `(stack, 0xffffffffffffe678, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 653 | `0x1136e58` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe67c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 654 | `0x1136e6a` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x100004d6, 4), (unique, 0x6...` | Direct function call |
| 655 | `0x1136e6a` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x1136e6a` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x1136e6a` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x1136e6a` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x1136e6a` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x1136e6a` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x1136e6a` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x1136e6a` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x1136e6a` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x1136e6a` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x1136e6a` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x1136e6a` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x1136e6a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x1136e6a` | **PTRSUB** | `(unique, 0x100004d6, 4)` | `(const, 0x0, 4), (const, 0x15436a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 669 | `0x1136e71` | **CALL** | `(unique, 0x100005aa, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 670 | `0x1136e71` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x1136e71` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x1136e71` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x1136e71` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x1136e71` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x1136e71` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x1136e71` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x1136e71` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x1136e71` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x1136e71` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x1136e71` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x1136e71` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x1136e71` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x1136e71` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 684 | `0x1136e77` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffea84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 685 | `0x1136e7e` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 686 | `0x1136e7e` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x1136e7e` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x1136e7e` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x1136e7e` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x1136e7e` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x1136e7e` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x1136e7e` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x1136e7e` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x1136e7e` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x1136e7e` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x1136e7e` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x1136e7e` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x1136e7e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 699 | `0x1136e86` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe678, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 700 | `0x1136e94` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffea84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 701 | `0x1136ea0` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155794e, 4), (const, 0x80000002, 4), (unique, 0x6...` | Indirect (virtual/computed) function call |
| 702 | `0x1136ea0` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x1136ea0` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x1136ea0` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x1136ea0` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x1136ea0` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x1136ea0` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x1136ea0` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x1136ea0` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x1136ea0` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x1136ea0` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x1136ea0` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x1136ea0` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x1136ea0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 715 | `0x1136ea6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 716 | `0x1136ea8` | **CBRANCH** | `` | `(ram, 0x1136f84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 717 | `0x1136eae` | **COPY** | `(stack, 0xffffffffffffea7c, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 718 | `0x1136eb8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffea7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 719 | `0x1136ec2` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x381, 4)` | Integer addition |
| | | | | | |
| 720 | `0x1136ed7` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x100004da, 4), (const, 0x0,...` | Direct function call |
| 721 | `0x1136ed7` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x1136ed7` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x1136ed7` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x1136ed7` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x1136ed7` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x1136ed7` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x1136ed7` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x1136ed7` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x1136ed7` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x1136ed7` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x1136ed7` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x1136ed7` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x1136ed7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x1136ed7` | **PTRSUB** | `(unique, 0x100004da, 4)` | `(const, 0x0, 4), (const, 0x15436d4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 735 | `0x1136ede` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 736 | `0x1136ede` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x1136ede` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x1136ede` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x1136ede` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x1136ede` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x1136ede` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x1136ede` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x1136ede` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x1136ede` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x1136ede` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x1136ede` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x1136ede` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x1136ede` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 749 | `0x1136eeb` | **CALLIND** | `` | `(ram, 0x1557952, 4), (stack, 0xffffffffffffe678, 4), (reg...` | Indirect (virtual/computed) function call |
| 750 | `0x1136eeb` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x1136eeb` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x1136eeb` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x1136eeb` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x1136eeb` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x1136eeb` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x1136eeb` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x1136eeb` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x1136eeb` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x1136eeb` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x1136eeb` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x1136eeb` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x1136eeb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 763 | `0x1136ef1` | **COPY** | `(stack, 0xffffffffffffea7c, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 764 | `0x1136efb` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffea7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 765 | `0x1136f05` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x481, 4)` | Integer addition |
| | | | | | |
| 766 | `0x1136f1a` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x100004de, 4), (const, 0x0,...` | Direct function call |
| 767 | `0x1136f1a` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x1136f1a` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x1136f1a` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x1136f1a` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x1136f1a` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x1136f1a` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x1136f1a` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x1136f1a` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x1136f1a` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x1136f1a` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x1136f1a` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x1136f1a` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x1136f1a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x1136f1a` | **PTRSUB** | `(unique, 0x100004de, 4)` | `(const, 0x0, 4), (const, 0x15436e4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 781 | `0x1136f21` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 782 | `0x1136f21` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x1136f21` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x1136f21` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x1136f21` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x1136f21` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x1136f21` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x1136f21` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x1136f21` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x1136f21` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x1136f21` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x1136f21` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x1136f21` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x1136f21` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 795 | `0x1136f2e` | **CALLIND** | `` | `(ram, 0x1557952, 4), (stack, 0xffffffffffffe678, 4), (reg...` | Indirect (virtual/computed) function call |
| 796 | `0x1136f2e` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x1136f2e` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x1136f2e` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x1136f2e` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x1136f2e` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x1136f2e` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x1136f2e` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x1136f2e` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x1136f2e` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x1136f2e` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x1136f2e` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x1136f2e` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x1136f2e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 809 | `0x1136f34` | **COPY** | `(stack, 0xffffffffffffea7c, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 810 | `0x1136f3e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffea7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 811 | `0x1136f48` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x581, 4)` | Integer addition |
| | | | | | |
| 812 | `0x1136f5d` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x100004e2, 4), (const, 0x0,...` | Direct function call |
| 813 | `0x1136f5d` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x1136f5d` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x1136f5d` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x1136f5d` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x1136f5d` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x1136f5d` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x1136f5d` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x1136f5d` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x1136f5d` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x1136f5d` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x1136f5d` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x1136f5d` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x1136f5d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x1136f5d` | **PTRSUB** | `(unique, 0x100004e2, 4)` | `(const, 0x0, 4), (const, 0x15436f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 827 | `0x1136f64` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 828 | `0x1136f64` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x1136f64` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x1136f64` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x1136f64` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)