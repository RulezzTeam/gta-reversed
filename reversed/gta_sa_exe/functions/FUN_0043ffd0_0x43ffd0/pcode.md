_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0043ffd0`

> **Function:** `FUN_0043ffd0` | **Entry:** `0x43ffd0` | **Total ops:** 1272

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0052cee0` | `0x52cee0` | — | [method.md](../FUN_0052cee0_0x52cee0/method.md) | No |
| `FUN_00609590` | `0x609590` | — | [method.md](../FUN_00609590_0x609590/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0043f630` | `0x43f630` | — | [method.md](../FUN_0043f630_0x43f630/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_0066bb20` | `0x66bb20` | — | [method.md](../FUN_0066bb20_0x66bb20/method.md) | No |
| `FUN_004b0a00` | `0x4b0a00` | — | [method.md](../FUN_004b0a00_0x4b0a00/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_0066bba0` | `0x66bba0` | — | [method.md](../FUN_0066bba0_0x66bba0/method.md) | No |
| `FUN_004b0a50` | `0x4b0a50` | — | [method.md](../FUN_004b0a50_0x4b0a50/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |
| `FUN_0050bec0` | `0x50bec0` | — | [method.md](../FUN_0050bec0_0x50bec0/method.md) | No |
| `FUN_0050c8b0` | `0x50c8b0` | — | [method.md](../FUN_0050c8b0_0x50c8b0/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `thunk_FUN_0156cba0` | `0x43e2e0` | — | [method.md](../thunk_FUN_0156cba0_0x43e2e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float[3] | float[3 | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| float10 | float10 | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43ffd0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x43ffd8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8377cf, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x43ffdd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x43ffdd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x43fff0` | **INT_ADD** | `(unique, 0x10000399, 4)` | `(register, 0x4, 4), (const, 0x31, 4)` | Integer addition |
| 5 | `0x43fff0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x43fff0` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 7 | `0x43fff0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x43fff0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000399, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x43fff5` | **CBRANCH** | `` | `(ram, 0x440069, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x43fffc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a7cc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x43fffe` | **CBRANCH** | `` | `(ram, 0x440069, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x440002` | **INT_ADD** | `(unique, 0x1000039d, 4)` | `(register, 0x4, 4), (const, 0x35, 4)` | Integer addition |
| 13 | `0x440002` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x440002` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x440007` | **INT_ADD** | `(unique, 0x100003a1, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 16 | `0x440007` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x440007` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x44000c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x52cee0, 8), (unique, 0x17000, 1), (unique, 0x1700...` | Direct function call |
| 19 | `0x44000c` | **INDIRECT** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x44000c` | **INDIRECT** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x44000c` | **INDIRECT** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x44000c` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x44000c` | **INDIRECT** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x44000c` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x44000c` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x44000c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000395, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x44000c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x44000c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x44000c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x44000c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x44000c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x44000c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x44000c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x44000c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x44000c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x44000c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x44000c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x44000c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x44000c` | **COPY** | `(unique, 0x10000395, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x440014` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x440016` | **CBRANCH** | `` | `(ram, 0x440069, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x44001f` | **INT_ADD** | `(unique, 0x100003a5, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 43 | `0x44001f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x44001f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x44002a` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 46 | `0x44002a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x44002c` | **CBRANCH** | `` | `(ram, 0x440086, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x44002e` | **INT_ADD** | `(unique, 0x100003ad, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 49 | `0x44002e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x44002e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x440034` | **INT_ADD** | `(unique, 0x100003b1, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 52 | `0x440034` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x440034` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x44003a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x44003c` | **CBRANCH** | `` | `(ram, 0x440043, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x44003e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x10000310, 4)` | Integer inequality comparison (!=) |
| 57 | `0x44003e` | **PTRSUB** | `(unique, 0x10000310, 4)` | `(const, 0x0, 4), (const, 0x9, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x440041` | **CBRANCH** | `` | `(ram, 0x440069, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x440043` | **INT_ADD** | `(unique, 0x100003b5, 4)` | `(unique, 0x17200, 4), (const, 0x384, 4)` | Integer addition |
| 60 | `0x440043` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x440043` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x440049` | **INT_ADD** | `(unique, 0x100003b9, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 63 | `0x440049` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x440049` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 65 | `0x440049` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 66 | `0x440049` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x440050` | **CBRANCH** | `` | `(ram, 0x440069, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x440052` | **INT_ADD** | `(unique, 0x100003bd, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 69 | `0x440052` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x440052` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x440056` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000c1, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 72 | `0x440056` | **INT_AND** | `(unique, 0x100000c1, 2)` | `(unique, 0x17100, 2), (const, 0x20, 2)` | Bitwise AND |
| | | | | | |
| 73 | `0x440059` | **CBRANCH** | `` | `(ram, 0x44005f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x44005b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x44005d` | **CBRANCH** | `` | `(ram, 0x440069, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x44005f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000c3, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 77 | `0x44005f` | **INT_AND** | `(unique, 0x100000c3, 2)` | `(unique, 0x17100, 2), (const, 0x40, 2)` | Bitwise AND |
| | | | | | |
| 78 | `0x440062` | **CBRANCH** | `` | `(ram, 0x44008c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x440064` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x10000314, 4)` | Integer equality comparison (==) |
| 80 | `0x440064` | **PTRSUB** | `(unique, 0x10000314, 4)` | `(const, 0x0, 4), (const, 0x9, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x440067` | **CBRANCH** | `` | `(ram, 0x44008c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x440069` | **MULTIEQUAL** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (ram, 0x8a5e38, 4), (ram, 0x8a5e38, 4...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x440069` | **MULTIEQUAL** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (ram, 0x8a5e3c, 4), (ram, 0x8a5e3c, 4...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x440069` | **MULTIEQUAL** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (ram, 0x8a5e40, 4), (ram, 0x8a5e40, 4...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x440069` | **MULTIEQUAL** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (ram, 0x96a7b8, 1), (ram, 0x96a7b8, 1...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x440069` | **MULTIEQUAL** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (ram, 0x96a7bc, 4), (ram, 0x96a7bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x440069` | **MULTIEQUAL** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x440069` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x440069` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x44006b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 91 | `0x44006b` | **COPY** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4)` | Direct copy/assignment of a value |
| 92 | `0x44006b` | **COPY** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4)` | Direct copy/assignment of a value |
| 93 | `0x44006b` | **COPY** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4)` | Direct copy/assignment of a value |
| 94 | `0x44006b` | **COPY** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1)` | Direct copy/assignment of a value |
| 95 | `0x44006b` | **COPY** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4)` | Direct copy/assignment of a value |
| 96 | `0x44006b` | **COPY** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4)` | Direct copy/assignment of a value |
| 97 | `0x44006b` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 98 | `0x44006b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 99 | `0x44006b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 100 | `0x44006b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 101 | `0x44006b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 102 | `0x44006b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 103 | `0x44006b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 104 | `0x44006b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x440076` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x440083` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 107 | `0x440083` | **COPY** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4)` | Direct copy/assignment of a value |
| 108 | `0x440083` | **COPY** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4)` | Direct copy/assignment of a value |
| 109 | `0x440083` | **COPY** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4)` | Direct copy/assignment of a value |
| 110 | `0x440083` | **COPY** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1)` | Direct copy/assignment of a value |
| 111 | `0x440083` | **COPY** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4)` | Direct copy/assignment of a value |
| 112 | `0x440083` | **COPY** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4)` | Direct copy/assignment of a value |
| 113 | `0x440083` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 114 | `0x440083` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 115 | `0x440083` | **COPY** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4)` | Direct copy/assignment of a value |
| 116 | `0x440083` | **COPY** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4)` | Direct copy/assignment of a value |
| 117 | `0x440083` | **COPY** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4)` | Direct copy/assignment of a value |
| 118 | `0x440083` | **COPY** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1)` | Direct copy/assignment of a value |
| 119 | `0x440083` | **COPY** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4)` | Direct copy/assignment of a value |
| 120 | `0x440083` | **COPY** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4)` | Direct copy/assignment of a value |
| 121 | `0x440083` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 122 | `0x440083` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 123 | `0x440083` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 124 | `0x440083` | **COPY** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4)` | Direct copy/assignment of a value |
| 125 | `0x440083` | **COPY** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4)` | Direct copy/assignment of a value |
| 126 | `0x440083` | **COPY** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4)` | Direct copy/assignment of a value |
| 127 | `0x440083` | **COPY** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1)` | Direct copy/assignment of a value |
| 128 | `0x440083` | **COPY** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4)` | Direct copy/assignment of a value |
| 129 | `0x440083` | **COPY** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4)` | Direct copy/assignment of a value |
| 130 | `0x440083` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 131 | `0x440083` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 132 | `0x440083` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 133 | `0x440083` | **COPY** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4)` | Direct copy/assignment of a value |
| 134 | `0x440083` | **COPY** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4)` | Direct copy/assignment of a value |
| 135 | `0x440083` | **COPY** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4)` | Direct copy/assignment of a value |
| 136 | `0x440083` | **COPY** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1)` | Direct copy/assignment of a value |
| 137 | `0x440083` | **COPY** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4)` | Direct copy/assignment of a value |
| 138 | `0x440083` | **COPY** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4)` | Direct copy/assignment of a value |
| 139 | `0x440083` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 140 | `0x440083` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 141 | `0x440083` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 142 | `0x440083` | **COPY** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4)` | Direct copy/assignment of a value |
| 143 | `0x440083` | **COPY** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4)` | Direct copy/assignment of a value |
| 144 | `0x440083` | **COPY** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4)` | Direct copy/assignment of a value |
| 145 | `0x440083` | **COPY** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1)` | Direct copy/assignment of a value |
| 146 | `0x440083` | **COPY** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4)` | Direct copy/assignment of a value |
| 147 | `0x440083` | **COPY** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4)` | Direct copy/assignment of a value |
| 148 | `0x440083` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 149 | `0x440083` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 150 | `0x440083` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 151 | `0x440083` | **COPY** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4)` | Direct copy/assignment of a value |
| 152 | `0x440083` | **COPY** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4)` | Direct copy/assignment of a value |
| 153 | `0x440083` | **COPY** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4)` | Direct copy/assignment of a value |
| 154 | `0x440083` | **COPY** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1)` | Direct copy/assignment of a value |
| 155 | `0x440083` | **COPY** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4)` | Direct copy/assignment of a value |
| 156 | `0x440083` | **COPY** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4)` | Direct copy/assignment of a value |
| 157 | `0x440083` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 158 | `0x440083` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 159 | `0x440083` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 160 | `0x440083` | **COPY** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4)` | Direct copy/assignment of a value |
| 161 | `0x440083` | **COPY** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4)` | Direct copy/assignment of a value |
| 162 | `0x440083` | **COPY** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4)` | Direct copy/assignment of a value |
| 163 | `0x440083` | **COPY** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1)` | Direct copy/assignment of a value |
| 164 | `0x440083` | **COPY** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4)` | Direct copy/assignment of a value |
| 165 | `0x440083` | **COPY** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4)` | Direct copy/assignment of a value |
| 166 | `0x440083` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 167 | `0x440083` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 168 | `0x440083` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 169 | `0x440083` | **COPY** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4)` | Direct copy/assignment of a value |
| 170 | `0x440083` | **COPY** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4)` | Direct copy/assignment of a value |
| 171 | `0x440083` | **COPY** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4)` | Direct copy/assignment of a value |
| 172 | `0x440083` | **COPY** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1)` | Direct copy/assignment of a value |
| 173 | `0x440083` | **COPY** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4)` | Direct copy/assignment of a value |
| 174 | `0x440083` | **COPY** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4)` | Direct copy/assignment of a value |
| 175 | `0x440083` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 176 | `0x440083` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 177 | `0x440083` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 178 | `0x440086` | **INT_ADD** | `(unique, 0x100003a9, 4)` | `(register, 0x4, 4), (const, 0x31, 4)` | Integer addition |
| 179 | `0x440086` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x440086` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 181 | `0x440086` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 182 | `0x440086` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x44008a` | **CBRANCH** | `` | `(ram, 0x440069, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x44008c` | **INT_ADD** | `(unique, 0x100003c1, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 185 | `0x44008c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x44008c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x44008f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 188 | `0x440091` | **CBRANCH** | `` | `(ram, 0x4400a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 189 | `0x440091` | **COPY** | `(unique, 0x10000385, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 190 | `0x440091` | **COPY** | `(unique, 0x1000038d, 4)` | `(unique, 0x10000385, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x440098` | **INT_ADD** | `(unique, 0x100003c5, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 192 | `0x440098` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 193 | `0x440098` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x44009b` | **INT_ADD** | `(unique, 0x100003c9, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 195 | `0x44009b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 196 | `0x44009b` | **INDIRECT** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x44009b` | **INDIRECT** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x44009b` | **INDIRECT** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x44009b` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x44009b` | **INDIRECT** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x44009b` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(unique, 0x17200, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x44009b` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x44009b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x44009b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x4400a3` | **BRANCH** | `` | `(ram, 0x4400ac, 1)` | Unconditional jump to target address |
| 206 | `0x4400a3` | **COPY** | `(unique, 0x10000389, 4)` | `(ram, 0x96a7c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x4400ac` | **INT_ADD** | `(unique, 0x100003cd, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 208 | `0x4400ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x4400ac` | **MULTIEQUAL** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (ram, 0x8a5e38, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x4400ac` | **MULTIEQUAL** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (ram, 0x8a5e3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x4400ac` | **MULTIEQUAL** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (ram, 0x8a5e40, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x4400ac` | **MULTIEQUAL** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (ram, 0x96a7b8, 1)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x4400ac` | **MULTIEQUAL** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (ram, 0x96a7bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x4400ac` | **MULTIEQUAL** | `(unique, 0x10000391, 4)` | `(unique, 0x10000389, 4), (unique, 0x1000038d, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x4400ac` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x4400ac` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x4400ac` | **COPY** | `(ram, 0x96a7c0, 4)` | `(unique, 0x10000391, 4)` | Direct copy/assignment of a value |
| 218 | `0x4400ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x4400af` | **INT_ADD** | `(unique, 0x100003d1, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 220 | `0x4400af` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x4400af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x4400b2` | **INT_ADD** | `(unique, 0x100003d5, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 223 | `0x4400b2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x4400b2` | **FLOAT_ADD** | `(unique, 0x10000101, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 225 | `0x4400b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x4400b5` | **FLOAT_MULT** | `(unique, 0x10000105, 4)` | `(unique, 0x10000101, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 227 | `0x4400bf` | **INT_ADD** | `(unique, 0x100003d9, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 228 | `0x4400bf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x4400bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x4400c2` | **INT_ADD** | `(unique, 0x100003dd, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 231 | `0x4400c2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x4400c2` | **FLOAT_ADD** | `(unique, 0x1000011d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 233 | `0x4400c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x4400c5` | **FLOAT_MULT** | `(unique, 0x10000121, 4)` | `(unique, 0x1000011d, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 235 | `0x4400d7` | **INT_ADD** | `(unique, 0x100003e1, 4)` | `(ram, 0x96a7c0, 4), (const, 0x24, 4)` | Integer addition |
| 236 | `0x4400d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x4400d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x4400da` | **INT_ADD** | `(unique, 0x100003e5, 4)` | `(ram, 0x96a7c0, 4), (const, 0x28, 4)` | Integer addition |
| 239 | `0x4400da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x4400da` | **FLOAT_SUB** | `(unique, 0x100000e5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 241 | `0x4400da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x4400dd` | **INT_ADD** | `(unique, 0x100003e9, 4)` | `(ram, 0x96a7c0, 4), (const, 0x20, 4)` | Integer addition |
| 243 | `0x4400dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x4400dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x4400e8` | **FLOAT_SUB** | `(unique, 0x10000131, 4)` | `(unique, 0x17200, 4), (unique, 0x10000105, 4)` | Floating-point subtraction |
| | | | | | |
| 246 | `0x4400f6` | **FLOAT_SUB** | `(unique, 0x10000145, 4)` | `(unique, 0x17200, 4), (unique, 0x10000121, 4)` | Floating-point subtraction |
| | | | | | |
| 247 | `0x440106` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x609590, 8)` | Direct function call |
| 248 | `0x440106` | **INDIRECT** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x440106` | **INDIRECT** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x440106` | **INDIRECT** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x440106` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x440106` | **INDIRECT** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x440106` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x440106` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x440106` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x440106` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000145, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x440106` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000131, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x440106` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100000e5, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x440106` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000121, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x440106` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000105, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x440106` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0xa900, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x440106` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x17200, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x440106` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x440106` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x440106` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x440106` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x440106` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x440106` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x440106` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x440106` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x440106` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x440106` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x440106` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x440106` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x440106` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 276 | `0x44010b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 277 | `0x44010d` | **CBRANCH** | `` | `(ram, 0x440069, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x440113` | **INT_ADD** | `(unique, 0x100003ed, 4)` | `(register, 0x4, 4), (const, 0x31, 4)` | Integer addition |
| 279 | `0x440113` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x440113` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x20, 1)` | Bitwise OR |
| 281 | `0x440113` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 282 | `0x440113` | **INDIRECT** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x440113` | **INDIRECT** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x440113` | **INDIRECT** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x440113` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x440113` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x440113` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x440113` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x440113` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x440117` | **COPY** | `(ram, 0x96a7bc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 291 | `0x440121` | **INT_ADD** | `(unique, 0x100003f1, 4)` | `(stack, 0x4, 4), (const, 0x474, 4)` | Integer addition |
| 292 | `0x440121` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 293 | `0x440121` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfbffffff, 4)` | Bitwise AND |
| 294 | `0x440121` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 295 | `0x440121` | **INDIRECT** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x440121` | **INDIRECT** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x440121` | **INDIRECT** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x440121` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x440121` | **INDIRECT** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x440121` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x440121` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x440121` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x440121` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x44012e` | **INT_ADD** | `(unique, 0x100003f5, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 305 | `0x44012e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 306 | `0x44012e` | **INT_AND** | `(unique, 0xadc00, 2)` | `(unique, 0x17100, 2), (const, 0x202, 2)` | Bitwise AND |
| 307 | `0x44012e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xadc00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 308 | `0x44012e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x440134` | **CBRANCH** | `` | `(ram, 0x4403e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x44013a` | **INT_ADD** | `(unique, 0x100003f9, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 311 | `0x44013a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 312 | `0x44013a` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 313 | `0x44013a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 314 | `0x44013a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x440140` | **CBRANCH** | `` | `(ram, 0x4403e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x44014a` | **CALL** | `(unique, 0x10000407, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 317 | `0x44014a` | **INDIRECT** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x44014a` | **INDIRECT** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x44014a` | **INDIRECT** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x44014a` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x44014a` | **INDIRECT** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x44014a` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x44014a` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x44014a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x44014a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x44014a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x44014a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x44014a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x44014a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x44014a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x44014a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x44014a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x44014a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x44014a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x44014a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x44014a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x44014a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x44014a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x44014a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x44014a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000407, 10)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x44014f` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x41200000, 4)` | P-code operation |
| | | | | | |
| 342 | `0x44015e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 343 | `0x44016e` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 344 | `0x44016e` | **INDIRECT** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x44016e` | **INDIRECT** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x44016e` | **INDIRECT** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x44016e` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(register, 0x206, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x44016e` | **INDIRECT** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x44016e` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x44016e` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x44016e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x44016e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x44016e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x44016e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x44016e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x44016e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x44016e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x44016e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x44016e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x44016e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x44016e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x44016e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x44016e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x44016e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x44016e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x44016e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 367 | `0x440179` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x43f630, 8)` | Direct function call |
| 368 | `0x440179` | **INDIRECT** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x440179` | **INDIRECT** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x440179` | **INDIRECT** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x440179` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x440179` | **INDIRECT** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x440179` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x440179` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x440179` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x440179` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x440179` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x440179` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x440179` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x440179` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x440179` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x440179` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x440179` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x440179` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x440179` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x440179` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x440179` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x440179` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x440179` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x440179` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 391 | `0x440183` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 392 | `0x440185` | **CBRANCH** | `` | `(ram, 0x44023f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x44018d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x38, 4)` | Direct function call |
| 394 | `0x44018d` | **INDIRECT** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x44018d` | **INDIRECT** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x44018d` | **INDIRECT** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x44018d` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x44018d` | **INDIRECT** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x44018d` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x44018d` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x44018d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x44018d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x44018d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x44018d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x44018d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x44018d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x44018d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x44018d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x44018d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x44018d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x44018d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x44018d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x44018d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x44018d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x44018d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x44018d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 417 | `0x440199` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 418 | `0x44019b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x4401a6` | **CBRANCH** | `` | `(ram, 0x4401b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 420 | `0x4401ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x66bb20, 8), (register, 0x0, 4)` | Direct function call |
| 421 | `0x4401ab` | **INDIRECT** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x4401ab` | **INDIRECT** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x4401ab` | **INDIRECT** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x4401ab` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x4401ab` | **INDIRECT** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x4401ab` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4401ab` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x4401ab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x4401ab` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x4401ab` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x4401ab` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x4401ab` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x4401ab` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x4401ab` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x4401ab` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x4401ab` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x4401ab` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x4401ab` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x4401ab` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x4401ab` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x4401ab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x4401ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x4401ab` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 444 | `0x4401b0` | **BRANCH** | `` | `(ram, 0x4401b4, 1)` | Unconditional jump to target address |
| | | | | | |
| 445 | `0x4401b2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 446 | `0x4401b4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x4401b4` | **MULTIEQUAL** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (ram, 0x8a5e38, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x4401b4` | **MULTIEQUAL** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (ram, 0x8a5e3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x4401b4` | **MULTIEQUAL** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (ram, 0x8a5e40, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x4401b4` | **MULTIEQUAL** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (ram, 0x96a7b8, 1)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x4401b4` | **MULTIEQUAL** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (ram, 0x96a7bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x4401b4` | **MULTIEQUAL** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x4401b4` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x4401b4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x4401b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x4401b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x4401b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x4401b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x4401b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x4401b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x4401b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x4401b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x4401b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x4401b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x4401b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x4401b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x4401b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x4401b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 469 | `0x4401bd` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 470 | `0x4401c4` | **CALL** | `` | `(ram, 0x4b0a00, 8), (const, 0x3, 4), (register, 0x0, 4), ...` | Direct function call |
| 471 | `0x4401c4` | **INDIRECT** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x4401c4` | **INDIRECT** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x4401c4` | **INDIRECT** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x4401c4` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x4401c4` | **INDIRECT** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x4401c4` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x4401c4` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x4401c4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x4401c4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x4401c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x4401c4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x4401c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x4401c4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x4401c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x4401c4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x4401c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x4401c4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x4401c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x4401c4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x4401c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x4401c4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x4401c4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x4401c4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 494 | `0x4401d1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 495 | `0x4401d9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 496 | `0x4401e4` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 497 | `0x4401e4` | **INDIRECT** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x4401e4` | **INDIRECT** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x4401e4` | **INDIRECT** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x4401e4` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x4401e4` | **INDIRECT** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x4401e4` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x4401e4` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x4401e4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x4401e4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x4401e4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x4401e4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x4401e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x4401e4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x4401e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x4401e4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x4401e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x4401e4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x4401e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x4401e4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x4401e4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x4401e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x4401e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x4401e4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 520 | `0x4401ef` | **INT_ADD** | `(unique, 0x10000419, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 521 | `0x4401ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 522 | `0x4401ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000419, 4)` | Type cast without changing bit representation |
| | | | | | |
| 523 | `0x4401f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 524 | `0x4401f4` | **CBRANCH** | `` | `(ram, 0x4401fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 525 | `0x4401f6` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 526 | `0x4401f9` | **BRANCH** | `` | `(ram, 0x4401fe, 1)` | Unconditional jump to target address |
| | | | | | |
| 527 | `0x4401fb` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 528 | `0x4401fe` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x4401fe` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 530 | `0x440204` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 531 | `0x440209` | **CALL** | `(unique, 0x1000041d, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 532 | `0x440209` | **INDIRECT** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x440209` | **INDIRECT** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x440209` | **INDIRECT** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x440209` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x440209` | **INDIRECT** | `(ram, 0x96a7bc, 4)` | `(unique, 0x10000381, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x440209` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x440209` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x440209` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x440209` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x440209` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x440209` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x440209` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x440209` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x440209` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x440209` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x440209` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x440209` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x440209` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x440209` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x440209` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x440209` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x440209` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x440209` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x440209` | **COPY** | `(unique, 0x10000381, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 556 | `0x440209` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000041d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 557 | `0x44020e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 558 | `0x440214` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 559 | `0x440214` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 560 | `0x440229` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 561 | `0x440231` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 562 | `0x440231` | **INDIRECT** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x440231` | **INDIRECT** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x440231` | **INDIRECT** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x440231` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x440231` | **INDIRECT** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x440231` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x440231` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x440231` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x440231` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x17200, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x440231` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x17200, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x440231` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x440231` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x440231` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x440231` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x440231` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x440231` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x440231` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x440231` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x440231` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x440231` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x440231` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x440231` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x440231` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 585 | `0x44023a` | **BRANCH** | `` | `(ram, 0x4402fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 586 | `0x440244` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a7b8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 587 | `0x440246` | **CBRANCH** | `` | `(ram, 0x4403da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 588 | `0x44024e` | **CALL** | `(unique, 0x10000415, 4)` | `(ram, 0x61a5a0, 8), (const, 0x38, 4)` | Direct function call |
| 589 | `0x44024e` | **INDIRECT** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x44024e` | **INDIRECT** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x44024e` | **INDIRECT** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x44024e` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x44024e` | **INDIRECT** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x44024e` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x44024e` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x44024e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x44024e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x44024e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x44024e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x44024e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x44024e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x44024e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x44024e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x44024e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x44024e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x44024e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x44024e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x44024e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x44024e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x44024e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x44024e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x44024e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000415, 4)` | Type cast without changing bit representation |
| | | | | | |
| 613 | `0x44025a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 614 | `0x44025c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 615 | `0x440267` | **CBRANCH** | `` | `(ram, 0x4402c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 616 | `0x44026d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 617 | `0x440271` | **FLOAT_MULT** | `(unique, 0x100001b5, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 618 | `0x44027c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 619 | `0x440280` | **FLOAT_MULT** | `(unique, 0x100001ed, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 620 | `0x440291` | **FLOAT_MULT** | `(unique, 0x100001fd, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 621 | `0x44029b` | **FLOAT_ADD** | `(unique, 0x100001c9, 4)` | `(unique, 0x100001b5, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point addition |
| | | | | | |
| 622 | `0x4402a3` | **FLOAT_ADD** | `(unique, 0x10000209, 4)` | `(stack, 0xffffffffffffff7c, 4), (unique, 0x100001ed, 4)` | Floating-point addition |
| | | | | | |
| 623 | `0x4402ab` | **FLOAT_ADD** | `(unique, 0x1000021d, 4)` | `(unique, 0x100001fd, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point addition |
| | | | | | |
| 624 | `0x4402bb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x66bba0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 625 | `0x4402bb` | **INDIRECT** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x4402bb` | **INDIRECT** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x4402bb` | **INDIRECT** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x4402bb` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x4402bb` | **INDIRECT** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x4402bb` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x4402bb` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x4402bb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x4402bb` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x4402bb` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x4402bb` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x4402bb` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x4402bb` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x4402bb` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x4402bb` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x0, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x4402bb` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000021d, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x4402bb` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000209, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x4402bb` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100001c9, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x4402bb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x4402bb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100001fd, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x4402bb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x4402bb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x4402bb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 648 | `0x4402c0` | **BRANCH** | `` | `(ram, 0x4402c4, 1)` | Unconditional jump to target address |
| | | | | | |
| 649 | `0x4402c2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 650 | `0x4402c4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x4402c4` | **MULTIEQUAL** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (ram, 0x8a5e38, 4)` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x4402c4` | **MULTIEQUAL** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (ram, 0x8a5e3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x4402c4` | **MULTIEQUAL** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (ram, 0x8a5e40, 4)` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x4402c4` | **MULTIEQUAL** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (ram, 0x96a7b8, 1)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x4402c4` | **MULTIEQUAL** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (ram, 0x96a7bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x4402c4` | **MULTIEQUAL** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x4402c4` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x4402c4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x4402c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x4402c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x4402c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x4402c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x4402c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x4402c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x4402c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x4402c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x4402c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x4402c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x4402c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x4402c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x4402c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x4402c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 673 | `0x4402cd` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 674 | `0x4402d4` | **CALL** | `` | `(ram, 0x4b0a00, 8), (const, 0x3, 4), (register, 0x0, 4), ...` | Direct function call |
| 675 | `0x4402d4` | **INDIRECT** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x4402d4` | **INDIRECT** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x4402d4` | **INDIRECT** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x4402d4` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x4402d4` | **INDIRECT** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x4402d4` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x4402d4` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x4402d4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x4402d4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x4402d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x4402d4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x4402d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x4402d4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x4402d4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x4402d4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x4402d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x4402d4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x4402d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x4402d4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x4402d4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x4402d4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x4402d4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x4402d4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 698 | `0x4402e1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 699 | `0x4402e9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 700 | `0x4402f4` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 701 | `0x4402f4` | **INDIRECT** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x4402f4` | **INDIRECT** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x4402f4` | **INDIRECT** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x4402f4` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x4402f4` | **INDIRECT** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x4402f4` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x4402f4` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x4402f4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x4402f4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x4402f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x4402f4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x4402f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x4402f4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x4402f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x4402f4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x4402f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x4402f4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x4402f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x4402f4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x4402f4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x4402f4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x4402f4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x4402f4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 724 | `0x4402fd` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 725 | `0x4402fd` | **MULTIEQUAL** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (ram, 0x8a5e38, 4)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x4402fd` | **MULTIEQUAL** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (ram, 0x8a5e3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x4402fd` | **MULTIEQUAL** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (ram, 0x8a5e40, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x4402fd` | **MULTIEQUAL** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (ram, 0x96a7b8, 1)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x4402fd` | **MULTIEQUAL** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (ram, 0x96a7bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x4402fd` | **MULTIEQUAL** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x4402fd` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x4402fd` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x4402fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x4402fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x4402fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x4402fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x4402fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x4402fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x4402fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x4402fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x4402fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x4402fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x4402fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x4402fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x4402fd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x4402fd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 747 | `0x440304` | **CALL** | `` | `(ram, 0x4b0a50, 8)` | Direct function call |
| 748 | `0x440304` | **INDIRECT** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x440304` | **INDIRECT** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x440304` | **INDIRECT** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x440304` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x440304` | **INDIRECT** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x440304` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x440304` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x440304` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x440304` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x440304` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x440304` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x440304` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x440304` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x440304` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x440304` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x440304` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x440304` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x440304` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x440304` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x440304` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x440304` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x440304` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x440304` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 771 | `0x440310` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 772 | `0x440315` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 773 | `0x44031a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 774 | `0x44031a` | **INDIRECT** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x44031a` | **INDIRECT** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x44031a` | **INDIRECT** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x44031a` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x44031a` | **INDIRECT** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x44031a` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x44031a` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x44031a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x44031a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x44031a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x44031a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x44031a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x44031a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x44031a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x44031a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x44031a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x44031a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x44031a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x44031a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x44031a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x44031a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x44031a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x44031a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 797 | `0x440320` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 798 | `0x440325` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 799 | `0x44032a` | **CALL** | `(unique, 0x10000421, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 800 | `0x44032a` | **INDIRECT** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x44032a` | **INDIRECT** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x44032a` | **INDIRECT** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x44032a` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x44032a` | **INDIRECT** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x44032a` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x44032a` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x44032a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x44032a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x44032a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x44032a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x44032a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x44032a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x44032a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x44032a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x44032a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)