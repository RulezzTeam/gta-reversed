# P-code Listing: `FUN_005934e0`

> **Function:** `FUN_005934e0` | **Entry:** `0x5934e0` | **Total ops:** 718

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004a8ec0` | `0x4a8ec0` | — | [method.md](../FUN_004a8ec0_0x4a8ec0/method.md) | No |
| `FUN_0059c050` | `0x59c050` | — | [method.md](../FUN_0059c050_0x59c050/method.md) | No |
| `FUN_0059ae70` | `0x59ae70` | — | [method.md](../FUN_0059ae70_0x59ae70/method.md) | No |
| `FUN_0059b390` | `0x59b390` | — | [method.md](../FUN_0059b390_0x59b390/method.md) | No |
| `FUN_0059be30` | `0x59be30` | — | [method.md](../FUN_0059be30_0x59be30/method.md) | No |
| `FUN_0059bbc0` | `0x59bbc0` | — | [method.md](../FUN_0059bbc0_0x59bbc0/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `FUN_004a8e70` | `0x4a8e70` | — | [method.md](../FUN_004a8e70_0x4a8e70/method.md) | No |
| `FUN_005a1ee0` | `0x5a1ee0` | — | [method.md](../FUN_005a1ee0_0x5a1ee0/method.md) | No |
| `FUN_005a1d70` | `0x5a1d70` | — | [method.md](../FUN_005a1d70_0x5a1d70/method.md) | No |
| `FUN_0054f610` | `0x54f610` | — | [method.md](../FUN_0054f610_0x54f610/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_004a8df0` | `0x4a8df0` | — | [method.md](../FUN_004a8df0_0x4a8df0/method.md) | No |
| `FUN_005982b0` | `0x5982b0` | — | [method.md](../FUN_005982b0_0x5982b0/method.md) | No |
| `FUN_005982f0` | `0x5982f0` | — | [method.md](../FUN_005982f0_0x5982f0/method.md) | No |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `FUN_004a8e30` | `0x4a8e30` | — | [method.md](../FUN_004a8e30_0x4a8e30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| uint * | uint | — |
| int | int | — |
| char | char | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5934e0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5934e2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83d047, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5934ed` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5934ed` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x593504` | **INT_ADD** | `(unique, 0x100002a2, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 5 | `0x593504` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x593504` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 7 | `0x593504` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x593508` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 9 | `0x593508` | **PTRSUB** | `(unique, 0x1000025b, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x593508` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000025b, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x59350f` | **INT_ADD** | `(unique, 0x100002a6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 12 | `0x59350f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x59350f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x59351b` | **INT_ADD** | `(unique, 0x100002aa, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 15 | `0x59351b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x59351b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x593522` | **INT_ADD** | `(unique, 0x100002ae, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 18 | `0x593522` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x593522` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x593529` | **INT_ADD** | `(unique, 0x100002b2, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 21 | `0x593529` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x593529` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x593529` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x59352d` | **INT_2COMP** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 25 | `0x593537` | **INT2FLOAT** | `(unique, 0x100000c1, 4)` | `(unique, 0x100002b6, 4)` | P-code operation |
| 26 | `0x593537` | **CAST** | `(unique, 0x100002b6, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x59353b` | **INT_ADD** | `(unique, 0x100002ba, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 28 | `0x59353b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x59353b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x59353b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x59353f` | **FLOAT_MULT** | `(unique, 0x100000b5, 4)` | `(unique, 0x100000c1, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x593545` | **INT_ADD** | `(unique, 0x100002be, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 33 | `0x593545` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x593545` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x593545` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x593549` | **INT_2COMP** | `(register, 0x8, 4)` | `(register, 0x8, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 37 | `0x59354b` | **FLOAT_ADD** | `(unique, 0x100000b9, 4)` | `(unique, 0x100000b5, 4), (stack, 0xc, 4)` | Floating-point addition |
| | | | | | |
| 38 | `0x593556` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 39 | `0x593561` | **INT2FLOAT** | `(unique, 0x100000d5, 4)` | `(unique, 0x100002c2, 4)` | P-code operation |
| 40 | `0x593561` | **CAST** | `(unique, 0x100002c2, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x593569` | **FLOAT_MULT** | `(unique, 0x100000c9, 4)` | `(unique, 0x100000d5, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x59356f` | **FLOAT_ADD** | `(unique, 0x100000cd, 4)` | `(unique, 0x100000c9, 4), (stack, 0x10, 4)` | Floating-point addition |
| | | | | | |
| 43 | `0x59357a` | **INT2FLOAT** | `(unique, 0x100000f1, 4)` | `(unique, 0x100002c6, 4)` | P-code operation |
| 44 | `0x59357a` | **CAST** | `(unique, 0x100002c6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x59357e` | **FLOAT_MULT** | `(unique, 0x100000dd, 4)` | `(unique, 0x100000f1, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x593584` | **FLOAT_ADD** | `(unique, 0x100000e1, 4)` | `(unique, 0x100000dd, 4), (stack, 0x14, 4)` | Floating-point addition |
| | | | | | |
| 47 | `0x59358b` | **FLOAT_SUB** | `(unique, 0x100000e5, 4)` | `(unique, 0x100000e1, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 48 | `0x593593` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a8ec0, 8)` | Direct function call |
| 49 | `0x593593` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x593593` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000029e, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x593593` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x593593` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x593593` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x593593` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x593593` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x593593` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x593593` | **COPY** | `(unique, 0x1000029e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x59359a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 59 | `0x59359a` | **CBRANCH** | `` | `(ram, 0x5937f7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x5935a3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 61 | `0x5935ae` | **CALL** | `` | `(ram, 0x59c050, 8), (unique, 0x6600, 4), (const, 0x0, 4)` | Direct function call |
| 62 | `0x5935ae` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5935ae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5935ae` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5935ae` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5935ae` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5935ae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5935ae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5935ae` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x5935ba` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x5935be` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x5935c2` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x5935c9` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x5935d4` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 75 | `0x5935d4` | **COPY** | `(stack, 0xfffffffffffffffd, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x5935dc` | **CALL** | `` | `(ram, 0x59ae70, 8)` | Direct function call |
| 77 | `0x5935dc` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5935dc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5935dc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5935dc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5935dc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5935dc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5935dc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5935dc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5935dc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5935dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5935dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5935dc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5935dc` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x5935e8` | **FLOAT_MULT** | `(unique, 0x1000010d, 4)` | `(stack, 0x18, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| | | | | | |
| 91 | `0x5935f6` | **CALL** | `` | `(ram, 0x59b390, 8), (unique, 0x1000010d, 4)` | Direct function call |
| 92 | `0x5935f6` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5935f6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5935f6` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5935f6` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5935f6` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5935f6` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5935f6` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5935f6` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5935f6` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5935f6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5935f6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5935f6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5935f6` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x5935ff` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x593603` | **FLOAT_ADD** | `(unique, 0x10000121, 4)` | `(stack, 0xffffffffffffff04, 4), (unique, 0x100000b9, 4)` | Floating-point addition |
| | | | | | |
| 107 | `0x593608` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 108 | `0x593614` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 109 | `0x593620` | **FLOAT_ADD** | `(unique, 0x10000135, 4)` | `(stack, 0xffffffffffffff08, 4), (unique, 0x100000cd, 4)` | Floating-point addition |
| | | | | | |
| 110 | `0x59362c` | **FLOAT_ADD** | `(unique, 0x10000145, 4)` | `(stack, 0xffffffffffffff0c, 4), (unique, 0x100000e5, 4)` | Floating-point addition |
| | | | | | |
| 111 | `0x593634` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59be30, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 112 | `0x593634` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x593634` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x593634` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x10000121, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x593634` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x10000135, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x593634` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x10000145, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x593634` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x593634` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x593634` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x593634` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x593634` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x593634` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x593634` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x593634` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x593641` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x593649` | **CALL** | `` | `(ram, 0x59bbc0, 8), (register, 0x0, 4)` | Direct function call |
| 127 | `0x593649` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x593649` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x593649` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x593649` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x593649` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x593649` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x593649` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x593649` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x593649` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x593649` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x593649` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x593649` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x593649` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x593655` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x59365d` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 142 | `0x59365d` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x59365d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x59365d` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x59365d` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x59365d` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x59365d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x59365d` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x59365d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x59365d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x59365d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x59365d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x59365d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x59365d` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x593667` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a8e70, 8)` | Direct function call |
| 156 | `0x593667` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x593667` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x593667` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x593667` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x593667` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x593667` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x593667` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x593667` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x593667` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x593667` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x593667` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x593667` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x593667` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0x59366e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 170 | `0x593670` | **CBRANCH** | `` | `(ram, 0x5937bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x59367b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a1ee0, 8), (const, 0x17c, 4)` | Direct function call |
| 172 | `0x59367b` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x59367b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x59367b` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x59367b` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x59367b` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x59367b` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x59367b` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x59367b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x59367b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x59367b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x59367b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x59367b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x59367b` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x593687` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 186 | `0x593689` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x593691` | **CBRANCH** | `` | `(ram, 0x5936a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x593693` | **INT_ADD** | `(unique, 0x100002ca, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 189 | `0x593693` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x593693` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x59369b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a1d70, 8), (unique, 0x17100, 2), (const, 0x0, 4)` | Direct function call |
| 192 | `0x59369b` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x59369b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x59369b` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x59369b` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x59369b` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x59369b` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x59369b` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x59369b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x59369b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x59369b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x59369b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x59369b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x59369b` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x5936a0` | **BRANCH** | `` | `(ram, 0x5936a4, 1)` | Unconditional jump to target address |
| | | | | | |
| 206 | `0x5936a2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x5936a4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x5936a4` | **MULTIEQUAL** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (ram, 0xbb3a18, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x5936a4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x5936a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x5936a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x5936a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x5936a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x5936a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x5936a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x5936a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x5936a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x5936a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x5936a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x5936a4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 221 | `0x5936ab` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x5936b3` | **INT_ADD** | `(unique, 0x100002ce, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 223 | `0x5936b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 224 | `0x5936b3` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5936b3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5936b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x5936b6` | **CALL** | `` | `(ram, 0x54f610, 8), (unique, 0x7600, 4)` | Direct function call |
| 228 | `0x5936b6` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5936b6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5936b6` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5936b6` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5936b6` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5936b6` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5936b6` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5936b6` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5936b6` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5936b6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5936b6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5936b6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5936b6` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x5936bb` | **INT_ADD** | `(unique, 0x100002d2, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 242 | `0x5936bb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 243 | `0x5936bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x5936be` | **INT_ADD** | `(unique, 0x100002d6, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 245 | `0x5936be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x5936be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x5936c1` | **INT_ADD** | `(unique, 0x100002da, 4)` | `(unique, 0x17200, 4), (const, 0x2f, 4)` | Integer addition |
| 248 | `0x5936c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 249 | `0x5936c1` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5936c1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5936c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x5936c4` | **INT_ADD** | `(unique, 0x100002de, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 253 | `0x5936c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x5936c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x5936c7` | **INT_ADD** | `(unique, 0x100002e2, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 256 | `0x5936c7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x5936c7` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x10000, 4)` | Bitwise OR |
| 258 | `0x5936c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 259 | `0x5936c7` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5936c7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5936c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x5936ce` | **INT_ADD** | `(unique, 0x100002e6, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 263 | `0x5936ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x5936ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x5936d1` | **INT_ADD** | `(unique, 0x100002ea, 4)` | `(unique, 0x17200, 4), (const, 0x13c, 4)` | Integer addition |
| 266 | `0x5936d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x5, 1)` | Store value to memory address |
| 267 | `0x5936d1` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5936d1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5936d1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x5936d8` | **INT_ADD** | `(unique, 0x100002ee, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 271 | `0x5936d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x5936d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x5936db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 274 | `0x5936df` | **INT_ADD** | `(unique, 0x100002f2, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 275 | `0x5936df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 276 | `0x5936df` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 277 | `0x5936df` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5936df` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5936df` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5936df` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5936df` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5936df` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5936df` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5936df` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5936df` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5936df` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5936df` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5936df` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5936df` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5936df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x5936e2` | **INT_ADD** | `(unique, 0x100002f6, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 292 | `0x5936e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x5936e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x5936e6` | **CALL** | `` | `(ram, 0x563220, 8), (unique, 0x17200, 4)` | Direct function call |
| 295 | `0x5936e6` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5936e6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5936e6` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5936e6` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5936e6` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5936e6` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5936e6` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5936e6` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5936e6` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5936e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5936e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x5936e6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5936e6` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 308 | `0x5936f5` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 309 | `0x5936f5` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5936f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5936f5` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5936f5` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5936f5` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5936f5` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5936f5` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5936f5` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5936f5` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5936f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5936f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5936f5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5936f5` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 322 | `0x593701` | **INT_ADD** | `(unique, 0x100002fa, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 323 | `0x593701` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 324 | `0x593701` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x593701` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x593701` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x593705` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 328 | `0x593705` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x593705` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x593705` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x593705` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x593705` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x593705` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x593705` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x593705` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x593705` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x593705` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x593705` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x593705` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x593705` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 341 | `0x593710` | **INT_ADD** | `(unique, 0x100002fe, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer addition |
| 342 | `0x593710` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 343 | `0x593710` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x593710` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x593710` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x593714` | **CALL** | `` | `(ram, 0x4a8df0, 8), (register, 0x0, 4)` | Direct function call |
| 347 | `0x593714` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x593714` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x593714` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x593714` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x593714` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x593714` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x593714` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x593714` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x593714` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x593714` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x593714` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x593714` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x593714` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 360 | `0x593719` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 361 | `0x593720` | **CBRANCH** | `` | `(ram, 0x5938cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x593726` | **INT_ADD** | `(unique, 0x10000302, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 363 | `0x593726` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 364 | `0x593726` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000302, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x593729` | **INT_ADD** | `(unique, 0x10000306, 4)` | `(unique, 0x17200, 4), (const, 0x140, 4)` | Integer addition |
| 366 | `0x593729` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 367 | `0x593729` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x2000, 4)` | Bitwise OR |
| 368 | `0x593729` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 369 | `0x593729` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x593729` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x593729` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000306, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x593739` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5982b0, 8), (register, 0x4, 4)` | Direct function call |
| 373 | `0x593739` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x593739` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x593739` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x593739` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x593739` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x593739` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x593739` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x593739` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x593739` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x593739` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x593739` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x593739` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x593739` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 386 | `0x59373e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 387 | `0x593740` | **CBRANCH** | `` | `(ram, 0x593814, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 388 | `0x593766` | **INT_ADD** | `(unique, 0x1000032e, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 389 | `0x593766` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 390 | `0x593766` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x59376a` | **INT_ADD** | `(unique, 0x10000332, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 392 | `0x59376a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 393 | `0x59376a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000332, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x593774` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5982f0, 8), (unique, 0x17200, 4), (unique, 0x1710...` | Direct function call |
| 395 | `0x593774` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x593774` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x593774` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x593774` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x593774` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x593774` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x593774` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x593774` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x593774` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x593774` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x593774` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x593774` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x593774` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 408 | `0x593779` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 409 | `0x59377b` | **CBRANCH** | `` | `(ram, 0x59388a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 410 | `0x593781` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 411 | `0x593784` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000027b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 412 | `0x593784` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 413 | `0x593784` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 414 | `0x593784` | **PTRSUB** | `(unique, 0x1000027b, 4)` | `(const, 0x0, 4), (const, 0xbb3a34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 415 | `0x59378a` | **CBRANCH** | `` | `(ram, 0x59388a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 416 | `0x593790` | **INT_ADD** | `(unique, 0x10000336, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 417 | `0x593790` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 418 | `0x593790` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000336, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x593794` | **CALL** | `` | `(ram, 0x563280, 8), (unique, 0x17200, 4)` | Direct function call |
| 420 | `0x593794` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x593794` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x593794` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x593794` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x593794` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x593794` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x593794` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x593794` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x593794` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x593794` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x593794` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x593794` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x593794` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 433 | `0x593799` | **INT_ADD** | `(unique, 0x1000033a, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 434 | `0x593799` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 435 | `0x593799` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x59379f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 437 | `0x5937a1` | **CBRANCH** | `` | `(ram, 0x5937a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 438 | `0x5937a3` | **LOAD** | `(unique, 0x1000033e, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 439 | `0x5937a3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000033e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x5937a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 441 | `0x5937a7` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 442 | `0x5937a7` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5937a7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5937a7` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5937a7` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5937a7` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5937a7` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5937a7` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5937a7` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5937a7` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5937a7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5937a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5937a7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5937a7` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 455 | `0x5937a9` | **MULTIEQUAL** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (ram, 0xbb3a18, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x5937a9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x5937a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x5937a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x5937a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x5937a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x5937a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x5937a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x5937a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x5937a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x5937a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x5937a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x5937a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 468 | `0x5937ac` | **INT_ADD** | `(unique, 0x10000342, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 469 | `0x5937ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 470 | `0x5937ac` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5937ac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5937ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000342, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x5937af` | **CALL** | `` | `(ram, 0x4a8e30, 8), (register, 0x0, 4)` | Direct function call |
| 474 | `0x5937af` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5937af` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5937af` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5937af` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5937af` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5937af` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5937af` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5937af` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5937af` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5937af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5937af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5937af` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5937af` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 487 | `0x5937ba` | **CALL** | `` | `(ram, 0x4a8df0, 8), (register, 0x0, 4)` | Direct function call |
| 488 | `0x5937ba` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5937ba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5937ba` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x5937ba` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x5937ba` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x5937ba` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x5937ba` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x5937ba` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x5937ba` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x5937ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5937ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x5937ba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5937ba` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 501 | `0x5937bf` | **MULTIEQUAL** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (ram, 0xbb3a18, 4)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x5937bf` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x5937bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x5937bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x5937bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x5937bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x5937bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x5937bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x5937bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x5937bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x5937bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x5937bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 513 | `0x5937c3` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 514 | `0x5937cb` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 515 | `0x5937cb` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5937cb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5937cb` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5937cb` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5937cb` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5937cb` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x5937cb` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5937cb` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5937cb` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5937cb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x5937cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x5937cb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x5937cb` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 528 | `0x5937d4` | **INT_LEFT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000253, 4), (const, 0x8, 4)` | Left bit shift |
| 529 | `0x5937d4` | **INT_ZEXT** | `(unique, 0x10000253, 4)` | `(stack, 0xfffffffffffffffd, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 530 | `0x5937db` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 531 | `0x5937db` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5937db` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x5937db` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x5937db` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x5937db` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5937db` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x5937db` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5937db` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x5937db` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x5937db` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x5937db` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x5937db` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 543 | `0x5937e7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 544 | `0x5937f2` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 545 | `0x5937f2` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x5937f2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x5937f2` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x5937f2` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x5937f2` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x5937f2` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x5937f2` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x5937f2` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x5937f2` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x5937f2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x5937f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x5937f2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 557 | `0x5937f7` | **MULTIEQUAL** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (ram, 0xbb3a18, 4)` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x5937f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 559 | `0x5937f9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 560 | `0x5937f9` | **COPY** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4)` | Direct copy/assignment of a value |
| 561 | `0x5937f9` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 562 | `0x593803` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 563 | `0x593811` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 564 | `0x593811` | **COPY** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4)` | Direct copy/assignment of a value |
| 565 | `0x593811` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 566 | `0x593811` | **COPY** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4)` | Direct copy/assignment of a value |
| 567 | `0x593811` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 568 | `0x593811` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 569 | `0x593819` | **INT_ADD** | `(unique, 0x1000030a, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 570 | `0x593819` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 571 | `0x593819` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 572 | `0x59381c` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0xbb3a18, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 573 | `0x593826` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000263, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 574 | `0x593826` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000030e, 4), (unique, 0x17...` | Store value to memory address |
| 575 | `0x593826` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x593826` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x593826` | **PTRSUB** | `(unique, 0x10000263, 4)` | `(const, 0x0, 4), (const, 0xbb3a1c, 4)` | Pointer subtraction or struct field offset access |
| 578 | `0x593826` | **CAST** | `(unique, 0x1000030e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 579 | `0x593832` | **INT_ADD** | `(unique, 0x10000312, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 580 | `0x593832` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 581 | `0x593832` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 582 | `0x593832` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000312, 4)` | Type cast without changing bit representation |
| | | | | | |
| 583 | `0x593836` | **INT_MULT** | `(register, 0x4, 4)` | `(ram, 0xbb3a18, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 584 | `0x593839` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000267, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 585 | `0x593839` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000316, 4), (register, 0x...` | Store value to memory address |
| 586 | `0x593839` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x593839` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x593839` | **PTRSUB** | `(unique, 0x10000267, 4)` | `(const, 0x0, 4), (const, 0xbb3a20, 4)` | Pointer subtraction or struct field offset access |
| 589 | `0x593839` | **CAST** | `(unique, 0x10000316, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 590 | `0x593845` | **INT_ADD** | `(unique, 0x1000031a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 591 | `0x593845` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 592 | `0x593845` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 593 | `0x593848` | **INT_MULT** | `(register, 0x8, 4)` | `(ram, 0xbb3a18, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 594 | `0x59384b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000026b, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 595 | `0x59384b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000031e, 4), (unique, 0x17...` | Store value to memory address |
| 596 | `0x59384b` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x59384b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x59384b` | **PTRSUB** | `(unique, 0x1000026b, 4)` | `(const, 0x0, 4), (const, 0xbb3a24, 4)` | Pointer subtraction or struct field offset access |
| 599 | `0x59384b` | **CAST** | `(unique, 0x1000031e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 600 | `0x59385b` | **INT_MULT** | `(register, 0x4, 4)` | `(ram, 0xbb3a18, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 601 | `0x593862` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000026f, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 602 | `0x593862` | **PTRSUB** | `(unique, 0x1000026f, 4)` | `(const, 0x0, 4), (const, 0xbb3a28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 603 | `0x593868` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000322, 4), (unique, 0x10...` | Store value to memory address |
| 604 | `0x593868` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x593868` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x593868` | **CAST** | `(unique, 0x10000322, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 607 | `0x59386e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000273, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 608 | `0x59386e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000326, 4), (unique, 0x10...` | Store value to memory address |
| 609 | `0x59386e` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x59386e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x59386e` | **PTRSUB** | `(unique, 0x10000273, 4)` | `(const, 0x0, 4), (const, 0xbb3a2c, 4)` | Pointer subtraction or struct field offset access |
| 612 | `0x59386e` | **CAST** | `(unique, 0x10000326, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 613 | `0x593871` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000277, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 614 | `0x593871` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000032a, 4), (unique, 0x10...` | Store value to memory address |
| 615 | `0x593871` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x593871` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x593871` | **PTRSUB** | `(unique, 0x10000277, 4)` | `(const, 0x0, 4), (const, 0xbb3a30, 4)` | Pointer subtraction or struct field offset access |
| 618 | `0x593871` | **CAST** | `(unique, 0x1000032a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 619 | `0x593879` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0xbb3a18, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 620 | `0x59387c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000027f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 621 | `0x59387c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 622 | `0x59387c` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x59387c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x59387c` | **PTRSUB** | `(unique, 0x1000027f, 4)` | `(const, 0x0, 4), (const, 0xbb3a34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 625 | `0x593882` | **INT_ADD** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 626 | `0x593888` | **BRANCH** | `` | `(ram, 0x5938cd, 1)` | Unconditional jump to target address |
| | | | | | |
| 627 | `0x5938aa` | **INT_ADD** | `(unique, 0x10000346, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 628 | `0x5938aa` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 629 | `0x5938aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000346, 4)` | Type cast without changing bit representation |
| | | | | | |
| 630 | `0x5938ae` | **INT_ADD** | `(unique, 0x1000034a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 631 | `0x5938ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 632 | `0x5938ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 633 | `0x5938b8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5982f0, 8), (unique, 0x17200, 4), (unique, 0x1710...` | Direct function call |
| 634 | `0x5938b8` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x5938b8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x5938b8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x5938b8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x5938b8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x5938b8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x5938b8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x5938b8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5938b8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x5938b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x5938b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x5938b8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x5938b8` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 647 | `0x5938bd` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 648 | `0x5938bf` | **CBRANCH** | `` | `(ram, 0x5938cd, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 649 | `0x5938c1` | **INT_ADD** | `(unique, 0x1000034e, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 650 | `0x5938c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 651 | `0x5938c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 652 | `0x5938c4` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 653 | `0x5938c7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000025f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 654 | `0x5938c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000352, 4), (unique, 0x17...` | Store value to memory address |
| 655 | `0x5938c7` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x5938c7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x5938c7` | **PTRSUB** | `(unique, 0x1000025f, 4)` | `(const, 0x0, 4), (const, 0xbb3a1c, 4)` | Pointer subtraction or struct field offset access |
| 658 | `0x5938c7` | **CAST** | `(unique, 0x10000352, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 659 | `0x5938cd` | **INT_ADD** | `(unique, 0x10000356, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 660 | `0x5938cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 661 | `0x5938cd` | **MULTIEQUAL** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (ram, 0xbb3a18, 4), (ram, 0xbb3a18, 4...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x5938cd` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x5938cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x5938cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x5938cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x5938cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x5938cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x5938cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x5938cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x5938cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x5938cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x5938cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x5938cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000356, 4)` | Type cast without changing bit representation |
| | | | | | |
| 674 | `0x5938d4` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 675 | `0x5938dc` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 676 | `0x5938dc` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x5938dc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x5938dc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x5938dc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x5938dc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x5938dc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x5938dc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x5938dc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x5938dc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x5938dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x5938dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x5938dc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x5938dc` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 689 | `0x5938e5` | **INT_LEFT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000257, 4), (const, 0x8, 4)` | Left bit shift |
| 690 | `0x5938e5` | **INT_ZEXT** | `(unique, 0x10000257, 4)` | `(stack, 0xfffffffffffffffd, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 691 | `0x5938ec` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 692 | `0x5938ec` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x5938ec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x5938ec` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x5938ec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x5938ec` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x5938ec` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x5938ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x5938ec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x5938ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x5938ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x5938ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x5938ec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 704 | `0x5938f8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 705 | `0x593903` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 706 | `0x593903` | **INDIRECT** | `(ram, 0xbb3a18, 4)` | `(ram, 0xbb3a18, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x593903` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x593903` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x593903` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x593903` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x593903` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x593903` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x593903` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x593903` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x593903` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x593903` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x593903` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_OR** | Bitwise OR |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_MULT** | Integer multiplication |
| **INT_LEFT** | Left bit shift |
| **RETURN** | Return from current function |