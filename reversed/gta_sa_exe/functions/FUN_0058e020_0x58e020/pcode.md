_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0058e020`

> **Function:** `FUN_0058e020` | **Entry:** `0x58e020` | **Total ops:** 1732

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_0073b1c0` | `0x73b1c0` | — | [method.md](../FUN_0073b1c0_0x73b1c0/method.md) | No |
| `FUN_00600f70` | `0x600f70` | — | [method.md](../FUN_00600f70_0x600f70/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00609cd0` | `0x609cd0` | — | [method.md](../FUN_00609cd0_0x609cd0/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `thunk_FUN_00409737` | `0x727b60` | — | [method.md](../thunk_FUN_00409737_0x727b60/method.md) | No |
| `FUN_00728350` | `0x728350` | — | [method.md](../FUN_00728350_0x728350/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_0053cf70` | `0x53cf70` | — | [method.md](../FUN_0053cf70_0x53cf70/method.md) | No |
| `FUN_00734e50` | `0x734e50` | — | [method.md](../FUN_00734e50_0x734e50/method.md) | No |
| `FUN_0070d000` | `0x70d000` | — | [method.md](../FUN_0070d000_0x70d000/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * * * | float | — |
| bool | bool | — |
| uint3 | uint3 | — |
| char | char | — |
| undefined4 * * * | undefined4 | — |
| short | short | — |
| int * | int | — |
| float10 | float10 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc8800c` | `DAT_00c8800c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c8800c/code.c) | [references.md](../../data/globals/DAT_00c8800c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58e020` | **COPY** | `(unique, 0x10000850, 3)` | `(stack, 0xffffffffffffffd0, 3)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x58e023` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2 | `0x58e02a` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x58e03f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x58e03f` | **PTRSUB** | `(unique, 0x100007d5, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x58e03f` | **INT_MULT** | `(unique, 0x100007d9, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 6 | `0x58e03f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100007d5, 4), (unique, 0x100007d9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x58e045` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x58e045` | **PTRSUB** | `(unique, 0x100007b9, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x58e045` | **INT_MULT** | `(unique, 0x100007e1, 4)` | `(register, 0x4, 4), (const, 0x11c, 4)` | Integer multiplication |
| 10 | `0x58e045` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100007b9, 4), (unique, 0x100007e1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x58e04c` | **COPY** | `(unique, 0x10000651, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x58e04e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x58e052` | **INT_ZEXT** | `(unique, 0x100008b7, 4)` | `(stack, 0xffffffffffffffd0, 3)` | Zero-extend integer to a larger bit-width |
| 14 | `0x58e052` | **CAST** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100008b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x58e057` | **CBRANCH** | `` | `(ram, 0x58e07d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x58e059` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x58e05d` | **CBRANCH** | `` | `(ram, 0x58e083, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x58e05f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x58e063` | **CBRANCH** | `` | `(ram, 0x58e07d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x58e065` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x33, 2)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x58e069` | **CBRANCH** | `` | `(ram, 0x58e07d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x58e06b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x22, 2)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x58e06f` | **CBRANCH** | `` | `(ram, 0x58e07d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x58e071` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2d, 2)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x58e075` | **CBRANCH** | `` | `(ram, 0x58e07d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x58e077` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2e, 2)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x58e07b` | **CBRANCH** | `` | `(ram, 0x58e0fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x58e07d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x58e081` | **CBRANCH** | `` | `(ram, 0x58e0c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x58e087` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 31 | `0x58e087` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x58e087` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x58e087` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x58e087` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x58e087` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x58e087` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x58e087` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x58e087` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x58e087` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x58e087` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x58e087` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x58e087` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x58e087` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x58e087` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x58e087` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x58e087` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x58e087` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x58e087` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x58e087` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x58e087` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x58e08f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x58e091` | **CBRANCH** | `` | `(ram, 0x58e0c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x58e097` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 54 | `0x58e097` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x58e097` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x58e097` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x58e097` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x58e097` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x58e097` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x58e097` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x58e097` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x58e097` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x58e097` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x58e097` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x58e097` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x58e097` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x58e097` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x58e097` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x58e097` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x58e097` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x58e097` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x58e097` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x58e097` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x58e09f` | **INT_ADD** | `(unique, 0x100008bb, 4)` | `(register, 0x0, 4), (const, 0x22, 4)` | Integer addition |
| 75 | `0x58e09f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x58e09f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x208, 2)` | Integer equality comparison (==) |
| 77 | `0x58e09f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x58e0a5` | **CBRANCH** | `` | `(ram, 0x58e0bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x58e0ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 80 | `0x58e0ab` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x58e0ab` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x58e0ab` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x58e0ab` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x58e0ab` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x58e0ab` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x58e0ab` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x58e0ab` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x58e0ab` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x58e0ab` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x58e0ab` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x58e0ab` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x58e0ab` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x58e0ab` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x58e0ab` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x58e0ab` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x58e0ab` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x58e0ab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x58e0ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x58e0ab` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x58e0b3` | **INT_ADD** | `(unique, 0x100008bf, 4)` | `(register, 0x0, 4), (const, 0x22, 4)` | Integer addition |
| 101 | `0x58e0b3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x58e0b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1a9, 2)` | Integer equality comparison (==) |
| 103 | `0x58e0b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x58e0b9` | **CBRANCH** | `` | `(ram, 0x58e0c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x58e0bb` | **MULTIEQUAL** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (ram, 0xa44490, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x58e0bb` | **MULTIEQUAL** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (ram, 0xb6ec10, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x58e0bb` | **MULTIEQUAL** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (ram, 0xb6ec14, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x58e0bb` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x58e0bb` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x58e0bb` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x58e0bb` | **MULTIEQUAL** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (ram, 0xbab204, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x58e0bb` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x58e0bb` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x58e0bb` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x58e0bb` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x58e0bb` | **PIECE** | `(unique, 0x100008c3, 4)` | `(const, 0x1, 1), (unique, 0x10000850, 3)` | Concatenate two values into a larger one |
| 117 | `0x58e0bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x58e0bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x58e0bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x58e0bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x58e0bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x58e0bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x58e0bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x58e0bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x58e0bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x58e0bb` | **CAST** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100008c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x58e0c0` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| 128 | `0x58e0c0` | **MULTIEQUAL** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (ram, 0xa44490, 4), (ram, 0xa44490, 4...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x58e0c0` | **MULTIEQUAL** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (ram, 0xb6ec10, 4), (ram, 0xb6ec10, 4...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x58e0c0` | **MULTIEQUAL** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (ram, 0xb6ec14, 4), (ram, 0xb6ec14, 4...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x58e0c0` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1), (ram, 0xb6f080, 1...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x58e0c0` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x58e0c0` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x58e0c0` | **MULTIEQUAL** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (ram, 0xbab204, 4), (ram, 0xbab204, 4...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x58e0c0` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x58e0c0` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x58e0c0` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4), (ram, 0xc8800c, 4...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x58e0c0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x58e0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x58e0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x58e0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x58e0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x58e0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x58e0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x58e0c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x58e0c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x58e0c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x58e0c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 149 | `0x58e0cd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 150 | `0x58e0cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10, 2)` | Integer inequality comparison (!=) |
| 151 | `0x58e0cd` | **PTRSUB** | `(unique, 0x100007bd, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 152 | `0x58e0cd` | **INT_MULT** | `(unique, 0x100007e9, 4)` | `(register, 0x8, 4), (const, 0x11c, 4)` | Integer multiplication |
| 153 | `0x58e0cd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100007bd, 4), (unique, 0x100007e9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x58e0d5` | **CBRANCH** | `` | `(ram, 0x58e0fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x58e0d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 156 | `0x58e0d9` | **CBRANCH** | `` | `(ram, 0x58e0fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x58e0ec` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x73b1c0, 8)` | Direct function call |
| 158 | `0x58e0ec` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x58e0ec` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x58e0ec` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x58e0ec` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x58e0ec` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x58e0ec` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x58e0ec` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x58e0ec` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x58e0ec` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x58e0ec` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x58e0ec` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x58e0ec` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x58e0ec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x58e0ec` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x58e0ec` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x58e0ec` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x58e0ec` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x58e0ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x58e0ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x58e0ec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x58e0f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 179 | `0x58e0f3` | **CBRANCH** | `` | `(ram, 0x58e0fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x58e0f5` | **SUBPIECE** | `(stack, 0xffffffffffffffd0, 3)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 181 | `0x58e0f5` | **PIECE** | `(unique, 0x100008c7, 4)` | `(const, 0x1, 1), (stack, 0xffffffffffffffd0, 3)` | Concatenate two values into a larger one |
| 182 | `0x58e0f5` | **CAST** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100008c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x58e0fa` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| 184 | `0x58e0fa` | **MULTIEQUAL** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (ram, 0xa44490, 4), (ram, 0xa44490, 4...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x58e0fa` | **MULTIEQUAL** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (ram, 0xb6ec10, 4), (ram, 0xb6ec10, 4...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x58e0fa` | **MULTIEQUAL** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (ram, 0xb6ec14, 4), (ram, 0xb6ec14, 4...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x58e0fa` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1), (ram, 0xb6f080, 1...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x58e0fa` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x58e0fa` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x58e0fa` | **MULTIEQUAL** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (ram, 0xbab204, 4), (ram, 0xbab204, 4...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x58e0fa` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x58e0fa` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x58e0fa` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4), (ram, 0xc8800c, 4...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x58e0fa` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x58e0fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x58e0fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x58e0fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x58e0fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x58e0fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x58e0fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x58e0fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x58e0fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x58e0fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x58e0fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 205 | `0x58e107` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 206 | `0x58e107` | **PTRSUB** | `(unique, 0x100007c1, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 207 | `0x58e107` | **INT_MULT** | `(unique, 0x100007f1, 4)` | `(register, 0x4, 4), (const, 0x11c, 4)` | Integer multiplication |
| 208 | `0x58e107` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100007c1, 4), (unique, 0x100007f1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 209 | `0x58e10e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2a, 2)` | Integer equality comparison (==) |
| | | | | | |
| 210 | `0x58e112` | **CBRANCH** | `` | `(ram, 0x58e126, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x58e114` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x28, 2)` | Integer equality comparison (==) |
| | | | | | |
| 212 | `0x58e118` | **CBRANCH** | `` | `(ram, 0x58e126, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x58e11a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x34, 2)` | Integer equality comparison (==) |
| | | | | | |
| 214 | `0x58e11e` | **CBRANCH** | `` | `(ram, 0x58e126, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x58e120` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x27, 2)` | Integer equality comparison (==) |
| | | | | | |
| 216 | `0x58e124` | **CBRANCH** | `` | `(ram, 0x58e128, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x58e126` | **COPY** | `(unique, 0x10000650, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x58e128` | **INT_ADD** | `(unique, 0x100008cb, 4)` | `(unique, 0x17200, 4), (const, 0x71c, 4)` | Integer addition |
| 219 | `0x58e128` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 220 | `0x58e128` | **MULTIEQUAL** | `(unique, 0x1000064f, 1)` | `(unique, 0x10000651, 1), (unique, 0x10000650, 1)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x58e128` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x58e12e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 223 | `0x58e130` | **CBRANCH** | `` | `(ram, 0x58e1e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x58e136` | **INT_ADD** | `(unique, 0x100008cf, 4)` | `(unique, 0x17200, 4), (const, 0x480, 4)` | Integer addition |
| 225 | `0x58e136` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 226 | `0x58e136` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x58e13c` | **INT_ADD** | `(unique, 0x100008d3, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 228 | `0x58e13c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x58e13c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 230 | `0x58e13c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 231 | `0x58e13c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x58e140` | **CBRANCH** | `` | `(ram, 0x58e1e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x58e14c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600f70, 8)` | Direct function call |
| 234 | `0x58e14c` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x58e14c` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x58e14c` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x58e14c` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x58e14c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x58e14c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x58e14c` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x58e14c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x58e14c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x58e14c` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x58e14c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x58e14c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x58e14c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x58e14c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x58e14c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x58e14c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x58e14c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x58e14c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x58e14c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x58e14c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x58e151` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 255 | `0x58e153` | **CBRANCH** | `` | `(ram, 0x58e167, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x58e15b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600f70, 8)` | Direct function call |
| 257 | `0x58e15b` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x58e15b` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x58e15b` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x58e15b` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x58e15b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x58e15b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x58e15b` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x58e15b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x58e15b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x58e15b` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x58e15b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x58e15b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x58e15b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x58e15b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x58e15b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x58e15b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x58e15b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x58e15b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x58e15b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x58e15b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0x58e160` | **INT_ADD** | `(unique, 0x100008d7, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer addition |
| 278 | `0x58e160` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 279 | `0x58e160` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x58e163` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 281 | `0x58e165` | **CBRANCH** | `` | `(ram, 0x58e1e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x58e167` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| 283 | `0x58e167` | **MULTIEQUAL** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (ram, 0xa44490, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x58e167` | **MULTIEQUAL** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (ram, 0xb6ec10, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x58e167` | **MULTIEQUAL** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (ram, 0xb6ec14, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x58e167` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x58e167` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x58e167` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x58e167` | **MULTIEQUAL** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (ram, 0xbab204, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x58e167` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x58e167` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x58e167` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x58e167` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x58e167` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x58e167` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x58e167` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x58e167` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x58e167` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x58e167` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x58e167` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x58e167` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x58e167` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 303 | `0x58e174` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 304 | `0x58e174` | **PTRSUB** | `(unique, 0x100007c5, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 305 | `0x58e174` | **INT_MULT** | `(unique, 0x100007f9, 4)` | `(register, 0x0, 4), (const, 0x11c, 4)` | Integer multiplication |
| 306 | `0x58e174` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100007c5, 4), (unique, 0x100007f9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 307 | `0x58e17b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x35, 2)` | Integer equality comparison (==) |
| | | | | | |
| 308 | `0x58e17f` | **CBRANCH** | `` | `(ram, 0x58e18d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x58e181` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x37, 2)` | Integer equality comparison (==) |
| | | | | | |
| 310 | `0x58e185` | **CBRANCH** | `` | `(ram, 0x58e18d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x58e187` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x41, 2)` | Integer equality comparison (==) |
| | | | | | |
| 312 | `0x58e18b` | **CBRANCH** | `` | `(ram, 0x58e1e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x58e18d` | **INT_ADD** | `(unique, 0x100008db, 4)` | `(unique, 0x17200, 4), (const, 0x530, 4)` | Integer addition |
| 314 | `0x58e18d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 315 | `0x58e18d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x58e193` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3b, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 317 | `0x58e196` | **CBRANCH** | `` | `(ram, 0x58e1e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x58e198` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x39, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 319 | `0x58e19b` | **CBRANCH** | `` | `(ram, 0x58e1e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x58e19d` | **INT_ADD** | `(unique, 0x100008df, 4)` | `(unique, 0x17200, 4), (const, 0x718, 4)` | Integer addition |
| 321 | `0x58e19d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 322 | `0x58e19d` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 323 | `0x58e19d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x58e1a4` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 325 | `0x58e1a7` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5a0, 4)` | Integer addition |
| 326 | `0x58e1a7` | **INT_ADD** | `(unique, 0x100008e3, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 327 | `0x58e1a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 328 | `0x58e1a7` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100008e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x58e1b1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x15, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 330 | `0x58e1b1` | **CBRANCH** | `` | `(ram, 0x58e1b8, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 331 | `0x58e1b6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 332 | `0x58e1b6` | **CBRANCH** | `` | `(ram, 0x58e1cc, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x58e1b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| | | | | | |
| 334 | `0x58e1bb` | **CBRANCH** | `` | `(ram, 0x58e1cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x58e1bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x21, 4)` | Integer equality comparison (==) |
| | | | | | |
| 336 | `0x58e1c0` | **CBRANCH** | `` | `(ram, 0x58e1cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 337 | `0x58e1c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x26, 4)` | Integer equality comparison (==) |
| | | | | | |
| 338 | `0x58e1c5` | **CBRANCH** | `` | `(ram, 0x58e1cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 339 | `0x58e1c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x25, 4)` | Integer equality comparison (==) |
| | | | | | |
| 340 | `0x58e1ca` | **CBRANCH** | `` | `(ram, 0x58e1e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x58e1cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x35, 2)` | Integer equality comparison (==) |
| | | | | | |
| 342 | `0x58e1d0` | **CBRANCH** | `` | `(ram, 0x58e1df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x58e1d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f080, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 344 | `0x58e1d9` | **CBRANCH** | `` | `(ram, 0x58e1df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x58e1db` | **COPY** | `(unique, 0x1000064e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 346 | `0x58e1dd` | **BRANCH** | `` | `(ram, 0x58e1e1, 1)` | Unconditional jump to target address |
| | | | | | |
| 347 | `0x58e1df` | **COPY** | `(unique, 0x1000064d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 348 | `0x58e1e1` | **MULTIEQUAL** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (ram, 0xa44490, 4), (ram, 0xa44490, 4...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x58e1e1` | **MULTIEQUAL** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (ram, 0xb6ec10, 4), (ram, 0xb6ec10, 4...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x58e1e1` | **MULTIEQUAL** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (ram, 0xb6ec14, 4), (ram, 0xb6ec14, 4...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x58e1e1` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1), (ram, 0xb6f080, 1...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x58e1e1` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x58e1e1` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x58e1e1` | **MULTIEQUAL** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (ram, 0xbab204, 4), (ram, 0xbab204, 4...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x58e1e1` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x58e1e1` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x58e1e1` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4), (ram, 0xc8800c, 4...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x58e1e1` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x58e1e1` | **SUBPIECE** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 360 | `0x58e1e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x58e1e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x58e1e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x58e1e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x58e1e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x58e1e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x58e1e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x58e1e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x58e1e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x58e1e1` | **MULTIEQUAL** | `(unique, 0x1000064b, 1)` | `(unique, 0x1000064f, 1), (unique, 0x1000064f, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 370 | `0x58e1e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 371 | `0x58e1e7` | **CBRANCH** | `` | `(ram, 0x58e1fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 372 | `0x58e1eb` | **CBRANCH** | `` | `(ram, 0x58e1fa, 1), (unique, 0x10000652, 1)` | Conditional branch based on boolean condition |
| 373 | `0x58e1eb` | **BOOL_NEGATE** | `(unique, 0x10000652, 1)` | `(unique, 0x1000064b, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 374 | `0x58e1f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa44490, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 375 | `0x58e1f4` | **CBRANCH** | `` | `(ram, 0x58eae7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x58e203` | **INT_ADD** | `(unique, 0x100008e7, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 377 | `0x58e203` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 378 | `0x58e203` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 379 | `0x58e203` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x58e203` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x58e203` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x58e203` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x58e203` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x58e203` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x58e203` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x58e203` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x58e203` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x58e203` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x58e203` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x58e203` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x58e203` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x58e203` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x58e203` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x58e203` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x58e203` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x58e203` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x58e203` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x58e203` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x58e203` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x58e210` | **INT_ADD** | `(unique, 0x100008eb, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 401 | `0x58e210` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 402 | `0x58e210` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 403 | `0x58e210` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x58e210` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x58e210` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x58e210` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x58e210` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x58e210` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x58e210` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x58e210` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x58e210` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x58e210` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x58e210` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x58e210` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x58e210` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x58e210` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x58e210` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x58e210` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x58e210` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x58e210` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x58e210` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x58e210` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x58e210` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x58e21e` | **CBRANCH** | `` | `(ram, 0x58e4a6, 1), (unique, 0x1000064b, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 425 | `0x58e224` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 426 | `0x58e22d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 427 | `0x58e22d` | **PTRSUB** | `(unique, 0x100007c9, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 428 | `0x58e22d` | **INT_MULT** | `(unique, 0x10000801, 4)` | `(register, 0x8, 4), (const, 0x11c, 4)` | Integer multiplication |
| 429 | `0x58e22d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100007c9, 4), (unique, 0x10000801, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 430 | `0x58e234` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x35, 2)` | Integer equality comparison (==) |
| | | | | | |
| 431 | `0x58e238` | **CBRANCH** | `` | `(ram, 0x58e24a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 432 | `0x58e23a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x37, 2)` | Integer equality comparison (==) |
| | | | | | |
| 433 | `0x58e23e` | **CBRANCH** | `` | `(ram, 0x58e24a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x58e240` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x41, 2)` | Integer equality comparison (==) |
| | | | | | |
| 435 | `0x58e244` | **CBRANCH** | `` | `(ram, 0x58e4a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 436 | `0x58e24a` | **INT2FLOAT** | `(unique, 0x1000065d, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 437 | `0x58e252` | **FLOAT_MULT** | `(unique, 0x1000099f, 4)` | `(unique, 0x1000065d, 4), (ram, 0xb6ec14, 4)` | Floating-point multiplication |
| 438 | `0x58e252` | **CAST** | `(unique, 0x10000659, 4)` | `(unique, 0x1000099f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x58e25c` | **INT2FLOAT** | `(unique, 0x10000669, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 440 | `0x58e262` | **FLOAT_MULT** | `(unique, 0x100009a3, 4)` | `(unique, 0x10000669, 4), (ram, 0xb6ec10, 4)` | Floating-point multiplication |
| 441 | `0x58e262` | **CAST** | `(unique, 0x10000665, 4)` | `(unique, 0x100009a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x58e26c` | **CALL** | `(unique, 0x100009a7, 10)` | `(ram, 0x609cd0, 8)` | Direct function call |
| 443 | `0x58e26c` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x58e26c` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x58e26c` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x58e26c` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x58e26c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x58e26c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x58e26c` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x58e26c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x58e26c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x58e26c` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x58e26c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x58e26c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000665, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x58e26c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000659, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x58e26c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100009a7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x58e271` | **FLOAT2FLOAT** | `(unique, 0x100009b1, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 458 | `0x58e271` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100009b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x58e275` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3e4ccccd, 4)` | P-code operation |
| 460 | `0x58e275` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 461 | `0x58e280` | **CBRANCH** | `` | `(ram, 0x58e2e5, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 462 | `0x58e28b` | **FLOAT_SUB** | `(unique, 0x100009b9, 4)` | `(unique, 0x100009b5, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| 463 | `0x58e28b` | **CAST** | `(unique, 0x100009b5, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| 464 | `0x58e28b` | **CAST** | `(unique, 0x100001c9, 4)` | `(unique, 0x100009b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x58e2ac` | **FLOAT_SUB** | `(unique, 0x100001e5, 4)` | `(unique, 0x100009bd, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| 466 | `0x58e2ac` | **CAST** | `(unique, 0x100009bd, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x58e2ba` | **FLOAT_ADD** | `(unique, 0x100009c5, 4)` | `(unique, 0x100009c1, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 468 | `0x58e2ba` | **CAST** | `(unique, 0x100009c1, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| 469 | `0x58e2ba` | **CAST** | `(unique, 0x100001f1, 4)` | `(unique, 0x100009c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x58e2c8` | **FLOAT_ADD** | `(unique, 0x100009cd, 4)` | `(unique, 0x100009c9, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 471 | `0x58e2c8` | **CAST** | `(unique, 0x100009c9, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| 472 | `0x58e2c8` | **CAST** | `(unique, 0x100001fd, 4)` | `(unique, 0x100009cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x58e2d2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 474 | `0x58e2d2` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x58e2d2` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x58e2d2` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x58e2d2` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x58e2d2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x58e2d2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x58e2d2` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x58e2d2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x58e2d2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x58e2d2` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x58e2d2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x58e2d2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x58e2d2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x58e2d2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa900, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x58e2d2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100001c9, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x58e2d2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001fd, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x58e2d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100001f1, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x58e2d2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100001e5, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 492 | `0x58e2d8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 493 | `0x58e2dd` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 494 | `0x58e2dd` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x58e2dd` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x58e2dd` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x58e2dd` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x58e2dd` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x58e2dd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x58e2dd` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x58e2dd` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x58e2dd` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x58e2dd` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x58e2dd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x58e2dd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x58e2dd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x58e2dd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x58e2dd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x58e2dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x58e2dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x58e2dd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 512 | `0x58e2e5` | **MULTIEQUAL** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (ram, 0xa44490, 4)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x58e2e5` | **MULTIEQUAL** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (ram, 0xb6ec10, 4)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x58e2e5` | **MULTIEQUAL** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (ram, 0xb6ec14, 4)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x58e2e5` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x58e2e5` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x58e2e5` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x58e2e5` | **MULTIEQUAL** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (ram, 0xbab204, 4)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x58e2e5` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x58e2e5` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x58e2e5` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x58e2e5` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x58e2e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x58e2e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x58e2e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x58e2e5` | **INT2FLOAT** | `(unique, 0x1000069e, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 527 | `0x58e2fa` | **FLOAT_MULT** | `(unique, 0x10000672, 4)` | `(unique, 0x1000069e, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 528 | `0x58e305` | **FLOAT_MULT** | `(unique, 0x10000676, 4)` | `(unique, 0x10000672, 4), (const, 0x42800000, 4)` | Floating-point multiplication |
| | | | | | |
| 529 | `0x58e30b` | **FLOAT_MULT** | `(unique, 0x100009d5, 4)` | `(unique, 0x10000676, 4), (unique, 0x100009d1, 4)` | Floating-point multiplication |
| 530 | `0x58e30b` | **CAST** | `(unique, 0x100009d1, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 531 | `0x58e30b` | **CAST** | `(unique, 0x1000067a, 4)` | `(unique, 0x100009d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 532 | `0x58e313` | **INT2FLOAT** | `(unique, 0x100006d2, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 533 | `0x58e319` | **FLOAT_MULT** | `(unique, 0x100006a6, 4)` | `(unique, 0x100006d2, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 534 | `0x58e31f` | **FLOAT_MULT** | `(unique, 0x100006aa, 4)` | `(unique, 0x100006a6, 4), (const, 0x42800000, 4)` | Floating-point multiplication |
| | | | | | |
| 535 | `0x58e325` | **FLOAT_MULT** | `(unique, 0x100009dd, 4)` | `(unique, 0x100006aa, 4), (unique, 0x100009d9, 4)` | Floating-point multiplication |
| 536 | `0x58e325` | **CAST** | `(unique, 0x100009d9, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 537 | `0x58e325` | **CAST** | `(unique, 0x100006ae, 4)` | `(unique, 0x100009dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 538 | `0x58e331` | **FLOAT_MULT** | `(unique, 0x100009e5, 4)` | `(unique, 0x100009e1, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 539 | `0x58e331` | **CAST** | `(unique, 0x100009e1, 4)` | `(unique, 0x1000067a, 4)` | Type cast without changing bit representation |
| 540 | `0x58e331` | **CAST** | `(unique, 0x1000068a, 4)` | `(unique, 0x100009e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x58e33b` | **FLOAT_ADD** | `(unique, 0x10000682, 4)` | `(unique, 0x100009e9, 4), (unique, 0x100009ed, 4)` | Floating-point addition |
| 542 | `0x58e33b` | **CAST** | `(unique, 0x100009e9, 4)` | `(unique, 0x1000068a, 4)` | Type cast without changing bit representation |
| 543 | `0x58e33b` | **CAST** | `(unique, 0x100009ed, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x58e33f` | **FLOAT_SUB** | `(unique, 0x100009f5, 4)` | `(unique, 0x10000682, 4), (unique, 0x100009f1, 4)` | Floating-point subtraction |
| 545 | `0x58e33f` | **CAST** | `(unique, 0x100009f1, 4)` | `(unique, 0x1000067a, 4)` | Type cast without changing bit representation |
| 546 | `0x58e33f` | **CAST** | `(unique, 0x1000067e, 4)` | `(unique, 0x100009f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 547 | `0x58e34d` | **FLOAT_MULT** | `(unique, 0x100006be, 4)` | `(unique, 0x100009f9, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 548 | `0x58e34d` | **CAST** | `(unique, 0x100009f9, 4)` | `(unique, 0x100006ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 549 | `0x58e35f` | **FLOAT_ADD** | `(unique, 0x100006b6, 4)` | `(unique, 0x100006be, 4), (unique, 0x100009fd, 4)` | Floating-point addition |
| 550 | `0x58e35f` | **CAST** | `(unique, 0x100009fd, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x58e363` | **FLOAT_SUB** | `(unique, 0x10000a05, 4)` | `(unique, 0x100006b6, 4), (unique, 0x10000a01, 4)` | Floating-point subtraction |
| 552 | `0x58e363` | **CAST** | `(unique, 0x10000a01, 4)` | `(unique, 0x100006ae, 4)` | Type cast without changing bit representation |
| 553 | `0x58e363` | **CAST** | `(unique, 0x100006b2, 4)` | `(unique, 0x10000a05, 4)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x58e379` | **FLOAT_ADD** | `(unique, 0x10000a11, 4)` | `(unique, 0x10000a09, 4), (unique, 0x10000a0d, 4)` | Floating-point addition |
| 555 | `0x58e379` | **CAST** | `(unique, 0x10000a09, 4)` | `(unique, 0x1000068a, 4)` | Type cast without changing bit representation |
| 556 | `0x58e379` | **CAST** | `(unique, 0x10000a0d, 4)` | `(unique, 0x1000067e, 4)` | Type cast without changing bit representation |
| 557 | `0x58e379` | **CAST** | `(unique, 0x10000229, 4)` | `(unique, 0x10000a11, 4)` | Type cast without changing bit representation |
| | | | | | |
| 558 | `0x58e389` | **FLOAT_ADD** | `(unique, 0x10000a19, 4)` | `(unique, 0x100006be, 4), (unique, 0x10000a15, 4)` | Floating-point addition |
| 559 | `0x58e389` | **CAST** | `(unique, 0x10000a15, 4)` | `(unique, 0x100006b2, 4)` | Type cast without changing bit representation |
| 560 | `0x58e389` | **CAST** | `(unique, 0x10000235, 4)` | `(unique, 0x10000a19, 4)` | Type cast without changing bit representation |
| | | | | | |
| 561 | `0x58e395` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 562 | `0x58e395` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x58e395` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x58e395` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x58e395` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x58e395` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x58e395` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x58e395` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x58e395` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x58e395` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x58e395` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x58e395` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x58e395` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000229, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x58e395` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100006b2, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x58e395` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000067e, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x58e395` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000068a, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x58e395` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000067a, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x58e395` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100006ae, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x58e395` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000893, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x58e395` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000089f, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x58e395` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100008ab, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x58e395` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100008b3, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x58e395` | **COPY** | `(unique, 0x10000893, 4)` | `(unique, 0x1000067e, 4)` | Direct copy/assignment of a value |
| 584 | `0x58e395` | **COPY** | `(unique, 0x1000089f, 4)` | `(unique, 0x10000235, 4)` | Direct copy/assignment of a value |
| 585 | `0x58e395` | **COPY** | `(unique, 0x100008ab, 4)` | `(unique, 0x10000a1d, 4)` | Direct copy/assignment of a value |
| 586 | `0x58e395` | **COPY** | `(unique, 0x100008b3, 4)` | `(unique, 0x10000a21, 4)` | Direct copy/assignment of a value |
| 587 | `0x58e395` | **CAST** | `(unique, 0x10000a1d, 4)` | `(unique, 0x10000229, 4)` | Type cast without changing bit representation |
| 588 | `0x58e395` | **CAST** | `(unique, 0x10000a21, 4)` | `(unique, 0x100006b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 589 | `0x58e39b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 590 | `0x58e3a5` | **CALL** | `` | `(ram, 0x728350, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 591 | `0x58e3a5` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x58e3a5` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x58e3a5` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x58e3a5` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x58e3a5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x58e3a5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x58e3a5` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x58e3a5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x58e3a5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x58e3a5` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x58e3a5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x58e3a5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x7600, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x58e3a5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x58e3a5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x58e3a5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x58e3a5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x58e3a5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x58e3a5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x58e3a5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x58e3a5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x58e3a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x58e3a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x58e3a5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 614 | `0x58e3ae` | **FLOAT_ADD** | `(unique, 0x10000a2d, 4)` | `(unique, 0x10000a25, 4), (unique, 0x10000a29, 4)` | Floating-point addition |
| 615 | `0x58e3ae` | **CAST** | `(unique, 0x10000a25, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| 616 | `0x58e3ae` | **CAST** | `(unique, 0x10000a29, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 617 | `0x58e3ae` | **CAST** | `(unique, 0x10000251, 4)` | `(unique, 0x10000a2d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 618 | `0x58e3e2` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 619 | `0x58e3ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 620 | `0x58e3ea` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x58e3ea` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x58e3ea` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x58e3ea` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x58e3ea` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x58e3ea` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x58e3ea` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x58e3ea` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x58e3ea` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x58e3ea` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x58e3ea` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x58e3ea` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x58e3ea` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x58e3ea` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x58e3ea` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x58e3ea` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000251, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x58e3ea` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x58e3ea` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000883, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x58e3ea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x58e3ea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100008a3, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x58e3ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x58e3ea` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x58e3ea` | **COPY** | `(unique, 0x10000883, 4)` | `(unique, 0x10000251, 4)` | Direct copy/assignment of a value |
| 643 | `0x58e3ea` | **COPY** | `(unique, 0x100008a3, 4)` | `(unique, 0x10000235, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 644 | `0x58e3f0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 645 | `0x58e3fa` | **CALL** | `` | `(ram, 0x728350, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 646 | `0x58e3fa` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x58e3fa` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x58e3fa` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x58e3fa` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x58e3fa` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x58e3fa` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x58e3fa` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x58e3fa` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x58e3fa` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x58e3fa` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x58e3fa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x58e3fa` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x0, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x58e3fa` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x58e3fa` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x58e3fa` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x58e3fa` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x58e3fa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x58e3fa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x58e3fa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x58e3fa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x58e3fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x58e3fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x58e3fa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 669 | `0x58e403` | **FLOAT_ADD** | `(unique, 0x10000a35, 4)` | `(register, 0xc, 4), (unique, 0x10000a31, 4)` | Floating-point addition |
| 670 | `0x58e403` | **CAST** | `(unique, 0x10000a31, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| 671 | `0x58e403` | **CAST** | `(unique, 0x1000027d, 4)` | `(unique, 0x10000a35, 4)` | Type cast without changing bit representation |
| | | | | | |
| 672 | `0x58e40f` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 673 | `0x58e43f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 674 | `0x58e43f` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x58e43f` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x58e43f` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x58e43f` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x58e43f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x58e43f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x58e43f` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x58e43f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x58e43f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x58e43f` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x58e43f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x58e43f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x58e43f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x58e43f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x58e43f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000027d, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x58e43f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x58e43f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000877, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x58e43f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000088b, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x58e43f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x58e43f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x58e43f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x58e43f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x58e43f` | **COPY** | `(unique, 0x10000877, 4)` | `(unique, 0x10000a39, 4)` | Direct copy/assignment of a value |
| 697 | `0x58e43f` | **COPY** | `(unique, 0x1000088b, 4)` | `(unique, 0x1000027d, 4)` | Direct copy/assignment of a value |
| 698 | `0x58e43f` | **CAST** | `(unique, 0x10000a39, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 699 | `0x58e445` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 700 | `0x58e44f` | **CALL** | `` | `(ram, 0x728350, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 701 | `0x58e44f` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x58e44f` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x58e44f` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x58e44f` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x58e44f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x58e44f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x58e44f` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x58e44f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x58e44f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x58e44f` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x58e44f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x58e44f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x58e44f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x58e44f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x58e44f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x58e44f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x58e44f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x58e44f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x58e44f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x58e44f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x58e44f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x58e44f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 723 | `0x58e46a` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 724 | `0x58e48c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 725 | `0x58e48c` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x58e48c` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x58e48c` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x58e48c` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x58e48c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x58e48c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x58e48c` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x58e48c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x58e48c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x58e48c` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x58e48c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x58e48c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x58e48c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000867, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x58e48c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000086f, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x58e48c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000087b, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x58e48c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x58e48c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x58e48c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x58e48c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x58e48c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x58e48c` | **COPY** | `(unique, 0x10000867, 4)` | `(unique, 0x10000a3d, 4)` | Direct copy/assignment of a value |
| 746 | `0x58e48c` | **COPY** | `(unique, 0x1000086f, 4)` | `(unique, 0x10000a41, 4)` | Direct copy/assignment of a value |
| 747 | `0x58e48c` | **COPY** | `(unique, 0x1000087b, 4)` | `(unique, 0x10000235, 4)` | Direct copy/assignment of a value |
| 748 | `0x58e48c` | **CAST** | `(unique, 0x10000a3d, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Type cast without changing bit representation |
| 749 | `0x58e48c` | **CAST** | `(unique, 0x10000a41, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 750 | `0x58e492` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 751 | `0x58e49c` | **CALL** | `` | `(ram, 0x728350, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 752 | `0x58e49c` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x58e49c` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x58e49c` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x58e49c` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x58e49c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x58e49c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x58e49c` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x58e49c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x58e49c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x58e49c` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x58e49c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x58e49c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x58e49c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x58e49c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x58e49c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x58e49c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x58e49c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x58e49c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x58e49c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x58e49c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 772 | `0x58e4a1` | **BRANCH** | `` | `(ram, 0x58eabe, 1)` | Unconditional jump to target address |
| | | | | | |
| 773 | `0x58e4a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa44490, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 774 | `0x58e4ad` | **CBRANCH** | `` | `(ram, 0x58e6b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |

---

[Next part →](pcode_2.md)