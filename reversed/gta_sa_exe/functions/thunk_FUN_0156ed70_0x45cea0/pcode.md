# P-code Listing: `thunk_FUN_0156ed70`

> **Function:** `thunk_FUN_0156ed70` | **Entry:** `0x45cea0` | **Total ops:** 390

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `thunk_FUN_0040ea15` | `0x40ea10` | — | [method.md](../thunk_FUN_0040ea15_0x40ea10/method.md) | No |
| `FUN_005e4730` | `0x5e4730` | — | [method.md](../FUN_005e4730_0x5e4730/method.md) | No |
| `FUN_0060d5b0` | `0x60d5b0` | — | [method.md](../FUN_0060d5b0_0x60d5b0/method.md) | No |
| `FUN_0045c7d0` | `0x45c7d0` | — | [method.md](../FUN_0045c7d0_0x45c7d0/method.md) | No |
| `FUN_005a82c0` | `0x5a82c0` | — | [method.md](../FUN_005a82c0_0x5a82c0/method.md) | No |
| `FUN_00cb73e0` | `0xcb73e0` | — | [method.md](../FUN_00cb73e0_0xcb73e0/method.md) | No |
| `FUN_0059ae70` | `0x59ae70` | — | [method.md](../FUN_0059ae70_0x59ae70/method.md) | No |
| `FUN_005e47e0` | `0x5e47e0` | — | [method.md](../FUN_005e47e0_0x5e47e0/method.md) | No |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| char | char | — |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb74490` | `DAT_00b74490` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74490/code.c) | [references.md](../../data/globals/DAT_00b74490/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156ed70` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x156ed72` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x837a85, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x156ed7d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x156ed7d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x156ed7d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x156ed7d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x156ed8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x156ed8c` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x156ed95` | **INT_ADD** | `(unique, 0x10000208, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 9 | `0x156ed95` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x156ed95` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x156ed95` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x156ed99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 13 | `0x156ed99` | **PTRSUB** | `(unique, 0x100001c0, 4)` | `(const, 0x0, 4), (const, 0x97f838, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x156ed99` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001c0, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x156eda0` | **INT_ADD** | `(unique, 0x1000020c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 16 | `0x156eda0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 17 | `0x156eda0` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 18 | `0x156eda0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x156eda4` | **CBRANCH** | `` | `(ram, 0x156edba, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x156eda6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74490, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x156eda8` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x7c4, 4)` | Integer multiplication |
| | | | | | |
| 22 | `0x156edae` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 23 | `0x156edae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x156edb4` | **CBRANCH** | `` | `(ram, 0x156ef5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x156edba` | **INT_ADD** | `(unique, 0x10000210, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 26 | `0x156edba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x156edba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x156edbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x156edc3` | **CBRANCH** | `` | `(ram, 0x156edf3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 30 | `0x156edc3` | **COPY** | `(unique, 0x100001f4, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x156edc5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x156edc7` | **CBRANCH** | `` | `(ram, 0x156edf3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 33 | `0x156edc7` | **COPY** | `(unique, 0x100001f8, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x156edc9` | **INT_ADD** | `(unique, 0x10000214, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 35 | `0x156edc9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x156edc9` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 37 | `0x156edc9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x156edce` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 39 | `0x156edce` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 40 | `0x156edce` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 41 | `0x156edce` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 42 | `0x156edce` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 43 | `0x156edce` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 44 | `0x156eddc` | **INT_LEFT** | `(unique, 0x9bb00, 4)` | `(ram, 0x15605b4, 4), (const, 0x9, 1)` | Left bit shift |
| 45 | `0x156eddc` | **INT_RIGHT** | `(unique, 0x9bd00, 4)` | `(ram, 0x15605b4, 4), (const, 0x17, 1)` | Unsigned (logical) right bit shift |
| 46 | `0x156eddc` | **INT_OR** | `(register, 0xc, 4)` | `(unique, 0x9bb00, 4), (unique, 0x9bd00, 4)` | Bitwise OR |
| | | | | | |
| 47 | `0x156eddf` | **COPY** | `(register, 0x213, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 48 | `0x156eddf` | **COPY** | `(register, 0x212, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 49 | `0x156eddf` | **INT_NOTEQUAL** | `(unique, 0x10000118, 1)` | `(unique, 0x44700, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 50 | `0x156eddf` | **INT_NOTEQUAL** | `(unique, 0x10000122, 1)` | `(unique, 0x45200, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 51 | `0x156eddf` | **INT_NOTEQUAL** | `(unique, 0x1000012c, 1)` | `(unique, 0x45600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 52 | `0x156eddf` | **INT_NOTEQUAL** | `(unique, 0x10000136, 1)` | `(unique, 0x46200, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 53 | `0x156eddf` | **INT_NOTEQUAL** | `(unique, 0x10000140, 1)` | `(unique, 0x46e00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 54 | `0x156eddf` | **INT_NOTEQUAL** | `(unique, 0x1000014b, 1)` | `(unique, 0x47a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x156ede0` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 56 | `0x156ede0` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 57 | `0x156ede4` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x156ede9, 4)` | Direct copy/assignment of a value |
| 58 | `0x156ede4` | **CALL** | `` | `(ram, 0x4087e0, 8)` | Direct function call |
| 59 | `0x156ede4` | **INDIRECT** | `(register, 0x204, 1)` | `(unique, 0x10000136, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x156ede4` | **INDIRECT** | `(register, 0x208, 1)` | `(unique, 0x1000012c, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x156ede4` | **INDIRECT** | `(register, 0x209, 1)` | `(unique, 0x10000122, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x156ede4` | **INDIRECT** | `(register, 0x20d, 1)` | `(unique, 0x10000118, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x156ede4` | **INDIRECT** | `(register, 0x211, 1)` | `(unique, 0x1000014b, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x156ede4` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x156ede4` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x156ede4` | **INDIRECT** | `(register, 0x214, 1)` | `(unique, 0x10000140, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x156ede4` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x156ede4` | **INDIRECT** | `(ram, 0x15605b4, 4)` | `(ram, 0x15605b4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x156ede4` | **INDIRECT** | `(ram, 0x15605b8, 4)` | `(ram, 0x15605b8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x156ede4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001f0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x156ede4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x156ede4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x156ede4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0xc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x156ede4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x156ede4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x156ede4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x156ede4` | **COPY** | `(unique, 0x100001f0, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x156ede9` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x156edeb` | **CALL** | `` | `(ram, 0x40ea10, 8)` | Direct function call |
| 80 | `0x156edeb` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x156edeb` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x156edeb` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x156edeb` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x156edeb` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x156edeb` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x156edeb` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x156edeb` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x156edeb` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x156edeb` | **INDIRECT** | `(ram, 0x15605b4, 4)` | `(ram, 0x15605b4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x156edeb` | **INDIRECT** | `(ram, 0x15605b8, 4)` | `(ram, 0x15605b8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x156edeb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x156edeb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x156edeb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x156edeb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x156edeb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x156edeb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x156edeb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x156edf3` | **INT_ADD** | `(unique, 0x10000218, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 99 | `0x156edf3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x156edf3` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 101 | `0x156edf3` | **MULTIEQUAL** | `(register, 0x204, 1)` | `(register, 0x204, 1), (register, 0x204, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x156edf3` | **MULTIEQUAL** | `(register, 0x208, 1)` | `(register, 0x208, 1), (register, 0x208, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x156edf3` | **MULTIEQUAL** | `(register, 0x209, 1)` | `(register, 0x209, 1), (register, 0x209, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x156edf3` | **MULTIEQUAL** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (register, 0x20d, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x156edf3` | **MULTIEQUAL** | `(register, 0x211, 1)` | `(register, 0x211, 1), (register, 0x211, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x156edf3` | **MULTIEQUAL** | `(register, 0x212, 1)` | `(register, 0x212, 1), (register, 0x212, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x156edf3` | **MULTIEQUAL** | `(register, 0x213, 1)` | `(register, 0x213, 1), (register, 0x213, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x156edf3` | **MULTIEQUAL** | `(register, 0x214, 1)` | `(register, 0x214, 1), (register, 0x214, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x156edf3` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x156edf3` | **MULTIEQUAL** | `(ram, 0x15605b4, 4)` | `(ram, 0x15605b4, 4), (ram, 0x15605b4, 4), (ram, 0x15605b4...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x156edf3` | **MULTIEQUAL** | `(ram, 0x15605b8, 4)` | `(ram, 0x15605b8, 4), (ram, 0x15605b8, 4), (ram, 0x15605b8...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x156edf3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001f4, 4), (unique, 0x100001f8, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x156edf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x156edf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x156edf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x156edf3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000218, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x156edfa` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 118 | `0x156edfa` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001bc, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 119 | `0x156edfa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 120 | `0x156edfa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 121 | `0x156edfa` | **PTRSUB** | `(unique, 0x100001bc, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 122 | `0x156ee02` | **CBRANCH** | `` | `(ram, 0x156ef4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x156ee08` | **INT_ADD** | `(unique, 0x1000021c, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 124 | `0x156ee08` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x156ee08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x156ee0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x156ee0d` | **CBRANCH** | `` | `(ram, 0x156ee75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x156ee0f` | **INT_ADD** | `(unique, 0x10000228, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 129 | `0x156ee0f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x156ee0f` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 131 | `0x156ee0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000228, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x156ee13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 133 | `0x156ee13` | **PTRSUB** | `(unique, 0x100001c4, 4)` | `(const, 0x0, 4), (const, 0x97f838, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x156ee13` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001c4, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x156ee1e` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 136 | `0x156ee22` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x7a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x156ee27` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x156ee2c, 4)` | Direct copy/assignment of a value |
| 138 | `0x156ee27` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e4730, 8)` | Direct function call |
| 139 | `0x156ee27` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x156ee27` | **INDIRECT** | `(ram, 0x15605b4, 4)` | `(ram, 0x15605b4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x156ee27` | **INDIRECT** | `(ram, 0x15605b8, 4)` | `(ram, 0x15605b8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x156ee27` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x156ee27` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x156ee27` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x156ee27` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x156ee27` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x156ee27` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x156ee27` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x156ee33` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x156ee35` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 151 | `0x156ee37` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x156ee3b` | **CBRANCH** | `` | `(ram, 0x156ee49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x156ee3d` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x156ee3f` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x156ee42` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x156ee47, 4)` | Direct copy/assignment of a value |
| 156 | `0x156ee42` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x60d5b0, 8)` | Direct function call |
| 157 | `0x156ee42` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x156ee42` | **INDIRECT** | `(ram, 0x15605b4, 4)` | `(ram, 0x15605b4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x156ee42` | **INDIRECT** | `(ram, 0x15605b8, 4)` | `(ram, 0x15605b8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x156ee42` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x156ee42` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x156ee42` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x156ee42` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x156ee42` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x156ee42` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x156ee42` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x156ee49` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x156ee49` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x156ee49` | **MULTIEQUAL** | `(ram, 0x15605b4, 4)` | `(ram, 0x15605b4, 4), (ram, 0x15605b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x156ee49` | **MULTIEQUAL** | `(ram, 0x15605b8, 4)` | `(ram, 0x15605b8, 4), (ram, 0x15605b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x156ee49` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x156ee49` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x156ee49` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 174 | `0x156ee4d` | **INT_ADD** | `(unique, 0x1000022c, 4)` | `(register, 0x18, 4), (const, 0x480, 4)` | Integer addition |
| 175 | `0x156ee4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 176 | `0x156ee4d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x156ee53` | **INT_ADD** | `(unique, 0x10000230, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 178 | `0x156ee53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x156ee53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000230, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x156ee56` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x156ee58` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x156ee60` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x156ee65, 4)` | Direct copy/assignment of a value |
| 183 | `0x156ee60` | **CALL** | `` | `(ram, 0x45c7d0, 8)` | Direct function call |
| 184 | `0x156ee60` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x156ee60` | **INDIRECT** | `(ram, 0x15605b4, 4)` | `(ram, 0x15605b4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x156ee60` | **INDIRECT** | `(ram, 0x15605b8, 4)` | `(ram, 0x15605b8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x156ee60` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x156ee60` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x156ee60` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x156ee60` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x156ee60` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x156ee60` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x156ee60` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x156ee65` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x156ee68` | **CALL** | `` | `(ram, 0x5a82c0, 8), (register, 0x18, 4)` | Direct function call |
| 196 | `0x156ee68` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x156ee68` | **INDIRECT** | `(ram, 0x15605b4, 4)` | `(ram, 0x15605b4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x156ee68` | **INDIRECT** | `(ram, 0x15605b8, 4)` | `(ram, 0x15605b8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x156ee68` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x156ee68` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x156ee68` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x156ee68` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x156ee68` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x156ee68` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x156ee68` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x156ee75` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 207 | `0x156ee77` | **CBRANCH** | `` | `(ram, 0x156ef5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x156ee7d` | **INT_ADD** | `(unique, 0x10000220, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 209 | `0x156ee7d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x156ee7d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 211 | `0x156ee7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x156ee81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 213 | `0x156ee81` | **PTRSUB** | `(unique, 0x100001c8, 4)` | `(const, 0x0, 4), (const, 0x97f838, 4)` | Pointer subtraction or struct field offset access |
| 214 | `0x156ee81` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001c8, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x156ee88` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Left bit shift |
| 216 | `0x156ee88` | **INT_LEFT** | `(unique, 0x4e200, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Left bit shift |
| 217 | `0x156ee88` | **INT_SLESS** | `(unique, 0x4e400, 1)` | `(unique, 0x10000224, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 218 | `0x156ee88` | **INT_SLESS** | `(unique, 0x49f00, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 219 | `0x156ee88` | **INT_EQUAL** | `(unique, 0x4a500, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 220 | `0x156ee88` | **CAST** | `(unique, 0x10000224, 4)` | `(unique, 0x4e200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x156ee90` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 222 | `0x156ee90` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 223 | `0x156ee90` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 224 | `0x156ee90` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 225 | `0x156ee90` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 226 | `0x156ee90` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 227 | `0x156ee90` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44900, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 228 | `0x156ee90` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 229 | `0x156ee90` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 230 | `0x156ee90` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 231 | `0x156ee90` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 232 | `0x156ee90` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 233 | `0x156ee90` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 234 | `0x156ee90` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 235 | `0x156ee90` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(unique, 0x4a500, 1)` | Zero-extend integer to a larger bit-width |
| 236 | `0x156ee90` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 237 | `0x156ee90` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 238 | `0x156ee90` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 239 | `0x156ee90` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 240 | `0x156ee90` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 241 | `0x156ee90` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 242 | `0x156ee90` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (const, 0x4, 4)` | Bitwise OR |
| 243 | `0x156ee90` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(unique, 0x4e400, 1)` | Zero-extend integer to a larger bit-width |
| 244 | `0x156ee90` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 245 | `0x156ee90` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 246 | `0x156ee90` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 247 | `0x156ee90` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 248 | `0x156ee90` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 249 | `0x156ee90` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 250 | `0x156ee90` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 251 | `0x156ee90` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 252 | `0x156ee90` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 253 | `0x156ee90` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 254 | `0x156ee90` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 255 | `0x156ee90` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 256 | `0x156ee90` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 257 | `0x156ee90` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 258 | `0x156ee90` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 259 | `0x156ee90` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 260 | `0x156ee90` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 261 | `0x156ee90` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 262 | `0x156eea2` | **CALL** | `` | `(ram, 0xcb73e0, 8), (unique, 0x100001cc, 4), (register, 0...` | Direct function call |
| 263 | `0x156eea2` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x156eea2` | **INDIRECT** | `(ram, 0x15605b4, 4)` | `(ram, 0x15605b4, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x156eea2` | **INDIRECT** | `(ram, 0x15605b8, 4)` | `(ram, 0x15605b8, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x156eea2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x156eea2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x280, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x156eea2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x156eea2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000200, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x156eea2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x156eea2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x156eea2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x156eea2` | **PTRSUB** | `(unique, 0x100001cc, 4)` | `(const, 0x0, 4), (const, 0x15600a0, 4)` | Pointer subtraction or struct field offset access |
| 274 | `0x156eea2` | **COPY** | `(unique, 0x10000200, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x156eea5` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 276 | `0x156eea5` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 277 | `0x156eea5` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 278 | `0x156eec2` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 279 | `0x156eec2` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 280 | `0x156eecd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 281 | `0x156eecd` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 282 | `0x156eecd` | **COPY** | `(ram, 0x15605b4, 4)` | `(ram, 0x15605b4, 4)` | Direct copy/assignment of a value |
| 283 | `0x156eecd` | **COPY** | `(ram, 0x15605b8, 4)` | `(ram, 0x15605b8, 4)` | Direct copy/assignment of a value |
| 284 | `0x156eecd` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x156ef00` | **INT_ADD** | `(unique, 0x10000234, 4)` | `(register, 0x18, 4), (const, 0x36, 4)` | Integer addition |
| 286 | `0x156ef00` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x156ef00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000234, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x156ef03` | **INT_ADD** | `(unique, 0x10000238, 4)` | `(register, 0x18, 4), (const, 0x478, 4)` | Integer addition |
| 289 | `0x156ef03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 290 | `0x156ef03` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000238, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x156ef09` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x200000, 4)` | Bitwise OR |
| | | | | | |
| 292 | `0x156ef0f` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 293 | `0x156ef11` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 294 | `0x156ef13` | **INT_ADD** | `(unique, 0x1000023c, 4)` | `(register, 0x18, 4), (const, 0x478, 4)` | Integer addition |
| 295 | `0x156ef13` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 296 | `0x156ef13` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x156ef13` | **INDIRECT** | `(ram, 0x15605b4, 4)` | `(ram, 0x15605b4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x156ef13` | **INDIRECT** | `(ram, 0x15605b8, 4)` | `(ram, 0x15605b8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x156ef13` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x156ef13` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x156ef1c` | **INT_ADD** | `(unique, 0x10000240, 4)` | `(register, 0x18, 4), (const, 0x36, 4)` | Integer addition |
| 302 | `0x156ef1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 303 | `0x156ef1c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x156ef1c` | **INDIRECT** | `(ram, 0x15605b4, 4)` | `(ram, 0x15605b4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x156ef1c` | **INDIRECT** | `(ram, 0x15605b8, 4)` | `(ram, 0x15605b8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x156ef1c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x156ef1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x156ef1f` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x156ef24, 4)` | Direct copy/assignment of a value |
| 309 | `0x156ef1f` | **CALL** | `` | `(ram, 0x59ae70, 8)` | Direct function call |
| 310 | `0x156ef1f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x156ef1f` | **INDIRECT** | `(ram, 0x15605b4, 4)` | `(ram, 0x15605b4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x156ef1f` | **INDIRECT** | `(ram, 0x15605b8, 4)` | `(ram, 0x15605b8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x156ef1f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x156ef1f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x156ef1f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x156ef1f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x156ef1f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x156ef1f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x156ef1f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 320 | `0x156ef24` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x156ef28` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x156ef2d, 4)` | Direct copy/assignment of a value |
| 322 | `0x156ef28` | **CALL** | `` | `(ram, 0x5e47e0, 8)` | Direct function call |
| 323 | `0x156ef28` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x156ef28` | **INDIRECT** | `(ram, 0x15605b4, 4)` | `(ram, 0x15605b4, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x156ef28` | **INDIRECT** | `(ram, 0x15605b8, 4)` | `(ram, 0x15605b8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x156ef28` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x156ef28` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x156ef28` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x156ef28` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x156ef28` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x156ef28` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x156ef28` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 333 | `0x156ef2e` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x156ef33, 4)` | Direct copy/assignment of a value |
| 334 | `0x156ef2e` | **CALL** | `` | `(ram, 0x563280, 8)` | Direct function call |
| 335 | `0x156ef2e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x156ef2e` | **INDIRECT** | `(ram, 0x15605b4, 4)` | `(ram, 0x15605b4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x156ef2e` | **INDIRECT** | `(ram, 0x15605b8, 4)` | `(ram, 0x15605b8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x156ef2e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x156ef2e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x156ef2e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x156ef2e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000204, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x156ef2e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x156ef2e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x156ef2e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x156ef2e` | **COPY** | `(unique, 0x10000204, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 346 | `0x156ef34` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x156ef39, 4)` | Direct copy/assignment of a value |
| 347 | `0x156ef34` | **CALL** | `` | `(ram, 0x563220, 8)` | Direct function call |
| 348 | `0x156ef34` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x156ef34` | **INDIRECT** | `(ram, 0x15605b4, 4)` | `(ram, 0x15605b4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x156ef34` | **INDIRECT** | `(ram, 0x15605b8, 4)` | `(ram, 0x15605b8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x156ef34` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x156ef34` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x156ef34` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100001fc, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x156ef34` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x156ef34` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x156ef34` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x156ef34` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x156ef34` | **COPY** | `(unique, 0x100001fc, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 359 | `0x156ef3c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 360 | `0x156ef44` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 361 | `0x156ef4e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 362 | `0x156ef4e` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 363 | `0x156ef4e` | **COPY** | `(ram, 0x15605b4, 4)` | `(ram, 0x15605b4, 4)` | Direct copy/assignment of a value |
| 364 | `0x156ef4e` | **COPY** | `(ram, 0x15605b8, 4)` | `(ram, 0x15605b8, 4)` | Direct copy/assignment of a value |
| 365 | `0x156ef4e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 366 | `0x156ef4f` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x156ef52` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x156ef57, 4)` | Direct copy/assignment of a value |
| 368 | `0x156ef52` | **CALL** | `` | `(ram, 0x4087e0, 8)` | Direct function call |
| 369 | `0x156ef52` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x156ef52` | **INDIRECT** | `(ram, 0x15605b4, 4)` | `(ram, 0x15605b4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x156ef52` | **INDIRECT** | `(ram, 0x15605b8, 4)` | `(ram, 0x15605b8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x156ef52` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x156ef52` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x156ef52` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x156ef52` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x156ef52` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x156ef52` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x156ef52` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 379 | `0x156ef5a` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x156ef5a` | **MULTIEQUAL** | `(ram, 0x15605b4, 4)` | `(ram, 0x15605b4, 4), (ram, 0x15605b4, 4), (ram, 0x15605b4...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x156ef5a` | **MULTIEQUAL** | `(ram, 0x15605b8, 4)` | `(ram, 0x15605b8, 4), (ram, 0x15605b8, 4), (ram, 0x15605b8...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x156ef5a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 383 | `0x156ef5f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x156ef62` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 385 | `0x156ef6c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 386 | `0x156ef6c` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 387 | `0x156ef6c` | **COPY** | `(ram, 0x15605b4, 4)` | `(ram, 0x15605b4, 4)` | Direct copy/assignment of a value |
| 388 | `0x156ef6c` | **COPY** | `(ram, 0x15605b8, 4)` | `(ram, 0x15605b8, 4)` | Direct copy/assignment of a value |
| 389 | `0x156ef6c` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_OR** | Bitwise OR |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |