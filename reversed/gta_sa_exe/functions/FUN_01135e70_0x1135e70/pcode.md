_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_01135e70`

> **Function:** `FUN_01135e70` | **Entry:** `0x1135e70` | **Total ops:** 1129

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01166abe` | `0x1166abe` | — | [method.md](../FUN_01166abe_0x1166abe/method.md) | No |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `_sprintf` | `0x115affb` | — | [method.md](../sprintf_0x115affb/method.md) | No |
| `FUN_01166ab8` | `0x1166ab8` | — | [method.md](../FUN_01166ab8_0x1166ab8/method.md) | No |
| `FUN_01135c30` | `0x1135c30` | — | [method.md](../FUN_01135c30_0x1135c30/method.md) | No |
| `FUN_00d44440` | `0xd44440` | — | [method.md](../FUN_00d44440_0xd44440/method.md) | No |
| `FUN_00d446c0` | `0xd446c0` | — | [method.md](../FUN_00d446c0_0xd446c0/method.md) | No |
| `FUN_01166ab2` | `0x1166ab2` | — | [method.md](../FUN_01166ab2_0x1166ab2/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `FUN_0115b460` | `0x115b460` | — | [method.md](../FUN_0115b460_0x115b460/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined4 | undefined4 | — |
| int | int | — |
| void * | void | — |
| typedef size_t uint | typedef size_t uint | — |
| uint * | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1135e78` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1135e7d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1135e7d` | **COPY** | `(stack, 0xffffffffffffeff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1135e87` | **COPY** | `(stack, 0xffffffffffffeff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1135e91` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1135e9c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166abe, 8), (stack, 0x4, 4), (unique, 0x6800, 4)` | Direct function call |
| 5 | `0x1135e9c` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1135e9c` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1135e9c` | **INDIRECT** | `(stack, 0xffffffffffffeee4, 4)` | `(stack, 0xffffffffffffeee4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1135e9c` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1135e9c` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1135e9c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x1135eae` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 12 | `0x1135eae` | **CBRANCH** | `` | `(ram, 0x113680e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x1135eb8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0x4, 4)` | Direct function call |
| 14 | `0x1135eb8` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1135eb8` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1135eb8` | **INDIRECT** | `(stack, 0xffffffffffffeee4, 4)` | `(stack, 0xffffffffffffeee4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1135eb8` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1135eb8` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1135eb8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x1135ec6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x1135ecd` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 22 | `0x1135ecd` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1135ecd` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1135ecd` | **INDIRECT** | `(stack, 0xffffffffffffeee4, 4)` | `(stack, 0xffffffffffffeee4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1135ecd` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1135ecd` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1135ecd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1135ecd` | **PTRSUB** | `(unique, 0x100008c6, 4)` | `(const, 0x0, 4), (const, 0x1543408, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x1135ed5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x1135ee7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166ab8, 8), (stack, 0x4, 4), (const, 0x0, 4), (c...` | Direct function call |
| 31 | `0x1135ee7` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1135ee7` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1135ee7` | **INDIRECT** | `(stack, 0xffffffffffffeee4, 4)` | `(stack, 0xffffffffffffeee4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1135ee7` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1135ee7` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1135ee7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x1135eec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x1135eee` | **CBRANCH** | `` | `(ram, 0x1135f1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x1135ef0` | **COPY** | `(stack, 0xffffffffffffeee0, 4)` | `(const, 0x1000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x1135efa` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x1135f01` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeee0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x1135f0c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1135c30, 8), (stack, 0x4, 4), (unique, 0x6800, 4)...` | Direct function call |
| 43 | `0x1135f0c` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1135f0c` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1135f0c` | **INDIRECT** | `(stack, 0xffffffffffffeee4, 4)` | `(stack, 0xffffffffffffeee4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1135f0c` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1135f0c` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1135f0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x1135f14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x1135f16` | **CBRANCH** | `` | `(ram, 0x1135f1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x1135f1f` | **COPY** | `(stack, 0xffffffffffffeff0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 52 | `0x1135f1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (stack, 0xffffffffffffeed...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x1135f1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (stack, 0xffffffffffffeee...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x1135f1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffeee4, 4)` | `(stack, 0xffffffffffffeee4, 4), (stack, 0xffffffffffffeee...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x1135f1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x1135f1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x1135f1f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x1135f29` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x1135f30` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x1135f42` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x100008ca, 4), (unique, 0x6...` | Direct function call |
| 61 | `0x1135f42` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1135f42` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1135f42` | **INDIRECT** | `(stack, 0xffffffffffffeee4, 4)` | `(stack, 0xffffffffffffeee4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1135f42` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1135f42` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1135f42` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1135f42` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1135f42` | **PTRSUB** | `(unique, 0x100008ca, 4)` | `(const, 0x0, 4), (const, 0x1543414, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x1135f49` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 70 | `0x1135f49` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1135f49` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1135f49` | **INDIRECT** | `(stack, 0xffffffffffffeee4, 4)` | `(stack, 0xffffffffffffeee4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1135f49` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1135f49` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1135f49` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1135f49` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x1135f4f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x1135f56` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166ab2, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 79 | `0x1135f56` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1135f56` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1135f56` | **INDIRECT** | `(stack, 0xffffffffffffeee4, 4)` | `(stack, 0xffffffffffffeee4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1135f56` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1135f56` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1135f56` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1135f56` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x1135f61` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x1135f68` | **CBRANCH** | `` | `(ram, 0x113680e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x1135f74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffeee4, 4)` | Load value from memory address |
| | | | | | |
| 89 | `0x1135f76` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 90 | `0x1135f83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffeee4, 4)` | Load value from memory address |
| | | | | | |
| 91 | `0x1135f85` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 92 | `0x1135f9a` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x100008ce, 4), (register, 0...` | Direct function call |
| 93 | `0x1135f9a` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1135f9a` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1135f9a` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(register, 0x0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1135f9a` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1135f9a` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1135f9a` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1135f9a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1135f9a` | **PTRSUB** | `(unique, 0x100008ce, 4)` | `(const, 0x0, 4), (const, 0x1543434, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x1135fa1` | **CALL** | `(unique, 0x10000ad6, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 102 | `0x1135fa1` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1135fa1` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1135fa1` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1135fa1` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1135fa1` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1135fa1` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1135fa1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1135fa1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000ad6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x1135fa7` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffecdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 111 | `0x1135fae` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 112 | `0x1135fae` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1135fae` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1135fae` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1135fae` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1135fae` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1135fae` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1135fae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x1135fb6` | **COPY** | `(stack, 0xffffffffffffeff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x1135fcb` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x100008d2, 4)` | Direct function call |
| 121 | `0x1135fcb` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1135fcb` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1135fcb` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1135fcb` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1135fcb` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1135fcb` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1135fcb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1135fcb` | **PTRSUB** | `(unique, 0x100008d2, 4)` | `(const, 0x0, 4), (const, 0x1543454, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 129 | `0x1135fd2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 130 | `0x1135fd2` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1135fd2` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1135fd2` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1135fd2` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1135fd2` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1135fd2` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1135fd2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x1135fd8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffecdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 138 | `0x1135fe4` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 139 | `0x1135feb` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 140 | `0x1135feb` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1135feb` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1135feb` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1135feb` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1135feb` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1135feb` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1135feb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1135feb` | **PTRSUB** | `(unique, 0x100008d6, 4)` | `(const, 0x0, 4), (const, 0x1543464, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 148 | `0x1135ff3` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 149 | `0x1135ffa` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 150 | `0x1136001` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 151 | `0x1136008` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 152 | `0x113600f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166ab2, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 153 | `0x113600f` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x113600f` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x113600f` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x113600f` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x113600f` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x113600f` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x113600f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x1136014` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 161 | `0x1136016` | **CBRANCH** | `` | `(ram, 0x1136050, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x1136018` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 163 | `0x113601f` | **CBRANCH** | `` | `(ram, 0x113603d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x1136033` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0x8, 4), (stack, 0xfffffffff...` | Direct function call |
| 165 | `0x1136033` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x1136033` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1136033` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x1136033` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1136033` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1136033` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1136033` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x113603b` | **BRANCH** | `` | `(ram, 0x113604e, 1)` | Unconditional jump to target address |
| | | | | | |
| 173 | `0x1136046` | **CALL** | `` | `(ram, 0x115b460, 8), (stack, 0x8, 4), (unique, 0x100008da...` | Direct function call |
| 174 | `0x1136046` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x1136046` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x1136046` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x1136046` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x1136046` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x1136046` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x1136046` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x1136046` | **PTRSUB** | `(unique, 0x100008da, 4)` | `(const, 0x0, 4), (const, 0x154346a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 182 | `0x1136059` | **CALL** | `` | `(ram, 0x115b460, 8), (stack, 0x8, 4), (unique, 0x100008de...` | Direct function call |
| 183 | `0x1136059` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x1136059` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x1136059` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x1136059` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x1136059` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x1136059` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x1136059` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1136059` | **PTRSUB** | `(unique, 0x100008de, 4)` | `(const, 0x0, 4), (const, 0x154346b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 191 | `0x1136061` | **MULTIEQUAL** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (stack, 0xffffffffffffeed...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x1136061` | **MULTIEQUAL** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (stack, 0xffffffffffffeee...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x1136061` | **MULTIEQUAL** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (stack, 0xffffffffffffeee...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x1136061` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x1136061` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x1136061` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x1136061` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 198 | `0x113606c` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x100008e2, 4)` | Direct function call |
| 199 | `0x113606c` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x113606c` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x113606c` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x113606c` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x113606c` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x113606c` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x113606c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x113606c` | **PTRSUB** | `(unique, 0x100008e2, 4)` | `(const, 0x0, 4), (const, 0x154346c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 207 | `0x1136073` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 208 | `0x1136073` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x1136073` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x1136073` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x1136073` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x1136073` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x1136073` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x1136073` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 215 | `0x1136079` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffecdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 216 | `0x1136085` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 217 | `0x113608c` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 218 | `0x113608c` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x113608c` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x113608c` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x113608c` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x113608c` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x113608c` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x113608c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x113608c` | **PTRSUB** | `(unique, 0x100008e6, 4)` | `(const, 0x0, 4), (const, 0x154347c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 226 | `0x1136094` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 227 | `0x113609b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 228 | `0x11360a2` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 229 | `0x11360a9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 230 | `0x11360b0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166ab2, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 231 | `0x11360b0` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x11360b0` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x11360b0` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x11360b0` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x11360b0` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x11360b0` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x11360b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 238 | `0x11360b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 239 | `0x11360b7` | **CBRANCH** | `` | `(ram, 0x11360fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x11360b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 241 | `0x11360c0` | **CBRANCH** | `` | `(ram, 0x11360e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x11360d3` | **INT_ADD** | `(unique, 0x10000ae6, 4)` | `(unique, 0x10000ae2, 4), (const, 0x100, 4)` | Integer addition |
| 243 | `0x11360d3` | **CAST** | `(unique, 0x10000ae2, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 244 | `0x11360d3` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000ae6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x11360da` | **CALL** | `` | `(ram, 0x115b060, 8), (register, 0x8, 4), (stack, 0xffffff...` | Direct function call |
| 246 | `0x11360da` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x11360da` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x11360da` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x11360da` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x11360da` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x11360da` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x11360da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 253 | `0x11360e2` | **BRANCH** | `` | `(ram, 0x11360fa, 1)` | Unconditional jump to target address |
| | | | | | |
| 254 | `0x11360ec` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000ade, 4), (const, 0x100, 4)` | Integer addition |
| 255 | `0x11360ec` | **CAST** | `(unique, 0x10000ade, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x11360f2` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x0, 4), (unique, 0x10000...` | Direct function call |
| 257 | `0x11360f2` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x11360f2` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x11360f2` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x11360f2` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x11360f2` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x11360f2` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x11360f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x11360f2` | **PTRSUB** | `(unique, 0x100008ea, 4)` | `(const, 0x0, 4), (const, 0x1543482, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 265 | `0x1136104` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000ada, 4), (const, 0x100, 4)` | Integer addition |
| 266 | `0x1136104` | **CAST** | `(unique, 0x10000ada, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x113610b` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x4, 4), (unique, 0x10000...` | Direct function call |
| 268 | `0x113610b` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x113610b` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x113610b` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x113610b` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x113610b` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x113610b` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x113610b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x113610b` | **PTRSUB** | `(unique, 0x100008ee, 4)` | `(const, 0x0, 4), (const, 0x1543483, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 276 | `0x1136113` | **MULTIEQUAL** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (stack, 0xffffffffffffeed...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x1136113` | **MULTIEQUAL** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (stack, 0xffffffffffffeee...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x1136113` | **MULTIEQUAL** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (stack, 0xffffffffffffeee...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x1136113` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x1136113` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x1136113` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x1136113` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 283 | `0x113611e` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x100008f2, 4)` | Direct function call |
| 284 | `0x113611e` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x113611e` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x113611e` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x113611e` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x113611e` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x113611e` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x113611e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x113611e` | **PTRSUB** | `(unique, 0x100008f2, 4)` | `(const, 0x0, 4), (const, 0x1543484, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 292 | `0x1136125` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 293 | `0x1136125` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x1136125` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x1136125` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x1136125` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x1136125` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x1136125` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x1136125` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 300 | `0x113612b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffecdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 301 | `0x1136137` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 302 | `0x113613e` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 303 | `0x113613e` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x113613e` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x113613e` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x113613e` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x113613e` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x113613e` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x113613e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x113613e` | **PTRSUB** | `(unique, 0x100008f6, 4)` | `(const, 0x0, 4), (const, 0x1543498, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 311 | `0x1136146` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 312 | `0x113614d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 313 | `0x1136154` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 314 | `0x113615b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 315 | `0x1136162` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166ab2, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 316 | `0x1136162` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x1136162` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x1136162` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x1136162` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x1136162` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x1136162` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x1136162` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 323 | `0x1136167` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 324 | `0x1136169` | **CBRANCH** | `` | `(ram, 0x11361af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x113616b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 326 | `0x1136172` | **CBRANCH** | `` | `(ram, 0x1136196, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x1136185` | **INT_ADD** | `(unique, 0x10000af6, 4)` | `(unique, 0x10000af2, 4), (const, 0x200, 4)` | Integer addition |
| 328 | `0x1136185` | **CAST** | `(unique, 0x10000af2, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 329 | `0x1136185` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000af6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x113618c` | **CALL** | `` | `(ram, 0x115b060, 8), (register, 0x4, 4), (stack, 0xffffff...` | Direct function call |
| 331 | `0x113618c` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x113618c` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x113618c` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x113618c` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x113618c` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x113618c` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x113618c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 338 | `0x1136194` | **BRANCH** | `` | `(ram, 0x11361ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 339 | `0x113619e` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000aee, 4), (const, 0x200, 4)` | Integer addition |
| 340 | `0x113619e` | **CAST** | `(unique, 0x10000aee, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x11361a5` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x8, 4), (unique, 0x10000...` | Direct function call |
| 342 | `0x11361a5` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x11361a5` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x11361a5` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x11361a5` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x11361a5` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x11361a5` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x11361a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x11361a5` | **PTRSUB** | `(unique, 0x100008fa, 4)` | `(const, 0x0, 4), (const, 0x154349e, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 350 | `0x11361b7` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000aea, 4), (const, 0x200, 4)` | Integer addition |
| 351 | `0x11361b7` | **CAST** | `(unique, 0x10000aea, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x11361bd` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x0, 4), (unique, 0x10000...` | Direct function call |
| 353 | `0x11361bd` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x11361bd` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x11361bd` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x11361bd` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x11361bd` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x11361bd` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x11361bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x11361bd` | **PTRSUB** | `(unique, 0x100008fe, 4)` | `(const, 0x0, 4), (const, 0x154349f, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 361 | `0x11361c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (stack, 0xffffffffffffeed...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x11361c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (stack, 0xffffffffffffeee...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x11361c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (stack, 0xffffffffffffeee...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x11361c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x11361c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x11361c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x11361c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 368 | `0x11361d0` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x10000902, 4)` | Direct function call |
| 369 | `0x11361d0` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x11361d0` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x11361d0` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x11361d0` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x11361d0` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x11361d0` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x11361d0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x11361d0` | **PTRSUB** | `(unique, 0x10000902, 4)` | `(const, 0x0, 4), (const, 0x15434a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 377 | `0x11361d7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 378 | `0x11361d7` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x11361d7` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x11361d7` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x11361d7` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x11361d7` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x11361d7` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x11361d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 385 | `0x11361dd` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffecdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 386 | `0x11361e9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 387 | `0x11361f0` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 388 | `0x11361f0` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x11361f0` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x11361f0` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x11361f0` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x11361f0` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x11361f0` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x11361f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x11361f0` | **PTRSUB** | `(unique, 0x10000906, 4)` | `(const, 0x0, 4), (const, 0x15434b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 396 | `0x11361f8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 397 | `0x11361ff` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 398 | `0x1136206` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 399 | `0x113620d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 400 | `0x1136214` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166ab2, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 401 | `0x1136214` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x1136214` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x1136214` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x1136214` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x1136214` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x1136214` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x1136214` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 408 | `0x1136219` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 409 | `0x113621b` | **CBRANCH** | `` | `(ram, 0x1136260, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 410 | `0x113621d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 411 | `0x1136224` | **CBRANCH** | `` | `(ram, 0x1136247, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 412 | `0x1136237` | **INT_ADD** | `(unique, 0x10000b06, 4)` | `(unique, 0x10000b02, 4), (const, 0x300, 4)` | Integer addition |
| 413 | `0x1136237` | **CAST** | `(unique, 0x10000b02, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 414 | `0x1136237` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000b06, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x113623d` | **CALL** | `` | `(ram, 0x115b060, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| 416 | `0x113623d` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x113623d` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x113623d` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x113623d` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x113623d` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x113623d` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x113623d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 423 | `0x1136245` | **BRANCH** | `` | `(ram, 0x113625e, 1)` | Unconditional jump to target address |
| | | | | | |
| 424 | `0x113624f` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000afe, 4), (const, 0x300, 4)` | Integer addition |
| 425 | `0x113624f` | **CAST** | `(unique, 0x10000afe, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x1136256` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x4, 4), (unique, 0x10000...` | Direct function call |
| 427 | `0x1136256` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x1136256` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x1136256` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x1136256` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x1136256` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x1136256` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x1136256` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x1136256` | **PTRSUB** | `(unique, 0x1000090a, 4)` | `(const, 0x0, 4), (const, 0x15434b6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 435 | `0x1136268` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000afa, 4), (const, 0x300, 4)` | Integer addition |
| 436 | `0x1136268` | **CAST** | `(unique, 0x10000afa, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x113626f` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x8, 4), (unique, 0x10000...` | Direct function call |
| 438 | `0x113626f` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x113626f` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x113626f` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x113626f` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x113626f` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x113626f` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x113626f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x113626f` | **PTRSUB** | `(unique, 0x1000090e, 4)` | `(const, 0x0, 4), (const, 0x15434b7, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 446 | `0x1136277` | **MULTIEQUAL** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (stack, 0xffffffffffffeed...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x1136277` | **MULTIEQUAL** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (stack, 0xffffffffffffeee...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x1136277` | **MULTIEQUAL** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (stack, 0xffffffffffffeee...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x1136277` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x1136277` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x1136277` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x1136277` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 453 | `0x1136282` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x10000912, 4)` | Direct function call |
| 454 | `0x1136282` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x1136282` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x1136282` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x1136282` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x1136282` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x1136282` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x1136282` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x1136282` | **PTRSUB** | `(unique, 0x10000912, 4)` | `(const, 0x0, 4), (const, 0x15434b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 462 | `0x1136289` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 463 | `0x1136289` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x1136289` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x1136289` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x1136289` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x1136289` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x1136289` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x1136289` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 470 | `0x113628f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffecdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 471 | `0x113629b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 472 | `0x11362a2` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 473 | `0x11362a2` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x11362a2` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x11362a2` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x11362a2` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x11362a2` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x11362a2` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x11362a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x11362a2` | **PTRSUB** | `(unique, 0x10000916, 4)` | `(const, 0x0, 4), (const, 0x15434cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 481 | `0x11362aa` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 482 | `0x11362b1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 483 | `0x11362b8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 484 | `0x11362bf` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 485 | `0x11362c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166ab2, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 486 | `0x11362c6` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x11362c6` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x11362c6` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x11362c6` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x11362c6` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x11362c6` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x11362c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 493 | `0x11362cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 494 | `0x11362cd` | **CBRANCH** | `` | `(ram, 0x1136312, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 495 | `0x11362cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 496 | `0x11362d6` | **CBRANCH** | `` | `(ram, 0x11362fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 497 | `0x11362e9` | **INT_ADD** | `(unique, 0x10000b16, 4)` | `(unique, 0x10000b12, 4), (const, 0x400, 4)` | Integer addition |
| 498 | `0x11362e9` | **CAST** | `(unique, 0x10000b12, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 499 | `0x11362e9` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000b16, 4)` | Type cast without changing bit representation |
| | | | | | |
| 500 | `0x11362f0` | **CALL** | `` | `(ram, 0x115b060, 8), (register, 0x8, 4), (stack, 0xffffff...` | Direct function call |
| 501 | `0x11362f0` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x11362f0` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x11362f0` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x11362f0` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x11362f0` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x11362f0` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x11362f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 508 | `0x11362f8` | **BRANCH** | `` | `(ram, 0x1136310, 1)` | Unconditional jump to target address |
| | | | | | |
| 509 | `0x1136302` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000b0e, 4), (const, 0x400, 4)` | Integer addition |
| 510 | `0x1136302` | **CAST** | `(unique, 0x10000b0e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 511 | `0x1136308` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x0, 4), (unique, 0x10000...` | Direct function call |
| 512 | `0x1136308` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x1136308` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x1136308` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x1136308` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x1136308` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x1136308` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x1136308` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x1136308` | **PTRSUB** | `(unique, 0x1000091a, 4)` | `(const, 0x0, 4), (const, 0x15434d2, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 520 | `0x113631a` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000b0a, 4), (const, 0x400, 4)` | Integer addition |
| 521 | `0x113631a` | **CAST** | `(unique, 0x10000b0a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x1136321` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x4, 4), (unique, 0x10000...` | Direct function call |
| 523 | `0x1136321` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x1136321` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x1136321` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x1136321` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x1136321` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x1136321` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x1136321` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x1136321` | **PTRSUB** | `(unique, 0x1000091e, 4)` | `(const, 0x0, 4), (const, 0x15434d3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 531 | `0x1136329` | **MULTIEQUAL** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (stack, 0xffffffffffffeed...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x1136329` | **MULTIEQUAL** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (stack, 0xffffffffffffeee...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x1136329` | **MULTIEQUAL** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (stack, 0xffffffffffffeee...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x1136329` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x1136329` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x1136329` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x1136329` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 538 | `0x1136334` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x10000922, 4)` | Direct function call |
| 539 | `0x1136334` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x1136334` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x1136334` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x1136334` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x1136334` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x1136334` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x1136334` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x1136334` | **PTRSUB** | `(unique, 0x10000922, 4)` | `(const, 0x0, 4), (const, 0x15434d4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 547 | `0x113633b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 548 | `0x113633b` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x113633b` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x113633b` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x113633b` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x113633b` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x113633b` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x113633b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 555 | `0x1136341` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffecdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 556 | `0x113634d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 557 | `0x1136354` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 558 | `0x1136354` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x1136354` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x1136354` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x1136354` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x1136354` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x1136354` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x1136354` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x1136354` | **PTRSUB** | `(unique, 0x10000926, 4)` | `(const, 0x0, 4), (const, 0x15434e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 566 | `0x113635c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 567 | `0x1136363` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 568 | `0x113636a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 569 | `0x1136371` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 570 | `0x1136378` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166ab2, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 571 | `0x1136378` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x1136378` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x1136378` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x1136378` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x1136378` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x1136378` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x1136378` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 578 | `0x113637d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 579 | `0x113637f` | **CBRANCH** | `` | `(ram, 0x11363c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 580 | `0x1136381` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 581 | `0x1136388` | **CBRANCH** | `` | `(ram, 0x11363ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 582 | `0x113639b` | **INT_ADD** | `(unique, 0x10000b26, 4)` | `(unique, 0x10000b22, 4), (const, 0x500, 4)` | Integer addition |
| 583 | `0x113639b` | **CAST** | `(unique, 0x10000b22, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 584 | `0x113639b` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000b26, 4)` | Type cast without changing bit representation |
| | | | | | |
| 585 | `0x11363a2` | **CALL** | `` | `(ram, 0x115b060, 8), (register, 0x4, 4), (stack, 0xffffff...` | Direct function call |
| 586 | `0x11363a2` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x11363a2` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x11363a2` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x11363a2` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x11363a2` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x11363a2` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x11363a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 593 | `0x11363aa` | **BRANCH** | `` | `(ram, 0x11363c3, 1)` | Unconditional jump to target address |
| | | | | | |
| 594 | `0x11363b4` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000b1e, 4), (const, 0x500, 4)` | Integer addition |
| 595 | `0x11363b4` | **CAST** | `(unique, 0x10000b1e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 596 | `0x11363bb` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x8, 4), (unique, 0x10000...` | Direct function call |
| 597 | `0x11363bb` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x11363bb` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x11363bb` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x11363bb` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x11363bb` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x11363bb` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x11363bb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x11363bb` | **PTRSUB** | `(unique, 0x1000092a, 4)` | `(const, 0x0, 4), (const, 0x15434ee, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 605 | `0x11363cd` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000b1a, 4), (const, 0x500, 4)` | Integer addition |
| 606 | `0x11363cd` | **CAST** | `(unique, 0x10000b1a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 607 | `0x11363d3` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x0, 4), (unique, 0x10000...` | Direct function call |
| 608 | `0x11363d3` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x11363d3` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x11363d3` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x11363d3` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x11363d3` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x11363d3` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x11363d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x11363d3` | **PTRSUB** | `(unique, 0x1000092e, 4)` | `(const, 0x0, 4), (const, 0x15434ef, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 616 | `0x11363db` | **MULTIEQUAL** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (stack, 0xffffffffffffeed...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x11363db` | **MULTIEQUAL** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (stack, 0xffffffffffffeee...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x11363db` | **MULTIEQUAL** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (stack, 0xffffffffffffeee...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x11363db` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x11363db` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x11363db` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x11363db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 623 | `0x11363e6` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x10000932, 4)` | Direct function call |
| 624 | `0x11363e6` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x11363e6` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x11363e6` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x11363e6` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x11363e6` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x11363e6` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x11363e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x11363e6` | **PTRSUB** | `(unique, 0x10000932, 4)` | `(const, 0x0, 4), (const, 0x15434f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 632 | `0x11363ed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 633 | `0x11363ed` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x11363ed` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x11363ed` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x11363ed` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x11363ed` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x11363ed` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x11363ed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 640 | `0x11363f3` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffecdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 641 | `0x11363ff` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 642 | `0x1136406` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 643 | `0x1136406` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x1136406` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x1136406` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x1136406` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x1136406` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x1136406` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x1136406` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x1136406` | **PTRSUB** | `(unique, 0x10000936, 4)` | `(const, 0x0, 4), (const, 0x1543504, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 651 | `0x113640e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 652 | `0x1136415` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 653 | `0x113641c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 654 | `0x1136423` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 655 | `0x113642a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166ab2, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 656 | `0x113642a` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x113642a` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x113642a` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x113642a` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x113642a` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x113642a` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x113642a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 663 | `0x113642f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 664 | `0x1136431` | **CBRANCH** | `` | `(ram, 0x1136476, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 665 | `0x1136433` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 666 | `0x113643a` | **CBRANCH** | `` | `(ram, 0x113645d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 667 | `0x113644d` | **INT_ADD** | `(unique, 0x10000b36, 4)` | `(unique, 0x10000b32, 4), (const, 0x600, 4)` | Integer addition |
| 668 | `0x113644d` | **CAST** | `(unique, 0x10000b32, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 669 | `0x113644d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000b36, 4)` | Type cast without changing bit representation |
| | | | | | |
| 670 | `0x1136453` | **CALL** | `` | `(ram, 0x115b060, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| 671 | `0x1136453` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x1136453` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x1136453` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x1136453` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x1136453` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x1136453` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x1136453` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 678 | `0x113645b` | **BRANCH** | `` | `(ram, 0x1136474, 1)` | Unconditional jump to target address |
| | | | | | |
| 679 | `0x1136465` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000b2e, 4), (const, 0x600, 4)` | Integer addition |
| 680 | `0x1136465` | **CAST** | `(unique, 0x10000b2e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 681 | `0x113646c` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x4, 4), (unique, 0x10000...` | Direct function call |
| 682 | `0x113646c` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x113646c` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x113646c` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x113646c` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x113646c` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x113646c` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x113646c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x113646c` | **PTRSUB** | `(unique, 0x1000093a, 4)` | `(const, 0x0, 4), (const, 0x154350a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 690 | `0x113647e` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000b2a, 4), (const, 0x600, 4)` | Integer addition |
| 691 | `0x113647e` | **CAST** | `(unique, 0x10000b2a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 692 | `0x1136485` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x8, 4), (unique, 0x10000...` | Direct function call |
| 693 | `0x1136485` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x1136485` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x1136485` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x1136485` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x1136485` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x1136485` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x1136485` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x1136485` | **PTRSUB** | `(unique, 0x1000093e, 4)` | `(const, 0x0, 4), (const, 0x154350b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 701 | `0x113648d` | **MULTIEQUAL** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (stack, 0xffffffffffffeed...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x113648d` | **MULTIEQUAL** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (stack, 0xffffffffffffeee...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x113648d` | **MULTIEQUAL** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (stack, 0xffffffffffffeee...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x113648d` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x113648d` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x113648d` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x113648d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 708 | `0x1136498` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x10000942, 4)` | Direct function call |
| 709 | `0x1136498` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x1136498` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x1136498` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x1136498` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x1136498` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x1136498` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x1136498` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x1136498` | **PTRSUB** | `(unique, 0x10000942, 4)` | `(const, 0x0, 4), (const, 0x154350c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 717 | `0x113649f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 718 | `0x113649f` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x113649f` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x113649f` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x113649f` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x113649f` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x113649f` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x113649f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 725 | `0x11364a5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffecdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 726 | `0x11364b1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 727 | `0x11364b8` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 728 | `0x11364b8` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x11364b8` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x11364b8` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x11364b8` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x11364b8` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x11364b8` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x11364b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x11364b8` | **PTRSUB** | `(unique, 0x10000946, 4)` | `(const, 0x0, 4), (const, 0x1543524, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 736 | `0x11364c0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 737 | `0x11364c7` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 738 | `0x11364ce` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 739 | `0x11364d5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 740 | `0x11364dc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166ab2, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 741 | `0x11364dc` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x11364dc` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x11364dc` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x11364dc` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x11364dc` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x11364dc` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x11364dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 748 | `0x11364e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 749 | `0x11364e3` | **CBRANCH** | `` | `(ram, 0x1136528, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 750 | `0x11364e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 751 | `0x11364ec` | **CBRANCH** | `` | `(ram, 0x1136510, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 752 | `0x11364ff` | **INT_ADD** | `(unique, 0x10000b46, 4)` | `(unique, 0x10000b42, 4), (const, 0x700, 4)` | Integer addition |
| 753 | `0x11364ff` | **CAST** | `(unique, 0x10000b42, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 754 | `0x11364ff` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000b46, 4)` | Type cast without changing bit representation |

---

[Next part →](pcode_2.md)