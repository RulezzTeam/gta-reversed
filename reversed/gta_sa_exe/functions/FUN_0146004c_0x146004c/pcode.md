# P-code Listing: `FUN_0146004c`

> **Function:** `FUN_0146004c` | **Entry:** `0x146004c` | **Total ops:** 318

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014721dc` | `0x14721dc` | — | [method.md](../FUN_014721dc_0x14721dc/method.md) | No |
| `FUN_01467abc` | `0x1467abc` | — | [method.md](../FUN_01467abc_0x1467abc/method.md) | No |
| `FUN_0145fffc` | `0x145fffc` | — | [method.md](../FUN_0145fffc_0x145fffc/method.md) | No |
| `FUN_0146037c` | `0x146037c` | — | [method.md](../FUN_0146037c_0x146037c/method.md) | No |
| `FUN_0147277c` | `0x147277c` | — | [method.md](../FUN_0147277c_0x147277c/method.md) | No |
| `DoMessageBox` | `0x146056c` | — | [method.md](../DoMessageBox_0x146056c/method.md) | No |
| `FUN_0145fe5c` | `0x145fe5c` | — | [method.md](../FUN_0145fe5c_0x145fe5c/method.md) | No |
| `FUN_0146001c` | `0x146001c` | — | [method.md](../FUN_0146001c_0x146001c/method.md) | No |
| `deallocate` | `0x145b44c` | — | [method.md](../deallocate_0x145b44c/method.md) | No |
| `FUN_0146059c` | `0x146059c` | — | [method.md](../FUN_0146059c_0x146059c/method.md) | No |
| `FUN_014605cc` | `0x14605cc` | — | [method.md](../FUN_014605cc_0x14605cc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| void * | void | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146004f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1460051` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x41ca40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x146005c` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x146005c` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x146006a` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x1460074` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x1460076` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x1460076` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x1460082` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14721dc, 8)` | Direct function call |
| 9 | `0x1460082` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001ab, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1460082` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1460082` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1460082` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x10, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1460082` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1460082` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1460082` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1460082` | **COPY** | `(unique, 0x100001ab, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x146008a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x146008e` | **CBRANCH** | `` | `(ram, 0x1460095, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x1460098` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467abc, 8)` | Direct function call |
| 20 | `0x1460098` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1460098` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1460098` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1460098` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1460098` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1460098` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1460098` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x14600a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fffc, 8)` | Direct function call |
| 28 | `0x14600a2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14600a2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14600a2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x14600a2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x14600a2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x14600a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x14600a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x14600a7` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 36 | `0x14600a9` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100001af, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 37 | `0x14600a9` | **CAST** | `(unique, 0x100001af, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x14600ac` | **CBRANCH** | `` | `(ram, 0x14600bb, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x14600b1` | **CALL** | `` | `(ram, 0x146037c, 8)` | Direct function call |
| 40 | `0x14600b1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x14600b1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x14600b1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x14600b1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x14600b1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x14600b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x14600b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x14600b6` | **BRANCH** | `` | `(ram, 0x146035b, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x14600be` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467abc, 8)` | Direct function call |
| 49 | `0x14600be` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x14600be` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x14600be` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x14600be` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x14600be` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x14600be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x14600be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x14600c3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 57 | `0x14600c6` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 58 | `0x14600c9` | **CBRANCH** | `` | `(ram, 0x1460235, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x14600d2` | **INT_RIGHT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 60 | `0x14600d7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fffc, 8)` | Direct function call |
| 61 | `0x14600d7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x14600d7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x14600d7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x14600d7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x14600d7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x14600d7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x14600d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x14600dc` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 69 | `0x14600de` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 70 | `0x14600e1` | **CBRANCH** | `` | `(ram, 0x14600ec, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x14600e3` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x14600ea` | **BRANCH** | `` | `(ram, 0x14600f7, 1)` | Unconditional jump to target address |
| | | | | | |
| 73 | `0x14600ef` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 74 | `0x14600f1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 75 | `0x14600f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x14600fa` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x1460100` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467abc, 8)` | Direct function call |
| 78 | `0x1460100` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1460100` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1460100` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1460100` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1460100` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1460100` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1460100` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x1460105` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 86 | `0x1460108` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 87 | `0x146010b` | **CBRANCH** | `` | `(ram, 0x146011b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x1460110` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467abc, 8)` | Direct function call |
| 89 | `0x1460110` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1460110` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1460110` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1460110` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1460110` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1460110` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1460110` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x1460115` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 97 | `0x146011b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x146011b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x146011b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x146011b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x146011b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x146011b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x146011b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x146011b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x1460122` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x147277c, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 106 | `0x1460122` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1460122` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1460122` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1460122` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1460122` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1460122` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1460122` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x1460130` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x1460142` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 115 | `0x1460142` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x1460142` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x1460149` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146056c, 8), (unique, 0x17200, 4), (stack, 0x4, 4...` | Direct function call |
| 118 | `0x1460149` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1460149` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1460149` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1460149` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1460149` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1460149` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1460149` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x1460157` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 126 | `0x1460166` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe5c, 8), (register, 0x0, 4), (stack, 0x8, 4),...` | Direct function call |
| 127 | `0x1460166` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1460166` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1460166` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1460166` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1460166` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1460166` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1460166` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x146017b` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 135 | `0x146017b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x146017b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x1460186` | **CALL** | `` | `(ram, 0x146056c, 8), (stack, 0x4, 4), (unique, 0x17200, 4...` | Direct function call |
| 138 | `0x1460186` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1460186` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1460186` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1460186` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1460186` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1460186` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1460186` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x14601b6` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x14601c0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467abc, 8)` | Direct function call |
| 147 | `0x14601c0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x14601c0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x14601c0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x14601c0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x14601c0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x14601c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x14601c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x14601c5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 155 | `0x14601ce` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 156 | `0x14601ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x14601ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 158 | `0x14601ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x14601d2` | **CBRANCH** | `` | `(ram, 0x1460209, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x14601d7` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 161 | `0x14601d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x14601d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x14601de` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 164 | `0x14601de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x14601de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x14601e5` | **CALL** | `` | `(ram, 0x146001c, 8), (unique, 0x17200, 4), (unique, 0x172...` | Direct function call |
| 167 | `0x14601e5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x14601e5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x14601e5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x14601e5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x14601e5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x14601e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x14601e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x14601f0` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 175 | `0x14601f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x14601f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x14601f3` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 178 | `0x14601f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x14601f3` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 180 | `0x14601f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x14601f6` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 182 | `0x14601fd` | **INT_ADD** | `(unique, 0x100001fb, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 183 | `0x14601fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x14601fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x1460204` | **CALL** | `` | `(ram, 0x145b44c, 8), (unique, 0x17200, 4), (register, 0x4...` | Direct function call |
| 186 | `0x1460204` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x1460204` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x1460204` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x1460204` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1460204` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x1460204` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x1460204` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x1460209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 194 | `0x146020f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8, 4)` | Integer multiplication |
| 195 | `0x146020f` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 196 | `0x1460215` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 197 | `0x1460215` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 198 | `0x1460215` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x146021e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 200 | `0x146021e` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 201 | `0x1460224` | **INT_ADD** | `(unique, 0x10000203, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 202 | `0x1460224` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 203 | `0x1460224` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x146022d` | **INT_ADD** | `(unique, 0x10000207, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 205 | `0x146022d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 206 | `0x146022d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x1460230` | **BRANCH** | `` | `(ram, 0x146035b, 1)` | Unconditional jump to target address |
| | | | | | |
| 208 | `0x1460238` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 209 | `0x1460238` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x1460238` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x146023b` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 212 | `0x146023e` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 213 | `0x1460241` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100001b7, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 214 | `0x1460241` | **CAST** | `(unique, 0x100001b7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x1460244` | **CBRANCH** | `` | `(ram, 0x14602f7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x1460250` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 217 | `0x1460250` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 218 | `0x1460257` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 219 | `0x1460257` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x1460257` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x1460262` | **CALL** | `` | `(ram, 0x146056c, 8), (stack, 0x4, 4), (unique, 0x17200, 4...` | Direct function call |
| 222 | `0x1460262` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x1460262` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x1460262` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x1460262` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x1460262` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x1460262` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x1460262` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 229 | `0x1460267` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x146026e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 231 | `0x1460275` | **INT_ADD** | `(unique, 0x100001cb, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 232 | `0x1460275` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x1460275` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x1460278` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 235 | `0x146027b` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 236 | `0x1460281` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 237 | `0x1460287` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 238 | `0x1460287` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x1460287` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x146028e` | **CALL** | `` | `(ram, 0x145fe5c, 8), (unique, 0x17200, 4), (register, 0x4...` | Direct function call |
| 241 | `0x146028e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x146028e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x146028e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x146028e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x146028e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x146028e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x146028e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x14602bd` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x14602c7` | **INT_ADD** | `(unique, 0x100001d3, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 250 | `0x14602c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x14602c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x14602cd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 253 | `0x14602cd` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 254 | `0x14602d3` | **INT_ADD** | `(unique, 0x100001d7, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 255 | `0x14602d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 256 | `0x14602d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x14602d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x14602d6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 259 | `0x14602e3` | **INT_ADD** | `(unique, 0x100001db, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 260 | `0x14602e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x14602e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x14602e6` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x10000145, 4)` | Integer addition |
| 263 | `0x14602e6` | **INT_MULT** | `(unique, 0x10000145, 4)` | `(stack, 0x8, 4), (const, 0xfffffff8, 4)` | Integer multiplication |
| | | | | | |
| 264 | `0x14602ed` | **CALL** | `` | `(ram, 0x146059c, 8), (stack, 0x4, 4), (register, 0x4, 4),...` | Direct function call |
| 265 | `0x14602ed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x14602ed` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x14602ed` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x14602ed` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x14602ed` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x14602ed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x14602ed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x14602f5` | **BRANCH** | `` | `(ram, 0x146035b, 1)` | Unconditional jump to target address |
| | | | | | |
| 273 | `0x14602fa` | **INT_ADD** | `(unique, 0x100001bb, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 274 | `0x14602fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 275 | `0x14602fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x1460303` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 277 | `0x1460303` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x1460303` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x1460314` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x1000015d, 4)` | Integer addition |
| 280 | `0x1460314` | **INT_MULT** | `(unique, 0x1000015d, 4)` | `(stack, 0x8, 4), (const, 0xfffffff8, 4)` | Integer multiplication |
| | | | | | |
| 281 | `0x146031a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146056c, 8), (register, 0x0, 4), (unique, 0x17200...` | Direct function call |
| 282 | `0x146031a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x146031a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x146031a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x146031a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x146031a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x146031a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x146031a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 289 | `0x1460322` | **INT_ADD** | `(unique, 0x100001c3, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 290 | `0x1460322` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 291 | `0x1460322` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x1460322` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x1460332` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x1000016d, 4)` | Integer addition |
| 294 | `0x1460332` | **INT_MULT** | `(unique, 0x1000016d, 4)` | `(stack, 0x8, 4), (const, 0xfffffff8, 4)` | Integer multiplication |
| | | | | | |
| 295 | `0x1460339` | **CALL** | `` | `(ram, 0x14605cc, 8), (stack, 0x4, 4), (register, 0x4, 4),...` | Direct function call |
| 296 | `0x1460339` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x1460339` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x1460339` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x1460339` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x1460339` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x1460339` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x1460339` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 303 | `0x1460341` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 304 | `0x146034b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 305 | `0x146034b` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 306 | `0x1460353` | **CALL** | `` | `(ram, 0x146059c, 8), (stack, 0x4, 4), (unique, 0x6c00, 4)...` | Direct function call |
| 307 | `0x1460353` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x1460353` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x1460353` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x1460353` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x1460353` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x1460353` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x1460353` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 314 | `0x146035b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 315 | `0x146035e` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x146036b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 317 | `0x146036b` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |