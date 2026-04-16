# P-code Listing: `FUN_006af910`

> **Function:** `FUN_006af910` | **Entry:** `0x6af910` | **Total ops:** 114

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006c2230` | `0x6c2230` | — | [method.md](../FUN_006c2230_0x6c2230/method.md) | No |
| `FUN_0059c050` | `0x59c050` | — | [method.md](../FUN_0059c050_0x59c050/method.md) | No |
| `FUN_0059b120` | `0x59b120` | — | [method.md](../FUN_0059b120_0x59b120/method.md) | No |
| `FUN_0059bbb0` | `0x59bbb0` | — | [method.md](../FUN_0059bbb0_0x59bbb0/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| float[4] | float[4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6af916` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6af918` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8480e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6af91d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6af91d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x6af933` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c2230, 8), (const, 0x1, 4)` | Direct function call |
| 5 | `0x6af933` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000a6, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6af933` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6af933` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6af933` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6af933` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6af933` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6af933` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6af933` | **COPY** | `(unique, 0x100000a6, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x6af938` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x6af93b` | **CBRANCH** | `` | `(ram, 0x6af946, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x6af93d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x6af940` | **CBRANCH** | `` | `(ram, 0x6afa06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x6af946` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(register, 0x4, 4), (const, 0x68c, 4)` | Integer addition |
| 18 | `0x6af946` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x6af946` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x6af94c` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(register, 0x4, 4), (const, 0x5d0, 4)` | Integer addition |
| 21 | `0x6af94c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x6af94c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x6af952` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 24 | `0x6af95c` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(register, 0x4, 4), (const, 0x5dc, 4)` | Integer addition |
| 25 | `0x6af95c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 26 | `0x6af95c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6af95c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x6af962` | **CALL** | `` | `(ram, 0x59c050, 8), (register, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 29 | `0x6af962` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6af962` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6af962` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6af962` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6af962` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6af962` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6af962` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6af962` | **COPY** | `(unique, 0x100000a2, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x6af967` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(register, 0x4, 4), (const, 0x5dc, 4)` | Integer addition |
| 38 | `0x6af967` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 39 | `0x6af967` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x6af979` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x6af97d` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(register, 0x4, 4), (const, 0x5da, 4)` | Integer addition |
| 42 | `0x6af97d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 43 | `0x6af97d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 44 | `0x6af97d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x6af984` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x6af98c` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x6af994` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x6af99c` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x6af9a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 50 | `0x6af9a0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6af9a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6af9a0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6af9a0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6af9a0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6af9a0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6af9a0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6af9a0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6af9a0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6af9a0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6af9a0` | **PTRSUB** | `(unique, 0x10000096, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x6af9a0` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000096, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x6af9ac` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100000a2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x6af9bb` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x6af9c3` | **CALL** | `` | `(ram, 0x59b120, 8), (stack, 0xffffffffffffff94, 4), (stac...` | Direct function call |
| 65 | `0x6af9c3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6af9c3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6af9c3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6af9c3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6af9c3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6af9c3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6af9c3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6af9c3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6af9c3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6af9c3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6af9c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6af9c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6af9c3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x6af9d0` | **FLOAT_ADD** | `(unique, 0x10000061, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffa...` | Floating-point addition |
| | | | | | |
| 79 | `0x6af9dc` | **FLOAT_ADD** | `(unique, 0x1000006d, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffa...` | Floating-point addition |
| | | | | | |
| 80 | `0x6af9e8` | **FLOAT_ADD** | `(unique, 0x10000079, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffa...` | Floating-point addition |
| | | | | | |
| 81 | `0x6af9f0` | **CALL** | `` | `(ram, 0x59bbb0, 8)` | Direct function call |
| 82 | `0x6af9f0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6af9f0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6af9f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6af9f0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6af9f0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6af9f0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6af9f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6af9f0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000061, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6af9f0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000006d, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6af9f0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000079, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6af9f0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6af9f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6af9f0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x6af9f9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x6afa01` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 97 | `0x6afa01` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6afa01` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6afa01` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6afa01` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6afa01` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6afa01` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6afa01` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6afa01` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6afa01` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6afa01` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6afa01` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6afa01` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6afa01` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x6afa06` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x6afa0b` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x6afa15` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 113 | `0x6afa15` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |