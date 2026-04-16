# P-code Listing: `FUN_014c42a3`

> **Function:** `FUN_014c42a3` | **Entry:** `0x14c42a3` | **Total ops:** 295

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x100060d4, 4)` | — | — | Yes |
| `?` | `(ram, 0x100060d0, 4)` | — | — | Yes |
| `?` | `(ram, 0x100060c4, 4)` | — | — | Yes |
| `FUN_014c2ddc` | `0x14c2ddc` | — | [method.md](../FUN_014c2ddc_0x14c2ddc/method.md) | No |
| `_memset` | `0x14c3e2c` | — | [method.md](../memset_0x14c3e2c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c42a6` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14c42a8` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x100064b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x14c42ad` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x100043a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x14c42b8` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 4 | `0x14c42b8` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x14c42b8` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x14c42c5` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x14c42c5` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x14c42d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10009c70, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x14c42d2` | **CBRANCH** | `` | `(ram, 0x14c4312, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 10 | `0x14c42d2` | **COPY** | `(unique, 0x10000174, 4)` | `(ram, 0x10009c70, 4)` | Direct copy/assignment of a value |
| 11 | `0x14c42d2` | **COPY** | `(unique, 0x10000188, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 12 | `0x14c42d2` | **COPY** | `(unique, 0x10000194, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x14c42d4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x14c42da` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x14c42db` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x14c42dc` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x10006498, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x14c42e1` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x14c42e2` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x14c42e8, 4)` | Direct copy/assignment of a value |
| 19 | `0x14c42e2` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100060d4, 4)` | Indirect (virtual/computed) function call |
| 20 | `0x14c42e2` | **INDIRECT** | `(ram, 0x100060c4, 4)` | `(ram, 0x100060c4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14c42e2` | **INDIRECT** | `(ram, 0x100060d0, 4)` | `(ram, 0x100060d0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14c42e2` | **INDIRECT** | `(ram, 0x100060d4, 4)` | `(ram, 0x100060d4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x14c42e2` | **INDIRECT** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x14c42e2` | **INDIRECT** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x14c42e2` | **INDIRECT** | `(ram, 0x10009c70, 4)` | `(ram, 0x10009c70, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x14c42e2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000184, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x14c42e2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x14c42e2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14c42e2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14c42e2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x14c42e2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x6600, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x14c42e2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x10, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x14c42e2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x14c42e2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x14c42e2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x14c42e2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x14c42e2` | **COPY** | `(unique, 0x10000184, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x14c42e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x14c42ea` | **CBRANCH** | `` | `(ram, 0x14c42f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 40 | `0x14c42ea` | **COPY** | `(unique, 0x1000017c, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| 41 | `0x14c42ea` | **COPY** | `(unique, 0x1000019c, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x14c42f0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x14c42f4` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x14c42f5` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x10006494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x14c42fa` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x14c42fb` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x14c42fc` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x14c4302, 4)` | Direct copy/assignment of a value |
| 48 | `0x14c42fc` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100060d0, 4)` | Indirect (virtual/computed) function call |
| 49 | `0x14c42fc` | **INDIRECT** | `(ram, 0x100060c4, 4)` | `(ram, 0x100060c4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x14c42fc` | **INDIRECT** | `(ram, 0x100060d0, 4)` | `(ram, 0x100060d0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x14c42fc` | **INDIRECT** | `(ram, 0x100060d4, 4)` | `(ram, 0x100060d4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x14c42fc` | **INDIRECT** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x14c42fc` | **INDIRECT** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x14c42fc` | **INDIRECT** | `(ram, 0x10009c70, 4)` | `(ram, 0x10009c70, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x14c42fc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x14c42fc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x14c42fc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x14c42fc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x14c42fc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x14c42fc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x14c42fc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x6600, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x14c42fc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x14c42fc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x14c42fc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x14c42fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x14c42fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x14c4302` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x14c4304` | **CBRANCH** | `` | `(ram, 0x14c43d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x14c430c` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 70 | `0x14c430c` | **COPY** | `(unique, 0x10000178, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| 71 | `0x14c430c` | **COPY** | `(unique, 0x10000198, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x14c4312` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x10009c70, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 73 | `0x14c4312` | **MULTIEQUAL** | `(ram, 0x100060c4, 4)` | `(ram, 0x100060c4, 4), (ram, 0x100060c4, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x14c4312` | **MULTIEQUAL** | `(ram, 0x100060d0, 4)` | `(ram, 0x100060d0, 4), (ram, 0x100060d0, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x14c4312` | **MULTIEQUAL** | `(ram, 0x100060d4, 4)` | `(ram, 0x100060d4, 4), (ram, 0x100060d4, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x14c4312` | **MULTIEQUAL** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (ram, 0x10009c54, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x14c4312` | **MULTIEQUAL** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4), (ram, 0x10009c64, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x14c4312` | **MULTIEQUAL** | `(unique, 0x10000180, 4)` | `(unique, 0x10000174, 4), (unique, 0x10000178, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x14c4312` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000188, 4), (ram, 0xffdff000, 4), (ram, 0xff...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x14c4312` | **MULTIEQUAL** | `(unique, 0x100001a0, 4)` | `(unique, 0x10000194, 4), (unique, 0x10000198, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x14c4312` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x14c4312` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x14c4312` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x14c4312` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x14c4312` | **COPY** | `(ram, 0x10009c70, 4)` | `(unique, 0x10000180, 4)` | Direct copy/assignment of a value |
| 86 | `0x14c4312` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100001a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x14c4315` | **CBRANCH** | `` | `(ram, 0x14c433b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x14c431a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x14c431c` | **CBRANCH** | `` | `(ram, 0x14c4323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x14c431e` | **COPY** | `(unique, 0x10000170, 4)` | `(ram, 0x10009c54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x14c4323` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100001a4, 4)` | Direct copy/assignment of a value |
| 92 | `0x14c4323` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x18, 4), (unique, 0x10000170, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x14c4323` | **CAST** | `(unique, 0x100001a4, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x14c4326` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x14c4329` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x14c432c` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x14c4330` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x14c4336, 4)` | Direct copy/assignment of a value |
| 98 | `0x14c4330` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100060d0, 4)` | Indirect (virtual/computed) function call |
| 99 | `0x14c4330` | **INDIRECT** | `(ram, 0x100060c4, 4)` | `(ram, 0x100060c4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x14c4330` | **INDIRECT** | `(ram, 0x100060d0, 4)` | `(ram, 0x100060d0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x14c4330` | **INDIRECT** | `(ram, 0x100060d4, 4)` | `(ram, 0x100060d4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x14c4330` | **INDIRECT** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x14c4330` | **INDIRECT** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x14c4330` | **INDIRECT** | `(ram, 0x10009c70, 4)` | `(ram, 0x10009c70, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x14c4330` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x14c4330` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x14c4330` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000018c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x14c4330` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x14c4330` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x14c4330` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x14c4330` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x14c4330` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x14c4330` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x14c4330` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x14c4330` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x14c4330` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x14c4330` | **COPY** | `(unique, 0x1000018c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x14c433b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10009c70, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x14c433e` | **CBRANCH** | `` | `(ram, 0x14c43d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x14c4344` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 121 | `0x14c4347` | **CBRANCH** | `` | `(ram, 0x14c4351, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x14c434e` | **COPY** | `(stack, 0x14, 4)` | `(ram, 0x10009c64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x14c4351` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 124 | `0x14c4351` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 125 | `0x14c4352` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x14c4353` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x14c4356` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x14c435c` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x14c435e` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 130 | `0x14c435e` | **INT_2COMP** | `(unique, 0x100000d3, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 131 | `0x14c4360` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100000d3, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 132 | `0x14c4363` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 133 | `0x14c4365` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x14c4368` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100060c4, 4)` | Indirect (virtual/computed) function call |
| 135 | `0x14c4368` | **INDIRECT** | `(ram, 0x100060c4, 4)` | `(ram, 0x100060c4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x14c4368` | **INDIRECT** | `(ram, 0x100060d0, 4)` | `(ram, 0x100060d0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x14c4368` | **INDIRECT** | `(ram, 0x100060d4, 4)` | `(ram, 0x100060d4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x14c4368` | **INDIRECT** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x14c4368` | **INDIRECT** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x14c4368` | **INDIRECT** | `(ram, 0x10009c70, 4)` | `(ram, 0x10009c70, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x14c4368` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x14c4368` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x14c4368` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x14c4368` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x14c4368` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x14c4368` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x14c4368` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x14c4368` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x14c4368` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x14c4368` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x14c4368` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x14c4368` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x14c4368` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x14c4368` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x14c4368` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 156 | `0x14c4368` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 157 | `0x14c4371` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 158 | `0x14c4373` | **CBRANCH** | `` | `(ram, 0x14c43d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x14c4375` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x14c4378` | **INT_MULT** | `(unique, 0x10000133, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 161 | `0x14c4382` | **CALL** | `` | `(ram, 0x14c2ddc, 8)` | Direct function call |
| 162 | `0x14c4382` | **INDIRECT** | `(ram, 0x100060c4, 4)` | `(ram, 0x100060c4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x14c4382` | **INDIRECT** | `(ram, 0x100060d0, 4)` | `(ram, 0x100060d0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x14c4382` | **INDIRECT** | `(ram, 0x100060d4, 4)` | `(ram, 0x100060d4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x14c4382` | **INDIRECT** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x14c4382` | **INDIRECT** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x14c4382` | **INDIRECT** | `(ram, 0x10009c70, 4)` | `(ram, 0x10009c70, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x14c4382` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x14c4382` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x14c4382` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x14c4382` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x14c4382` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x14c4382` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x14c4382` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x14c4382` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x14c4382` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x14c4382` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x14c4382` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x14c4382` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x14c4392` | **CALL** | `` | `(ram, 0x14c3e2c, 8), (register, 0x10, 4), (const, 0x0, 4)...` | Direct function call |
| 181 | `0x14c4392` | **INDIRECT** | `(ram, 0x100060c4, 4)` | `(ram, 0x100060c4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x14c4392` | **INDIRECT** | `(ram, 0x100060d0, 4)` | `(ram, 0x100060d0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x14c4392` | **INDIRECT** | `(ram, 0x100060d4, 4)` | `(ram, 0x100060d4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x14c4392` | **INDIRECT** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x14c4392` | **INDIRECT** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x14c4392` | **INDIRECT** | `(ram, 0x10009c70, 4)` | `(ram, 0x10009c70, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x14c4392` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x14c4392` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x14c4392` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x14c4392` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x14c4392` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x14c4392` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x14c4392` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x14c4392` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000190, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x14c4392` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x14c4392` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x14c4392` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x14c4392` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x14c4392` | **COPY** | `(unique, 0x10000190, 4)` | `(unique, 0x100001a8, 4)` | Direct copy/assignment of a value |
| 200 | `0x14c4392` | **CAST** | `(unique, 0x100001a8, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x14c43a7` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x14c43ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000140, 4), (const, 0x50, 4)` | Integer inequality comparison (!=) |
| 203 | `0x14c43ab` | **PTRSUB** | `(unique, 0x10000140, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 204 | `0x14c43ad` | **CBRANCH** | `` | `(ram, 0x14c43d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x14c43be` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100060c4, 4), (stack, 0x14, 4), (const, 0x1, 4), ...` | Indirect (virtual/computed) function call |
| 206 | `0x14c43be` | **INDIRECT** | `(ram, 0x100060c4, 4)` | `(ram, 0x100060c4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x14c43be` | **INDIRECT** | `(ram, 0x100060d0, 4)` | `(ram, 0x100060d0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x14c43be` | **INDIRECT** | `(ram, 0x100060d4, 4)` | `(ram, 0x100060d4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x14c43be` | **INDIRECT** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x14c43be` | **INDIRECT** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x14c43be` | **INDIRECT** | `(ram, 0x10009c70, 4)` | `(ram, 0x10009c70, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x14c43be` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x14c43be` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x14c43be` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x14c43be` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x14c43be` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x14c43be` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x14c43be` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x14c43be` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x14c43be` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x14c43be` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x14c43be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x14c43be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 224 | `0x14c43c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 225 | `0x14c43c6` | **CBRANCH** | `` | `(ram, 0x14c43d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x14c43d0` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100060d4, 4), (stack, 0x4, 4), (register, 0x10, 4...` | Indirect (virtual/computed) function call |
| 227 | `0x14c43d0` | **INDIRECT** | `(ram, 0x100060c4, 4)` | `(ram, 0x100060c4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x14c43d0` | **INDIRECT** | `(ram, 0x100060d0, 4)` | `(ram, 0x100060d0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x14c43d0` | **INDIRECT** | `(ram, 0x100060d4, 4)` | `(ram, 0x100060d4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x14c43d0` | **INDIRECT** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x14c43d0` | **INDIRECT** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x14c43d0` | **INDIRECT** | `(ram, 0x10009c70, 4)` | `(ram, 0x10009c70, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x14c43d0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x14c43d0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x14c43d0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x14c43d0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x14c43d0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x14c43d0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x14c43d0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x14c43d0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x14c43d0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x14c43d0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x14c43d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x14c43d0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 245 | `0x14c43d8` | **MULTIEQUAL** | `(ram, 0x100060c4, 4)` | `(ram, 0x100060c4, 4), (ram, 0x100060c4, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x14c43d8` | **MULTIEQUAL** | `(ram, 0x100060d0, 4)` | `(ram, 0x100060d0, 4), (ram, 0x100060d0, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x14c43d8` | **MULTIEQUAL** | `(ram, 0x100060d4, 4)` | `(ram, 0x100060d4, 4), (ram, 0x100060d4, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x14c43d8` | **MULTIEQUAL** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (ram, 0x10009c54, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x14c43d8` | **MULTIEQUAL** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4), (ram, 0x10009c64, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x14c43d8` | **MULTIEQUAL** | `(ram, 0x10009c70, 4)` | `(ram, 0x10009c70, 4), (ram, 0x10009c70, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x14c43d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 252 | `0x14c43da` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 253 | `0x14c43da` | **COPY** | `(ram, 0x100060c4, 4)` | `(ram, 0x100060c4, 4)` | Direct copy/assignment of a value |
| 254 | `0x14c43da` | **COPY** | `(ram, 0x100060d0, 4)` | `(ram, 0x100060d0, 4)` | Direct copy/assignment of a value |
| 255 | `0x14c43da` | **COPY** | `(ram, 0x100060d4, 4)` | `(ram, 0x100060d4, 4)` | Direct copy/assignment of a value |
| 256 | `0x14c43da` | **COPY** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4)` | Direct copy/assignment of a value |
| 257 | `0x14c43da` | **COPY** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4)` | Direct copy/assignment of a value |
| 258 | `0x14c43da` | **COPY** | `(ram, 0x10009c70, 4)` | `(ram, 0x10009c70, 4)` | Direct copy/assignment of a value |
| 259 | `0x14c43da` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 260 | `0x14c43da` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 261 | `0x14c43da` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x14c43e0` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 263 | `0x14c43eb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 264 | `0x14c43eb` | **COPY** | `(ram, 0x100060c4, 4)` | `(ram, 0x100060c4, 4)` | Direct copy/assignment of a value |
| 265 | `0x14c43eb` | **COPY** | `(ram, 0x100060d0, 4)` | `(ram, 0x100060d0, 4)` | Direct copy/assignment of a value |
| 266 | `0x14c43eb` | **COPY** | `(ram, 0x100060d4, 4)` | `(ram, 0x100060d4, 4)` | Direct copy/assignment of a value |
| 267 | `0x14c43eb` | **COPY** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4)` | Direct copy/assignment of a value |
| 268 | `0x14c43eb` | **COPY** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4)` | Direct copy/assignment of a value |
| 269 | `0x14c43eb` | **COPY** | `(ram, 0x10009c70, 4)` | `(ram, 0x10009c70, 4)` | Direct copy/assignment of a value |
| 270 | `0x14c43eb` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 271 | `0x14c43eb` | **COPY** | `(ram, 0x100060c4, 4)` | `(ram, 0x100060c4, 4)` | Direct copy/assignment of a value |
| 272 | `0x14c43eb` | **COPY** | `(ram, 0x100060d0, 4)` | `(ram, 0x100060d0, 4)` | Direct copy/assignment of a value |
| 273 | `0x14c43eb` | **COPY** | `(ram, 0x100060d4, 4)` | `(ram, 0x100060d4, 4)` | Direct copy/assignment of a value |
| 274 | `0x14c43eb` | **COPY** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4)` | Direct copy/assignment of a value |
| 275 | `0x14c43eb` | **COPY** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4)` | Direct copy/assignment of a value |
| 276 | `0x14c43eb` | **COPY** | `(ram, 0x10009c70, 4)` | `(ram, 0x10009c70, 4)` | Direct copy/assignment of a value |
| 277 | `0x14c43eb` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 278 | `0x14c43eb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 279 | `0x14c43eb` | **COPY** | `(ram, 0x100060c4, 4)` | `(ram, 0x100060c4, 4)` | Direct copy/assignment of a value |
| 280 | `0x14c43eb` | **COPY** | `(ram, 0x100060d0, 4)` | `(ram, 0x100060d0, 4)` | Direct copy/assignment of a value |
| 281 | `0x14c43eb` | **COPY** | `(ram, 0x100060d4, 4)` | `(ram, 0x100060d4, 4)` | Direct copy/assignment of a value |
| 282 | `0x14c43eb` | **COPY** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4)` | Direct copy/assignment of a value |
| 283 | `0x14c43eb` | **COPY** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4)` | Direct copy/assignment of a value |
| 284 | `0x14c43eb` | **COPY** | `(ram, 0x10009c70, 4)` | `(ram, 0x10009c70, 4)` | Direct copy/assignment of a value |
| 285 | `0x14c43eb` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 286 | `0x14c43eb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 287 | `0x14c43eb` | **COPY** | `(ram, 0x100060c4, 4)` | `(ram, 0x100060c4, 4)` | Direct copy/assignment of a value |
| 288 | `0x14c43eb` | **COPY** | `(ram, 0x100060d0, 4)` | `(ram, 0x100060d0, 4)` | Direct copy/assignment of a value |
| 289 | `0x14c43eb` | **COPY** | `(ram, 0x100060d4, 4)` | `(ram, 0x100060d4, 4)` | Direct copy/assignment of a value |
| 290 | `0x14c43eb` | **COPY** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4)` | Direct copy/assignment of a value |
| 291 | `0x14c43eb` | **COPY** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4)` | Direct copy/assignment of a value |
| 292 | `0x14c43eb` | **COPY** | `(ram, 0x10009c70, 4)` | `(ram, 0x10009c70, 4)` | Direct copy/assignment of a value |
| 293 | `0x14c43eb` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 294 | `0x14c43eb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |