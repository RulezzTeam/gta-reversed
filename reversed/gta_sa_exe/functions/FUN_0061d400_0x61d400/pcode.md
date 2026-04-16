# P-code Listing: `FUN_0061d400`

> **Function:** `FUN_0061d400` | **Entry:** `0x61d400` | **Total ops:** 320

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061c740` | `0x61c740` | — | [method.md](../FUN_0061c740_0x61c740/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00542800` | `0x542800` | — | [method.md](../FUN_00542800_0x542800/method.md) | No |
| `FUN_00542b50` | `0x542b50` | — | [method.md](../FUN_00542b50_0x542b50/method.md) | No |
| `thunk_FUN_0040191e` | `0x5a0d90` | — | [method.md](../thunk_FUN_0040191e_0x5a0d90/method.md) | No |
| `FUN_004e69f0` | `0x4e69f0` | — | [method.md](../FUN_004e69f0_0x4e69f0/method.md) | No |
| `FUN_004e2bb0` | `0x4e2bb0` | — | [method.md](../FUN_004e2bb0_0x4e2bb0/method.md) | No |
| `FUN_0049f670` | `0x49f670` | — | [method.md](../FUN_0049f670_0x49f670/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int * | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61d40b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x61d40d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x61d40d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x61d410` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x61d410` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x61d41d` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x61d428` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x61d42d, 4)` | Direct copy/assignment of a value |
| 7 | `0x61d428` | **CALL** | `(unique, 0x100001d5, 10)` | `(ram, 0x61c740, 8)` | Direct function call |
| 8 | `0x61d428` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x61d428` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x61d428` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x61d428` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x61d428` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x61d428` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x61d428` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x61d428` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x61d428` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x61d428` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x61d428` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x61d428` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x61d428` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x61d428` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001d5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x61d42d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 23 | `0x61d435` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001df, 4)` | Load value from memory address |
| 24 | `0x61d435` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0xc8, 1)` | Unsigned integer less-than (<) |
| 25 | `0x61d435` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x8, 4), (const, 0x51, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x61d435` | **CAST** | `(unique, 0x100001df, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x61d43c` | **CBRANCH** | `` | `(ram, 0x61d54b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x61d442` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001e3, 4)` | Load value from memory address |
| 29 | `0x61d442` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 30 | `0x61d442` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 31 | `0x61d442` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x61d442` | **CAST** | `(unique, 0x100001e3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x61d446` | **CBRANCH** | `` | `(ram, 0x61d54b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x61d44c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x61d44c` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x8, 4), (const, 0x58, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x61d452` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 37 | `0x61d452` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x61d452` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x61d455` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x42c7cccd, 4)` | Floating-point less-than |
| | | | | | |
| 40 | `0x61d460` | **CBRANCH** | `` | `(ram, 0x61d54b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x61d466` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x61d466` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x61d469` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000004c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x61d469` | **INT_AND** | `(unique, 0x1000004c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 45 | `0x61d46b` | **CBRANCH** | `` | `(ram, 0x61d474, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x61d46d` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x40000, 4)` | Bitwise AND |
| 47 | `0x61d46d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x61d472` | **CBRANCH** | `` | `(ram, 0x61d494, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x61d474` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 50 | `0x61d474` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x61d474` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x61d477` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 53 | `0x61d477` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 54 | `0x61d47f` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x61d482` | **CBRANCH** | `` | `(ram, 0x61d494, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x61d484` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 57 | `0x61d486` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x61d48a` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 59 | `0x61d48a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x61d48a` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x61d48d, 4)` | Direct copy/assignment of a value |
| 61 | `0x61d48a` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 62 | `0x61d48a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x61d48a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x61d48a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x61d48a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x61d48a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x61d48a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x61d48a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x61d48a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x61d48a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x61d48a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x61d48a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x61d48a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x61d48a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x61d48a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x61d48f` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x61d494, 4)` | Direct copy/assignment of a value |
| 77 | `0x61d48f` | **CALL** | `` | `(ram, 0x542800, 8)` | Direct function call |
| 78 | `0x61d48f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x61d48f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x61d48f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x61d48f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x61d48f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x61d48f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x61d48f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x61d48f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x61d48f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x61d48f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x61d48f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x61d48f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x61d48f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x61d494` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x61d494` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x61d494` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x61d494` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x61d494` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x61d494` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x61d494` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x61d494` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x61d494` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x61d494` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x61d494` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x61d494` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x61d494` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x61d497` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000064, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 105 | `0x61d497` | **INT_AND** | `(unique, 0x10000064, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 106 | `0x61d49d` | **CBRANCH** | `` | `(ram, 0x61d54f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x61d4a3` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x40000, 4)` | Bitwise AND |
| 108 | `0x61d4a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x61d4a8` | **CBRANCH** | `` | `(ram, 0x61d54f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x61d4ae` | **LOAD** | `(unique, 0x100001b9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x61d4ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 112 | `0x61d4ae` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100001b9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 113 | `0x61d4b1` | **COPY** | `(unique, 0x10000068, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x61d4b7` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 115 | `0x61d4b9` | **CBRANCH** | `` | `(ram, 0x61d4c3, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x61d4bd` | **COPY** | `(unique, 0x100000b4, 4)` | `(const, 0xbdcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x61d4c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x61d4c3` | **MULTIEQUAL** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000068, 4), (unique, 0x100000b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x61d4c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x61d4c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 121 | `0x61d4c8` | **CBRANCH** | `` | `(ram, 0x61d4cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x61d4ca` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 123 | `0x61d4ca` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x61d4cd` | **BRANCH** | `` | `(ram, 0x61d4d2, 1)` | Unconditional jump to target address |
| | | | | | |
| 125 | `0x61d4cf` | **PTRADD** | `(unique, 0x100001f3, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 126 | `0x61d4cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x61d4d2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 128 | `0x61d4d2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x61d4d4` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x61d4d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 131 | `0x61d4d6` | **FLOAT_SUB** | `(unique, 0x100001fb, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 132 | `0x61d4d6` | **CAST** | `(unique, 0x100000bc, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x61d4e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x61d4e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x61d4e6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x61d4e6` | **FLOAT_SUB** | `(unique, 0x100001ff, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 137 | `0x61d4e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 138 | `0x61d4e6` | **CAST** | `(unique, 0x100000d0, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x61d4ed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x61d4ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x61d4f4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x61d4f4` | **FLOAT_SUB** | `(unique, 0x100000dc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 143 | `0x61d4f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x61d50a` | **FLOAT_MULT** | `(unique, 0x1000008c, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x1000006c, 4)` | Floating-point multiplication |
| | | | | | |
| 145 | `0x61d522` | **FLOAT_MULT** | `(unique, 0x10000098, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x1000006c, 4)` | Floating-point multiplication |
| | | | | | |
| 146 | `0x61d530` | **FLOAT_MULT** | `(unique, 0x100000a4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x1000006c, 4)` | Floating-point multiplication |
| | | | | | |
| 147 | `0x61d544` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x61d549, 4)` | Direct copy/assignment of a value |
| 148 | `0x61d544` | **CALL** | `` | `(ram, 0x542b50, 8)` | Direct function call |
| 149 | `0x61d544` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x61d544` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x1000008c, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x61d544` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000098, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x61d544` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100000a4, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x61d544` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100000bc, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x61d544` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100000d0, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x61d544` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100000dc, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x61d544` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x61d544` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x61d544` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x61d544` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x61d544` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100001bd, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x61d544` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100001c1, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x61d544` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100001c5, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x61d544` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001c9, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x61d544` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100001cd, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x61d544` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100001d1, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x61d544` | **COPY** | `(unique, 0x100001bd, 4)` | `(unique, 0x10000203, 4)` | Direct copy/assignment of a value |
| 167 | `0x61d544` | **COPY** | `(unique, 0x100001c1, 4)` | `(unique, 0x10000207, 4)` | Direct copy/assignment of a value |
| 168 | `0x61d544` | **COPY** | `(unique, 0x100001c5, 4)` | `(unique, 0x100000dc, 4)` | Direct copy/assignment of a value |
| 169 | `0x61d544` | **COPY** | `(unique, 0x100001c9, 4)` | `(unique, 0x1000008c, 4)` | Direct copy/assignment of a value |
| 170 | `0x61d544` | **COPY** | `(unique, 0x100001cd, 4)` | `(unique, 0x10000098, 4)` | Direct copy/assignment of a value |
| 171 | `0x61d544` | **COPY** | `(unique, 0x100001d1, 4)` | `(unique, 0x100000a4, 4)` | Direct copy/assignment of a value |
| 172 | `0x61d544` | **CAST** | `(unique, 0x10000203, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| 173 | `0x61d544` | **CAST** | `(unique, 0x10000207, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x61d549` | **BRANCH** | `` | `(ram, 0x61d54f, 1)` | Unconditional jump to target address |
| | | | | | |
| 175 | `0x61d54f` | **INT_ADD** | `(unique, 0x1000020b, 4)` | `(stack, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 176 | `0x61d54f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 177 | `0x61d54f` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 178 | `0x61d54f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x61d54f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x61d54f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x61d54f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x61d54f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x61d54f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x61d54f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x61d54f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x61d54f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x61d54f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x61d54f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x61d54f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x61d55a` | **FLOAT_MULT** | `(unique, 0x100000f0, 4)` | `(unique, 0xa900, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 191 | `0x61d560` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 192 | `0x61d563` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 193 | `0x61d563` | **INT_ADD** | `(unique, 0x1000020f, 4)` | `(unique, 0x7a00, 4), (stack, 0x4, 4)` | Integer addition |
| 194 | `0x61d563` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 195 | `0x61d563` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x61d56b` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000213, 4)` | Direct copy/assignment of a value |
| 197 | `0x61d56b` | **CAST** | `(unique, 0x10000213, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x61d56c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 199 | `0x61d571` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x61d578` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x61d57d, 4)` | Direct copy/assignment of a value |
| 201 | `0x61d578` | **CALL** | `` | `(ram, 0x5a0d90, 8)` | Direct function call |
| 202 | `0x61d578` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x61d578` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x61d578` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x61d578` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100000f0, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x61d578` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x61d578` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x7600, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x61d578` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x61d578` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x61d578` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x61d578` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x61d578` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x61d578` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x61d578` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x61d578` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x61d578` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x61d578` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x61d578` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 219 | `0x61d57d` | **INT_ADD** | `(unique, 0x10000217, 4)` | `(stack, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 220 | `0x61d57d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 221 | `0x61d57d` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 222 | `0x61d57d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x61d584` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 224 | `0x61d587` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 225 | `0x61d587` | **INT_ADD** | `(unique, 0x1000021b, 4)` | `(unique, 0x7a00, 4), (stack, 0x4, 4)` | Integer addition |
| 226 | `0x61d587` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 227 | `0x61d587` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 228 | `0x61d587` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x61d58f` | **CBRANCH** | `` | `(ram, 0x61d5a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x61d591` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x9b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x61d59c` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x61d5a1, 4)` | Direct copy/assignment of a value |
| 232 | `0x61d59c` | **CALL** | `` | `(ram, 0x4e69f0, 8)` | Direct function call |
| 233 | `0x61d59c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x61d59c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x61d59c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x61d59c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x61d59c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x61d59c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x61d59c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x61d59c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x61d59c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x61d59c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x61d59c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x61d59c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x61d59c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x61d59c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x61d59c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x61d59c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x61d59c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 250 | `0x61d5a1` | **INT_ADD** | `(unique, 0x1000021f, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 251 | `0x61d5a1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x61d5a1` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 253 | `0x61d5a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x61d5a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x61d5a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x61d5a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x61d5a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x61d5a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x61d5a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x61d5a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x61d5a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x61d5a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x61d5a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x61d5a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x61d5a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x61d5a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x61d5a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x61d5a9` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x22, 4)` | Integer multiplication |
| | | | | | |
| 269 | `0x61d5ac` | **INT_ADD** | `(unique, 0x10000223, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 270 | `0x61d5ac` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x61d5ac` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 272 | `0x61d5ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000223, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x61d5b0` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x61d5b2` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x61d5b4` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x61d5bb` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 277 | `0x61d5bd` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 278 | `0x61d5bd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000172, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 279 | `0x61d5bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000227, 4)` | Load value from memory address |
| 280 | `0x61d5bd` | **PTRSUB** | `(unique, 0x10000172, 4)` | `(const, 0x0, 4), (const, 0xc16f0c, 4)` | Pointer subtraction or struct field offset access |
| 281 | `0x61d5bd` | **CAST** | `(unique, 0x10000227, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x61d5cd` | **CALL** | `` | `(ram, 0x4e2bb0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 283 | `0x61d5cd` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x61d5cd` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x61d5cd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x61d5cd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x61d5cd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x61d5cd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x61d5cd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x61d5cd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x61d5cd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x61d5cd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x61d5cd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x61d5cd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x61d5cd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x61d5cd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x61d5cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x61d5cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x61d5cd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 300 | `0x61d5d4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 301 | `0x61d5df` | **CALL** | `` | `(ram, 0x49f670, 8), (stack, 0xc, 4), (unique, 0x7600, 4),...` | Direct function call |
| 302 | `0x61d5df` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x61d5df` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x61d5df` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x61d5df` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x61d5df` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x61d5df` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x61d5df` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x61d5df` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x61d5df` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x61d5df` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x61d5df` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x61d5df` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x61d5df` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x61d5df` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x61d5df` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x61d5df` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x61d5df` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 319 | `0x61d5eb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |