# P-code Listing: `FUN_00616470`

> **Function:** `FUN_00616470` | **Entry:** `0x616470` | **Total ops:** 186

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006122c0` | `0x6122c0` | — | [method.md](../FUN_006122c0_0x6122c0/method.md) | No |
| `thunk_FUN_00410865` | `0x410860` | — | [method.md](../thunk_FUN_00410865_0x410860/method.md) | No |
| `thunk_FUN_0040ea15` | `0x40ea10` | — | [method.md](../thunk_FUN_0040ea15_0x40ea10/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00615970` | `0x615970` | — | [method.md](../FUN_00615970_0x615970/method.md) | No |
| `FUN_0044eca0` | `0x44eca0` | — | [method.md](../FUN_0044eca0_0x44eca0/method.md) | No |
| `FUN_0060fbd0` | `0x60fbd0` | — | [method.md](../FUN_0060fbd0_0x60fbd0/method.md) | No |
| `thunk_FUN_004018c3` | `0x612710` | — | [method.md](../thunk_FUN_004018c3_0x612710/method.md) | No |
| `FUN_00600b50` | `0x600b50` | — | [method.md](../FUN_00600b50_0x600b50/method.md) | No |
| `FUN_004d3a20` | `0x4d3a20` | — | [method.md](../FUN_004d3a20_0x4d3a20/method.md) | No |
| `__stricmp` | `0x8229b6` | — | [method.md](../stricmp_0x8229b6/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2[2] | undefined2[2 | — |
| undefined4 | undefined4 | — |
| float | float | — |
| int | int | — |
| char | char | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x616477` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x44610000, 4), (stack, 0x10, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1 | `0x616486` | **CBRANCH** | `` | `(ram, 0x61663b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x61648c` | **CALL** | `` | `(ram, 0x6122c0, 8)` | Direct function call |
| 3 | `0x61648c` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x61648c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x61648c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x61648c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x6164ac` | **CALL** | `` | `(ram, 0x410860, 8), (stack, 0x8, 4), (stack, 0xc, 4), (st...` | Direct function call |
| 8 | `0x6164ac` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6164ac` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6164ac` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6164ac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x6164b3` | **CALL** | `` | `(ram, 0x40ea10, 8), (const, 0x0, 4)` | Direct function call |
| 13 | `0x6164b3` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6164b3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6164b3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6164b3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x6164c1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 18 | `0x6164c1` | **CBRANCH** | `` | `(ram, 0x61663b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x6164d1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 20 | `0x6164d1` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6164d1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6164d1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6164d1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x6164f4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x615970, 8), (stack, 0x8, 4), (stack, 0xc, 4), (st...` | Direct function call |
| 25 | `0x6164f4` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6164f4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6164f4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6164f4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x6164f9` | **INT_SUB** | `(register, 0x14, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 30 | `0x6164fe` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x616502` | **INT_SLESS** | `(unique, 0x10000190, 1)` | `(const, 0x0, 4), (unique, 0x10000188, 4)` | Signed integer less-than (<) |
| 32 | `0x616502` | **CBRANCH** | `` | `(ram, 0x61663b, 1), (unique, 0x10000190, 1)` | Conditional branch based on boolean condition |
| 33 | `0x616502` | **MULTIEQUAL** | `(unique, 0x10000188, 4)` | `(register, 0x14, 4), (unique, 0x10000188, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x616502` | **MULTIEQUAL** | `(unique, 0x1000018c, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x616502` | **MULTIEQUAL** | `(unique, 0x10000191, 4)` | `(ram, 0xb4ea28, 4), (ram, 0xb4ea28, 4), (ram, 0xb4ea28, 4...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x616502` | **MULTIEQUAL** | `(unique, 0x10000195, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x616502` | **MULTIEQUAL** | `(unique, 0x10000199, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x616502` | **MULTIEQUAL** | `(unique, 0x1000019d, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x616519` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x1000018c, 4), (const, 0x19, 4)` | Signed integer less-than (<) |
| 40 | `0x616519` | **CBRANCH** | `` | `(ram, 0x61663b, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x616524` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x1000018c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 42 | `0x616525` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x61652a` | **COPY** | `(stack, 0xffffffffffffffe4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x61652f` | **COPY** | `(stack, 0xffffffffffffffe0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x616538` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x61653d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x616542` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x61654e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x44eca0, 8), (stack, 0x8, 4), (stack, 0xc, 4), (un...` | Direct function call |
| 49 | `0x61654e` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(unique, 0x10000191, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x61654e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x61654e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x61654e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000195, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x61654e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000199, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x61654e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000019d, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x616553` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x616555` | **CBRANCH** | `` | `(ram, 0x616633, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x61655f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x616564` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x616569` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x60fbd0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 60 | `0x616569` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x616569` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x616569` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x616569` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x616569` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x616569` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x616571` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x616573` | **CBRANCH** | `` | `(ram, 0x616633, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x616581` | **FLOAT_ADD** | `(unique, 0x100000eb, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f666666, 4)` | Floating-point addition |
| | | | | | |
| 69 | `0x61658d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 70 | `0x616598` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x612710, 8), (stack, 0xffffffffffffffec, 4), (stac...` | Direct function call |
| 71 | `0x616598` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x616598` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x616598` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x616598` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x616598` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x616598` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100000eb, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x6165aa` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x10000188, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 78 | `0x6165ab` | **CALL** | `` | `(ram, 0x600b50, 8), (const, 0x7, 4)` | Direct function call |
| 79 | `0x6165ab` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6165ab` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6165ab` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6165ab` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6165ab` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6165ab` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x6165b5` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x6165b7` | **COPY** | `(unique, 0x10000158, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x6165bb` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xb4ea28, 4)` | Signed integer less-than (<) |
| 88 | `0x6165bb` | **CBRANCH** | `` | `(ram, 0x6165ea, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x6165c0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x6165c0` | **MULTIEQUAL** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (ram, 0xb4ea28, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x6165c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x6165c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x6165c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x6165c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x6165c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x6165c0` | **MULTIEQUAL** | `(unique, 0x10000155, 1)` | `(unique, 0x10000156, 1), (unique, 0x10000158, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x6165c2` | **CBRANCH** | `` | `(ram, 0x6165ea, 1), (unique, 0x10000155, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x6165c5` | **CALL** | `(unique, 0x100001a2, 4)` | `(ram, 0x4d3a20, 8), (register, 0x18, 4)` | Direct function call |
| 99 | `0x6165c5` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6165c5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6165c5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6165c5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6165c5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6165c5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6165c5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x6165d0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x10000166, 4), (register, 0...` | Direct function call |
| 107 | `0x6165d0` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6165d0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6165d0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6165d0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6165d0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6165d0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6165d0` | **COPY** | `(unique, 0x10000166, 4)` | `(const, 0x86d290, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x6165d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x6165da` | **CBRANCH** | `` | `(ram, 0x6165e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x6165dc` | **COPY** | `(unique, 0x10000157, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x6165de` | **BRANCH** | `` | `(ram, 0x6165e1, 1)` | Unconditional jump to target address |
| | | | | | |
| 118 | `0x6165e0` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 119 | `0x6165e1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x6165e1` | **MULTIEQUAL** | `(unique, 0x10000156, 1)` | `(unique, 0x10000157, 1), (unique, 0x10000155, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x6165e8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0xb4ea28, 4)` | Signed integer less-than (<) |
| 122 | `0x6165e8` | **CBRANCH** | `` | `(ram, 0x6165c0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x6165ea` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(register, 0x0, 4), (const, 0x4d4, 4)` | Integer addition |
| 124 | `0x6165ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 125 | `0x6165ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer equality comparison (==) |
| 126 | `0x6165ea` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x6165ea` | **MULTIEQUAL** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (ram, 0xb4ea28, 4), (ram, 0xb4ea28, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x6165ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x6165ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x6165ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x6165ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x6165ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x6165ea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x6165f0` | **CBRANCH** | `` | `(ram, 0x616633, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x6165f2` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x6165f4` | **COPY** | `(unique, 0x1000015f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x6165f8` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xb4ea28, 4)` | Signed integer less-than (<) |
| 138 | `0x6165f8` | **CBRANCH** | `` | `(ram, 0x616633, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x616600` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x616600` | **MULTIEQUAL** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (ram, 0xb4ea28, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x616600` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x616600` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x616600` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x616600` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x616600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x616600` | **MULTIEQUAL** | `(unique, 0x1000015b, 1)` | `(unique, 0x1000015c, 1), (unique, 0x1000015f, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x616602` | **CBRANCH** | `` | `(ram, 0x61662d, 1), (unique, 0x1000015b, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x616605` | **CALL** | `(unique, 0x100001aa, 4)` | `(ram, 0x4d3a20, 8), (register, 0x18, 4)` | Direct function call |
| 149 | `0x616605` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x616605` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x616605` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x616605` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x616605` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x616605` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x616605` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x616610` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x10000162, 4), (register, 0...` | Direct function call |
| 157 | `0x616610` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x616610` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x616610` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x616610` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x616610` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x616610` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x616610` | **COPY** | `(unique, 0x10000162, 4)` | `(const, 0x86d28c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x616618` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 165 | `0x61661a` | **CBRANCH** | `` | `(ram, 0x616620, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x61661c` | **COPY** | `(unique, 0x1000015e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x61661e` | **BRANCH** | `` | `(ram, 0x616621, 1)` | Unconditional jump to target address |
| | | | | | |
| 168 | `0x616620` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 169 | `0x616621` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x616621` | **MULTIEQUAL** | `(unique, 0x1000015c, 1)` | `(unique, 0x1000015e, 1), (unique, 0x1000015b, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 171 | `0x616627` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0xb4ea28, 4)` | Signed integer less-than (<) |
| 172 | `0x616627` | **CBRANCH** | `` | `(ram, 0x616600, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x61662b` | **CBRANCH** | `` | `(ram, 0x616633, 1), (unique, 0x1000015c, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x61662d` | **INT_ADD** | `(unique, 0x100001ae, 4)` | `(register, 0x0, 4), (const, 0x4d4, 4)` | Integer addition |
| 175 | `0x61662d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x18, 4)` | Store value to memory address |
| 176 | `0x61662d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x61662d` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x61662d` | **MULTIEQUAL** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (ram, 0xb4ea28, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x61662d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x61662d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x61662d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x61662d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x61663b` | **MULTIEQUAL** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (ram, 0xb4ea28, 4), (unique, 0x100001...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 184 | `0x616642` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 185 | `0x616642` | **COPY** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_ADD** | Floating-point addition |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |