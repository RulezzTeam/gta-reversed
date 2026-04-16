_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_01465ccc`

> **Function:** `FUN_01465ccc` | **Entry:** `0x1465ccc` | **Total ops:** 1076

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0145c040` | `0x145c040` | — | [method.md](../FUN_0145c040_0x145c040/method.md) | No |
| `_strlen` | `0x1467d0c` | — | [method.md](../strlen_0x1467d0c/method.md) | No |
| `_sprintf` | `0x1467f22` | — | [method.md](../sprintf_0x1467f22/method.md) | No |
| `FUN_0145c03a` | `0x145c03a` | — | [method.md](../FUN_0145c03a_0x145c03a/method.md) | No |
| `FUN_01465a8c` | `0x1465a8c` | — | [method.md](../FUN_01465a8c_0x1465a8c/method.md) | No |
| `FUN_0146667c` | `0x146667c` | — | [method.md](../FUN_0146667c_0x146667c/method.md) | No |
| `allocator<>` | `0x145fe8c` | — | [method.md](../allocator_0x145fe8c/method.md) | No |
| `FUN_0145c034` | `0x145c034` | — | [method.md](../FUN_0145c034_0x145c034/method.md) | No |
| `FUN_0146824c` | `0x146824c` | — | [method.md](../FUN_0146824c_0x146824c/method.md) | No |
| `FUN_01467d9c` | `0x1467d9c` | — | [method.md](../FUN_01467d9c_0x1467d9c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint * * | uint | — |
| char * | char | — |
| undefined4 | undefined4 | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1465cd4` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1465cd9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1465cd9` | **COPY** | `(stack, 0xffffffffffffeff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1465ce3` | **COPY** | `(stack, 0xffffffffffffeff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1465ced` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1465cf8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c040, 8), (stack, 0x4, 4), (unique, 0x6800, 4)` | Direct function call |
| 5 | `0x1465cf8` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1465cf8` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1465cf8` | **INDIRECT** | `(stack, 0xffffffffffffeee4, 4)` | `(stack, 0xffffffffffffeee4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1465cf8` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1465cf8` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1465cf8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x1465d0a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 12 | `0x1465d0a` | **CBRANCH** | `` | `(ram, 0x146666a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x1465d14` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467d0c, 8), (stack, 0x4, 4)` | Direct function call |
| 14 | `0x1465d14` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1465d14` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1465d14` | **INDIRECT** | `(stack, 0xffffffffffffeee4, 4)` | `(stack, 0xffffffffffffeee4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1465d14` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1465d14` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1465d14` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x1465d22` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x1465d29` | **CALL** | `` | `(ram, 0x1467f22, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 22 | `0x1465d29` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1465d29` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1465d29` | **INDIRECT** | `(stack, 0xffffffffffffeee4, 4)` | `(stack, 0xffffffffffffeee4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1465d29` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1465d29` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1465d29` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1465d29` | **PTRSUB** | `(unique, 0x100007e2, 4)` | `(const, 0x0, 4), (const, 0x420af0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x1465d31` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x1465d43` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c03a, 8), (stack, 0x4, 4), (const, 0x0, 4), (c...` | Direct function call |
| 31 | `0x1465d43` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1465d43` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1465d43` | **INDIRECT** | `(stack, 0xffffffffffffeee4, 4)` | `(stack, 0xffffffffffffeee4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1465d43` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1465d43` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1465d43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x1465d48` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x1465d4a` | **CBRANCH** | `` | `(ram, 0x1465d7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x1465d4c` | **COPY** | `(stack, 0xffffffffffffeee0, 4)` | `(const, 0x1000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x1465d56` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x1465d5d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeee0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x1465d68` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1465a8c, 8), (stack, 0x4, 4), (unique, 0x6800, 4)...` | Direct function call |
| 43 | `0x1465d68` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1465d68` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1465d68` | **INDIRECT** | `(stack, 0xffffffffffffeee4, 4)` | `(stack, 0xffffffffffffeee4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1465d68` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1465d68` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1465d68` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x1465d70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x1465d72` | **CBRANCH** | `` | `(ram, 0x1465d7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x1465d7b` | **COPY** | `(stack, 0xffffffffffffeff0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 52 | `0x1465d7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (stack, 0xffffffffffffeed...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x1465d7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (stack, 0xffffffffffffeee...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x1465d7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffeee4, 4)` | `(stack, 0xffffffffffffeee4, 4), (stack, 0xffffffffffffeee...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x1465d7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x1465d7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x1465d7b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x1465d85` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x1465d8c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x1465d9e` | **CALL** | `` | `(ram, 0x146667c, 8), (unique, 0x100007e6, 4)` | Direct function call |
| 61 | `0x1465d9e` | **INDIRECT** | `(stack, 0xffffffffffff08bc, 4)` | `(unique, 0x6800, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1465d9e` | **INDIRECT** | `(stack, 0xffffffffffff08c0, 4)` | `(unique, 0x6800, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1465d9e` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1465d9e` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1465d9e` | **INDIRECT** | `(stack, 0xffffffffffffeee4, 4)` | `(stack, 0xffffffffffffeee4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1465d9e` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1465d9e` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1465d9e` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1465d9e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1465d9e` | **PTRSUB** | `(unique, 0x100007e6, 4)` | `(const, 0x0, 4), (const, 0x420afc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 71 | `0x1465da5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8), (stack, 0xffffffffffff08bc, 4), (sta...` | Direct function call |
| 72 | `0x1465da5` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1465da5` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1465da5` | **INDIRECT** | `(stack, 0xffffffffffffeee4, 4)` | `(stack, 0xffffffffffffeee4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1465da5` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1465da5` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1465da5` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1465da5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x1465dab` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x1465db2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c034, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 81 | `0x1465db2` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1465db2` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1465db2` | **INDIRECT** | `(stack, 0xffffffffffffeee4, 4)` | `(stack, 0xffffffffffffeee4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1465db2` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1465db2` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1465db2` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1465db2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x1465dbd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x1465dc4` | **CBRANCH** | `` | `(ram, 0x146666a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x1465dd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffeee4, 4)` | Load value from memory address |
| | | | | | |
| 91 | `0x1465dd2` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 92 | `0x1465ddf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffeee4, 4)` | Load value from memory address |
| | | | | | |
| 93 | `0x1465de1` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 94 | `0x1465df6` | **CALL** | `` | `(ram, 0x146667c, 8), (unique, 0x100007ea, 4)` | Direct function call |
| 95 | `0x1465df6` | **INDIRECT** | `(stack, 0xffffffffffff08ac, 4)` | `(register, 0x4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1465df6` | **INDIRECT** | `(stack, 0xffffffffffff08b0, 4)` | `(register, 0x4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1465df6` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1465df6` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1465df6` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(register, 0x0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1465df6` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1465df6` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1465df6` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1465df6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1465df6` | **PTRSUB** | `(unique, 0x100007ea, 4)` | `(const, 0x0, 4), (const, 0x420b1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x1465dfd` | **CALL** | `(unique, 0x100009b6, 4)` | `(ram, 0x145fe8c, 8), (stack, 0xffffffffffff08ac, 4), (sta...` | Direct function call |
| 106 | `0x1465dfd` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1465dfd` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1465dfd` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1465dfd` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1465dfd` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1465dfd` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1465dfd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1465dfd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x1465e03` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffecdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 115 | `0x1465e0a` | **CALL** | `` | `(ram, 0x1467f22, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 116 | `0x1465e0a` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1465e0a` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1465e0a` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1465e0a` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1465e0a` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1465e0a` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1465e0a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x1465e12` | **COPY** | `(stack, 0xffffffffffffeff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x1465e27` | **CALL** | `` | `(ram, 0x146667c, 8), (const, 0x420b3c, 4)` | Direct function call |
| 125 | `0x1465e27` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1465e27` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1465e27` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1465e27` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1465e27` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1465e27` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1465e27` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x1465e2e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8)` | Direct function call |
| 133 | `0x1465e2e` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1465e2e` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1465e2e` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1465e2e` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1465e2e` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1465e2e` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1465e2e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x1465e34` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffecdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 141 | `0x1465e40` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 142 | `0x1465e47` | **CALL** | `` | `(ram, 0x1467f22, 8), (unique, 0x6800, 4), (const, 0x420b4...` | Direct function call |
| 143 | `0x1465e47` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1465e47` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1465e47` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1465e47` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1465e47` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1465e47` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1465e47` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x1465e4f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 151 | `0x1465e56` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 152 | `0x1465e5d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 153 | `0x1465e64` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 154 | `0x1465e6b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c034, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 155 | `0x1465e6b` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x1465e6b` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1465e6b` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x1465e6b` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x1465e6b` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x1465e6b` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x1465e6b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x1465e70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 163 | `0x1465e72` | **CBRANCH** | `` | `(ram, 0x1465eac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x1465e74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 165 | `0x1465e7b` | **CBRANCH** | `` | `(ram, 0x1465e99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x1465e8f` | **CALL** | `` | `(ram, 0x146824c, 8), (stack, 0x8, 4), (stack, 0xfffffffff...` | Direct function call |
| 167 | `0x1465e8f` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x1465e8f` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1465e8f` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1465e8f` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1465e8f` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x1465e8f` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x1465e8f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x1465e97` | **BRANCH** | `` | `(ram, 0x1465eaa, 1)` | Unconditional jump to target address |
| | | | | | |
| 175 | `0x1465ea2` | **CALL** | `` | `(ram, 0x1467d9c, 8), (stack, 0x8, 4), (const, 0x420b52, 4)` | Direct function call |
| 176 | `0x1465ea2` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x1465ea2` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x1465ea2` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x1465ea2` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x1465ea2` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x1465ea2` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x1465ea2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x1465eb5` | **CALL** | `` | `(ram, 0x1467d9c, 8), (stack, 0x8, 4), (const, 0x420b53, 4)` | Direct function call |
| 184 | `0x1465eb5` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x1465eb5` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x1465eb5` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x1465eb5` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x1465eb5` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x1465eb5` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1465eb5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x1465ebd` | **MULTIEQUAL** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (stack, 0xffffffffffffeed...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x1465ebd` | **MULTIEQUAL** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (stack, 0xffffffffffffeee...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x1465ebd` | **MULTIEQUAL** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (stack, 0xffffffffffffeee...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x1465ebd` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x1465ebd` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x1465ebd` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x1465ebd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 198 | `0x1465ec8` | **CALL** | `` | `(ram, 0x146667c, 8), (const, 0x420b54, 4)` | Direct function call |
| 199 | `0x1465ec8` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x1465ec8` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x1465ec8` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1465ec8` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x1465ec8` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x1465ec8` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x1465ec8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x1465ecf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8)` | Direct function call |
| 207 | `0x1465ecf` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x1465ecf` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x1465ecf` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x1465ecf` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x1465ecf` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x1465ecf` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x1465ecf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 214 | `0x1465ed5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffecdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 215 | `0x1465ee1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 216 | `0x1465ee8` | **CALL** | `` | `(ram, 0x1467f22, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 217 | `0x1465ee8` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x1465ee8` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x1465ee8` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x1465ee8` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x1465ee8` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x1465ee8` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x1465ee8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x1465ee8` | **PTRSUB** | `(unique, 0x100007ee, 4)` | `(const, 0x0, 4), (const, 0x420b64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 225 | `0x1465ef0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 226 | `0x1465ef7` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 227 | `0x1465efe` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 228 | `0x1465f05` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 229 | `0x1465f0c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c034, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 230 | `0x1465f0c` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x1465f0c` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x1465f0c` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x1465f0c` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x1465f0c` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x1465f0c` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x1465f0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 237 | `0x1465f11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 238 | `0x1465f13` | **CBRANCH** | `` | `(ram, 0x1465f58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x1465f15` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 240 | `0x1465f1c` | **CBRANCH** | `` | `(ram, 0x1465f40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x1465f2f` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 242 | `0x1465f36` | **CALL** | `` | `(ram, 0x146824c, 8), (register, 0x8, 4), (stack, 0xffffff...` | Direct function call |
| 243 | `0x1465f36` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x1465f36` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1465f36` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x1465f36` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x1465f36` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x1465f36` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x1465f36` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 250 | `0x1465f3e` | **BRANCH** | `` | `(ram, 0x1465f56, 1)` | Unconditional jump to target address |
| | | | | | |
| 251 | `0x1465f48` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 252 | `0x1465f4e` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x0, 4), (unique, 0x10000...` | Direct function call |
| 253 | `0x1465f4e` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x1465f4e` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x1465f4e` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x1465f4e` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x1465f4e` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x1465f4e` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x1465f4e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x1465f4e` | **PTRSUB** | `(unique, 0x100007f2, 4)` | `(const, 0x0, 4), (const, 0x420b6a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 261 | `0x1465f60` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 262 | `0x1465f67` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x4, 4), (unique, 0x10000...` | Direct function call |
| 263 | `0x1465f67` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x1465f67` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x1465f67` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x1465f67` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x1465f67` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x1465f67` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x1465f67` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x1465f67` | **PTRSUB** | `(unique, 0x100007f6, 4)` | `(const, 0x0, 4), (const, 0x420b6b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 271 | `0x1465f6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (stack, 0xffffffffffffeed...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x1465f6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (stack, 0xffffffffffffeee...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x1465f6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (stack, 0xffffffffffffeee...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x1465f6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x1465f6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x1465f6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x1465f6f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 278 | `0x1465f7a` | **CALL** | `` | `(ram, 0x146667c, 8), (unique, 0x100007fa, 4)` | Direct function call |
| 279 | `0x1465f7a` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x1465f7a` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x1465f7a` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x1465f7a` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x1465f7a` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x1465f7a` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x1465f7a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x1465f7a` | **PTRSUB** | `(unique, 0x100007fa, 4)` | `(const, 0x0, 4), (const, 0x420b6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 287 | `0x1465f81` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8)` | Direct function call |
| 288 | `0x1465f81` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x1465f81` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x1465f81` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x1465f81` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x1465f81` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x1465f81` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x1465f81` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 295 | `0x1465f87` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffecdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 296 | `0x1465f93` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 297 | `0x1465f9a` | **CALL** | `` | `(ram, 0x1467f22, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 298 | `0x1465f9a` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x1465f9a` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x1465f9a` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x1465f9a` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x1465f9a` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x1465f9a` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x1465f9a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x1465f9a` | **PTRSUB** | `(unique, 0x100007fe, 4)` | `(const, 0x0, 4), (const, 0x420b80, 4)` | Pointer subtraction or struct field offset access |
| 306 | `0x1465f9a` | **CAST** | `(unique, 0x100009ba, 4)` | `(unique, 0x100007fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x1465fa2` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 308 | `0x1465fa9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 309 | `0x1465fb0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 310 | `0x1465fb7` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 311 | `0x1465fbe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c034, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 312 | `0x1465fbe` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x1465fbe` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x1465fbe` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x1465fbe` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x1465fbe` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x1465fbe` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x1465fbe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 319 | `0x1465fc3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 320 | `0x1465fc5` | **CBRANCH** | `` | `(ram, 0x146600b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 321 | `0x1465fc7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 322 | `0x1465fce` | **CBRANCH** | `` | `(ram, 0x1465ff2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x1465fe1` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x200, 4)` | Integer addition |
| | | | | | |
| 324 | `0x1465fe8` | **CALL** | `` | `(ram, 0x146824c, 8), (register, 0x4, 4), (stack, 0xffffff...` | Direct function call |
| 325 | `0x1465fe8` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x1465fe8` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x1465fe8` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x1465fe8` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x1465fe8` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x1465fe8` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x1465fe8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 332 | `0x1465ff0` | **BRANCH** | `` | `(ram, 0x1466009, 1)` | Unconditional jump to target address |
| | | | | | |
| 333 | `0x1465ffa` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x200, 4)` | Integer addition |
| | | | | | |
| 334 | `0x1466001` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x8, 4), (unique, 0x10000...` | Direct function call |
| 335 | `0x1466001` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x1466001` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x1466001` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x1466001` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x1466001` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x1466001` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x1466001` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x1466001` | **PTRSUB** | `(unique, 0x10000802, 4)` | `(const, 0x0, 4), (const, 0x420b86, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 343 | `0x1466013` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x200, 4)` | Integer addition |
| | | | | | |
| 344 | `0x1466019` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x0, 4), (unique, 0x10000...` | Direct function call |
| 345 | `0x1466019` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x1466019` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x1466019` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x1466019` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x1466019` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x1466019` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x1466019` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x1466019` | **PTRSUB** | `(unique, 0x10000806, 4)` | `(const, 0x0, 4), (const, 0x420b87, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 353 | `0x1466021` | **MULTIEQUAL** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (stack, 0xffffffffffffeed...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x1466021` | **MULTIEQUAL** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (stack, 0xffffffffffffeee...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x1466021` | **MULTIEQUAL** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (stack, 0xffffffffffffeee...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x1466021` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x1466021` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x1466021` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x1466021` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 360 | `0x146602c` | **CALL** | `` | `(ram, 0x146667c, 8), (unique, 0x1000080a, 4)` | Direct function call |
| 361 | `0x146602c` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x146602c` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x146602c` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x146602c` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x146602c` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x146602c` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x146602c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x146602c` | **PTRSUB** | `(unique, 0x1000080a, 4)` | `(const, 0x0, 4), (const, 0x420b88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 369 | `0x1466033` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8)` | Direct function call |
| 370 | `0x1466033` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x1466033` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x1466033` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x1466033` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x1466033` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x1466033` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x1466033` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 377 | `0x1466039` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffecdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 378 | `0x1466045` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 379 | `0x146604c` | **CALL** | `` | `(ram, 0x1467f22, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 380 | `0x146604c` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x146604c` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x146604c` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x146604c` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x146604c` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x146604c` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x146604c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x146604c` | **PTRSUB** | `(unique, 0x1000080e, 4)` | `(const, 0x0, 4), (const, 0x420b98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 388 | `0x1466054` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 389 | `0x146605b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 390 | `0x1466062` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 391 | `0x1466069` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 392 | `0x1466070` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c034, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 393 | `0x1466070` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x1466070` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x1466070` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x1466070` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x1466070` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x1466070` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x1466070` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 400 | `0x1466075` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 401 | `0x1466077` | **CBRANCH** | `` | `(ram, 0x14660bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 402 | `0x1466079` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 403 | `0x1466080` | **CBRANCH** | `` | `(ram, 0x14660a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 404 | `0x1466093` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x300, 4)` | Integer addition |
| | | | | | |
| 405 | `0x1466099` | **CALL** | `` | `(ram, 0x146824c, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| 406 | `0x1466099` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x1466099` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x1466099` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x1466099` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x1466099` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x1466099` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x1466099` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 413 | `0x14660a1` | **BRANCH** | `` | `(ram, 0x14660ba, 1)` | Unconditional jump to target address |
| | | | | | |
| 414 | `0x14660ab` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x300, 4)` | Integer addition |
| | | | | | |
| 415 | `0x14660b2` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x4, 4), (unique, 0x10000...` | Direct function call |
| 416 | `0x14660b2` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x14660b2` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x14660b2` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x14660b2` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x14660b2` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x14660b2` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x14660b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x14660b2` | **PTRSUB** | `(unique, 0x10000812, 4)` | `(const, 0x0, 4), (const, 0x420b9e, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 424 | `0x14660c4` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x300, 4)` | Integer addition |
| | | | | | |
| 425 | `0x14660cb` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x8, 4), (unique, 0x10000...` | Direct function call |
| 426 | `0x14660cb` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x14660cb` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x14660cb` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x14660cb` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x14660cb` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x14660cb` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x14660cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x14660cb` | **PTRSUB** | `(unique, 0x10000816, 4)` | `(const, 0x0, 4), (const, 0x420b9f, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 434 | `0x14660d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (stack, 0xffffffffffffeed...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x14660d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (stack, 0xffffffffffffeee...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x14660d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (stack, 0xffffffffffffeee...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x14660d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x14660d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x14660d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x14660d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 441 | `0x14660de` | **CALL** | `` | `(ram, 0x146667c, 8), (unique, 0x1000081a, 4)` | Direct function call |
| 442 | `0x14660de` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x14660de` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x14660de` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x14660de` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x14660de` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x14660de` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x14660de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x14660de` | **PTRSUB** | `(unique, 0x1000081a, 4)` | `(const, 0x0, 4), (const, 0x420ba0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 450 | `0x14660e5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8)` | Direct function call |
| 451 | `0x14660e5` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x14660e5` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x14660e5` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x14660e5` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x14660e5` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x14660e5` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x14660e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 458 | `0x14660eb` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffecdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 459 | `0x14660f7` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 460 | `0x14660fe` | **CALL** | `` | `(ram, 0x1467f22, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 461 | `0x14660fe` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x14660fe` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x14660fe` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x14660fe` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x14660fe` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x14660fe` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x14660fe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x14660fe` | **PTRSUB** | `(unique, 0x1000081e, 4)` | `(const, 0x0, 4), (const, 0x420bb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 469 | `0x1466106` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 470 | `0x146610d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 471 | `0x1466114` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 472 | `0x146611b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 473 | `0x1466122` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c034, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 474 | `0x1466122` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x1466122` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x1466122` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x1466122` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x1466122` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x1466122` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x1466122` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 481 | `0x1466127` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 482 | `0x1466129` | **CBRANCH** | `` | `(ram, 0x146616e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 483 | `0x146612b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 484 | `0x1466132` | **CBRANCH** | `` | `(ram, 0x1466156, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 485 | `0x1466145` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x400, 4)` | Integer addition |
| | | | | | |
| 486 | `0x146614c` | **CALL** | `` | `(ram, 0x146824c, 8), (register, 0x8, 4), (stack, 0xffffff...` | Direct function call |
| 487 | `0x146614c` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x146614c` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x146614c` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x146614c` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x146614c` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x146614c` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x146614c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 494 | `0x1466154` | **BRANCH** | `` | `(ram, 0x146616c, 1)` | Unconditional jump to target address |
| | | | | | |
| 495 | `0x146615e` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x400, 4)` | Integer addition |
| | | | | | |
| 496 | `0x1466164` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x0, 4), (unique, 0x10000...` | Direct function call |
| 497 | `0x1466164` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x1466164` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x1466164` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x1466164` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x1466164` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x1466164` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x1466164` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x1466164` | **PTRSUB** | `(unique, 0x10000822, 4)` | `(const, 0x0, 4), (const, 0x420bba, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 505 | `0x1466176` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x400, 4)` | Integer addition |
| | | | | | |
| 506 | `0x146617d` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x4, 4), (unique, 0x10000...` | Direct function call |
| 507 | `0x146617d` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x146617d` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x146617d` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x146617d` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x146617d` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x146617d` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x146617d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x146617d` | **PTRSUB** | `(unique, 0x10000826, 4)` | `(const, 0x0, 4), (const, 0x420bbb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 515 | `0x1466185` | **MULTIEQUAL** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (stack, 0xffffffffffffeed...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x1466185` | **MULTIEQUAL** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (stack, 0xffffffffffffeee...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x1466185` | **MULTIEQUAL** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (stack, 0xffffffffffffeee...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x1466185` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x1466185` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x1466185` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x1466185` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 522 | `0x1466190` | **CALL** | `` | `(ram, 0x146667c, 8), (unique, 0x1000082a, 4)` | Direct function call |
| 523 | `0x1466190` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x1466190` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x1466190` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x1466190` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x1466190` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x1466190` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x1466190` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x1466190` | **PTRSUB** | `(unique, 0x1000082a, 4)` | `(const, 0x0, 4), (const, 0x420bbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 531 | `0x1466197` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8)` | Direct function call |
| 532 | `0x1466197` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x1466197` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x1466197` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x1466197` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x1466197` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x1466197` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x1466197` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 539 | `0x146619d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffecdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 540 | `0x14661a9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 541 | `0x14661b0` | **CALL** | `` | `(ram, 0x1467f22, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 542 | `0x14661b0` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x14661b0` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x14661b0` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x14661b0` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x14661b0` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x14661b0` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x14661b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x14661b0` | **PTRSUB** | `(unique, 0x1000082e, 4)` | `(const, 0x0, 4), (const, 0x420bd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 550 | `0x14661b8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 551 | `0x14661bf` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 552 | `0x14661c6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 553 | `0x14661cd` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 554 | `0x14661d4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c034, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 555 | `0x14661d4` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x14661d4` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x14661d4` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x14661d4` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x14661d4` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x14661d4` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x14661d4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 562 | `0x14661d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 563 | `0x14661db` | **CBRANCH** | `` | `(ram, 0x1466221, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 564 | `0x14661dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 565 | `0x14661e4` | **CBRANCH** | `` | `(ram, 0x1466208, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 566 | `0x14661f7` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x500, 4)` | Integer addition |
| | | | | | |
| 567 | `0x14661fe` | **CALL** | `` | `(ram, 0x146824c, 8), (register, 0x4, 4), (stack, 0xffffff...` | Direct function call |
| 568 | `0x14661fe` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x14661fe` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x14661fe` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x14661fe` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x14661fe` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x14661fe` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x14661fe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 575 | `0x1466206` | **BRANCH** | `` | `(ram, 0x146621f, 1)` | Unconditional jump to target address |
| | | | | | |
| 576 | `0x1466210` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x500, 4)` | Integer addition |
| | | | | | |
| 577 | `0x1466217` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x8, 4), (unique, 0x10000...` | Direct function call |
| 578 | `0x1466217` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x1466217` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x1466217` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x1466217` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x1466217` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x1466217` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x1466217` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x1466217` | **PTRSUB** | `(unique, 0x10000832, 4)` | `(const, 0x0, 4), (const, 0x420bd6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 586 | `0x1466229` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x500, 4)` | Integer addition |
| | | | | | |
| 587 | `0x146622f` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x0, 4), (unique, 0x10000...` | Direct function call |
| 588 | `0x146622f` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x146622f` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x146622f` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x146622f` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x146622f` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x146622f` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x146622f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x146622f` | **PTRSUB** | `(unique, 0x10000836, 4)` | `(const, 0x0, 4), (const, 0x420bd7, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 596 | `0x1466237` | **MULTIEQUAL** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (stack, 0xffffffffffffeed...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x1466237` | **MULTIEQUAL** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (stack, 0xffffffffffffeee...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x1466237` | **MULTIEQUAL** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (stack, 0xffffffffffffeee...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x1466237` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x1466237` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x1466237` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x1466237` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 603 | `0x1466242` | **CALL** | `` | `(ram, 0x146667c, 8), (unique, 0x1000083a, 4)` | Direct function call |
| 604 | `0x1466242` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x1466242` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x1466242` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x1466242` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x1466242` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x1466242` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x1466242` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x1466242` | **PTRSUB** | `(unique, 0x1000083a, 4)` | `(const, 0x0, 4), (const, 0x420bd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 612 | `0x1466249` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8)` | Direct function call |
| 613 | `0x1466249` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x1466249` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x1466249` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x1466249` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x1466249` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x1466249` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x1466249` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 620 | `0x146624f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffecdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 621 | `0x146625b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 622 | `0x1466262` | **CALL** | `` | `(ram, 0x1467f22, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 623 | `0x1466262` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x1466262` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x1466262` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x1466262` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x1466262` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x1466262` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x1466262` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x1466262` | **PTRSUB** | `(unique, 0x1000083e, 4)` | `(const, 0x0, 4), (const, 0x420bec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 631 | `0x146626a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 632 | `0x1466271` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 633 | `0x1466278` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 634 | `0x146627f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 635 | `0x1466286` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c034, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 636 | `0x1466286` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x1466286` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x1466286` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x1466286` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x1466286` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x1466286` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x1466286` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 643 | `0x146628b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 644 | `0x146628d` | **CBRANCH** | `` | `(ram, 0x14662d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 645 | `0x146628f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 646 | `0x1466296` | **CBRANCH** | `` | `(ram, 0x14662b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 647 | `0x14662a9` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x600, 4)` | Integer addition |
| | | | | | |
| 648 | `0x14662af` | **CALL** | `` | `(ram, 0x146824c, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| 649 | `0x14662af` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x14662af` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x14662af` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x14662af` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x14662af` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x14662af` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x14662af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 656 | `0x14662b7` | **BRANCH** | `` | `(ram, 0x14662d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 657 | `0x14662c1` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x600, 4)` | Integer addition |
| | | | | | |
| 658 | `0x14662c8` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x4, 4), (unique, 0x10000...` | Direct function call |
| 659 | `0x14662c8` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x14662c8` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x14662c8` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x14662c8` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x14662c8` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x14662c8` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x14662c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x14662c8` | **PTRSUB** | `(unique, 0x10000842, 4)` | `(const, 0x0, 4), (const, 0x420bf2, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 667 | `0x14662da` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x600, 4)` | Integer addition |
| | | | | | |
| 668 | `0x14662e1` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x8, 4), (unique, 0x10000...` | Direct function call |
| 669 | `0x14662e1` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x14662e1` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x14662e1` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x14662e1` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x14662e1` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x14662e1` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x14662e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x14662e1` | **PTRSUB** | `(unique, 0x10000846, 4)` | `(const, 0x0, 4), (const, 0x420bf3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 677 | `0x14662e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (stack, 0xffffffffffffeed...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x14662e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (stack, 0xffffffffffffeee...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x14662e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (stack, 0xffffffffffffeee...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x14662e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x14662e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x14662e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x14662e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 684 | `0x14662f4` | **CALL** | `` | `(ram, 0x146667c, 8), (unique, 0x1000084a, 4)` | Direct function call |
| 685 | `0x14662f4` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x14662f4` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x14662f4` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x14662f4` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x14662f4` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x14662f4` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x14662f4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x14662f4` | **PTRSUB** | `(unique, 0x1000084a, 4)` | `(const, 0x0, 4), (const, 0x420bf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 693 | `0x14662fb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8)` | Direct function call |
| 694 | `0x14662fb` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x14662fb` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x14662fb` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x14662fb` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x14662fb` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x14662fb` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x14662fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 701 | `0x1466301` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffecdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 702 | `0x146630d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 703 | `0x1466314` | **CALL** | `` | `(ram, 0x1467f22, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 704 | `0x1466314` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x1466314` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x1466314` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x1466314` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x1466314` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x1466314` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x1466314` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x1466314` | **PTRSUB** | `(unique, 0x1000084e, 4)` | `(const, 0x0, 4), (const, 0x420c0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 712 | `0x146631c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 713 | `0x1466323` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 714 | `0x146632a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 715 | `0x1466331` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 716 | `0x1466338` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c034, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 717 | `0x1466338` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x1466338` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x1466338` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x1466338` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x1466338` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x1466338` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x1466338` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 724 | `0x146633d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 725 | `0x146633f` | **CBRANCH** | `` | `(ram, 0x1466384, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 726 | `0x1466341` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 727 | `0x1466348` | **CBRANCH** | `` | `(ram, 0x146636c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 728 | `0x146635b` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x700, 4)` | Integer addition |
| | | | | | |
| 729 | `0x1466362` | **CALL** | `` | `(ram, 0x146824c, 8), (register, 0x8, 4), (stack, 0xffffff...` | Direct function call |
| 730 | `0x1466362` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x1466362` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x1466362` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x1466362` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x1466362` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x1466362` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x1466362` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 737 | `0x146636a` | **BRANCH** | `` | `(ram, 0x1466382, 1)` | Unconditional jump to target address |
| | | | | | |
| 738 | `0x1466374` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x700, 4)` | Integer addition |
| | | | | | |
| 739 | `0x146637a` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x0, 4), (unique, 0x10000...` | Direct function call |
| 740 | `0x146637a` | **INDIRECT** | `(stack, 0xffffffffffffeedc, 4)` | `(stack, 0xffffffffffffeedc, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x146637a` | **INDIRECT** | `(stack, 0xffffffffffffeee0, 4)` | `(stack, 0xffffffffffffeee0, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x146637a` | **INDIRECT** | `(stack, 0xffffffffffffeee8, 4)` | `(stack, 0xffffffffffffeee8, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x146637a` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x146637a` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x146637a` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x146637a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x146637a` | **PTRSUB** | `(unique, 0x10000852, 4)` | `(const, 0x0, 4), (const, 0x420c12, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 748 | `0x146638c` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x700, 4)` | Integer addition |
| | | | | | |
| 749 | `0x1466393` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x4, 4), (unique, 0x10000...` | Direct function call |

---

[Next part →](pcode_2.md)