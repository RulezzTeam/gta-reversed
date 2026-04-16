_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005a32d0`

> **Function:** `FUN_005a32d0` | **Entry:** `0x5a32d0` | **Total ops:** 1858

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004a8e70` | `0x4a8e70` | — | [method.md](../FUN_004a8e70_0x4a8e70/method.md) | No |
| `FUN_005a1ee0` | `0x5a1ee0` | — | [method.md](../FUN_005a1ee0_0x5a1ee0/method.md) | No |
| `FUN_005a1d70` | `0x5a1d70` | — | [method.md](../FUN_005a1d70_0x5a1d70/method.md) | No |
| `thunk_FUN_0156c740` | `0x441130` | — | [method.md](../thunk_FUN_0156c740_0x441130/method.md) | No |
| `FUN_00404090` | `0x404090` | — | [method.md](../FUN_00404090_0x404090/method.md) | No |
| `thunk_FUN_0156cfd0` | `0x403e00` | — | [method.md](../thunk_FUN_0156cfd0_0x403e00/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0055e710` | `0x55e710` | — | [method.md](../FUN_0055e710_0x55e710/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0054f4c0` | `0x54f4c0` | — | [method.md](../FUN_0054f4c0_0x54f4c0/method.md) | No |
| `FUN_0054f610` | `0x54f610` | — | [method.md](../FUN_0054f610_0x54f610/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `FUN_004241c0` | `0x4241c0` | — | [method.md](../FUN_004241c0_0x4241c0/method.md) | No |
| `FUN_00439a80` | `0x439a80` | — | [method.md](../FUN_00439a80_0x439a80/method.md) | No |
| `FUN_0059ad70` | `0x59ad70` | — | [method.md](../FUN_0059ad70_0x59ad70/method.md) | No |
| `FUN_0054ef40` | `0x54ef40` | — | [method.md](../FUN_0054ef40_0x54ef40/method.md) | No |
| `FUN_00532b00` | `0x532b00` | — | [method.md](../FUN_00532b00_0x532b00/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |
| `FUN_004a8df0` | `0x4a8df0` | — | [method.md](../FUN_004a8df0_0x4a8df0/method.md) | No |
| `thunk_FUN_01565110` | `0x46a2d0` | — | [method.md](../thunk_FUN_01565110_0x46a2d0/method.md) | No |
| `FUN_0059c050` | `0x59c050` | — | [method.md](../FUN_0059c050_0x59c050/method.md) | No |
| `FUN_005a2e60` | `0x5a2e60` | — | [method.md](../FUN_005a2e60_0x5a2e60/method.md) | No |
| `FUN_0059bbb0` | `0x59bbb0` | — | [method.md](../FUN_0059bbb0_0x59bbb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| uint * | uint | — |
| int | int | — |
| char | char | — |
| void * | void | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| float10 | float10 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a32d0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5a32d8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83d3bf, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5a32dd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5a32dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5a32f6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a8e70, 8)` | Direct function call |
| 5 | `0x5a32f6` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5a32f6` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5a32f6` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5a32f6` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5a32f6` | **INDIRECT** | `(ram, 0xbb7cb0, 4)` | `(ram, 0xbb7cb0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5a32f6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100003af, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5a32f6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5a32f6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5a32f6` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5a32f6` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5a32f6` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5a32f6` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5a32f6` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5a32f6` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5a32f6` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5a32f6` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5a32f6` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5a32f6` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5a32f6` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5a32f6` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5a32f6` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5a32f6` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5a32f6` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5a32f6` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5a32f6` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5a32f6` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5a32f6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5a32f6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5a32f6` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5a32f6` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5a32f6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5a32f6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5a32f6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5a32f6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5a32f6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5a32f6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5a32f6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5a32f6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5a32f6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5a32f6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5a32f6` | **COPY** | `(unique, 0x100003af, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x5a32ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x5a3301` | **CBRANCH** | `` | `(ram, 0x5a33a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x5a3307` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x34, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x5a3307` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x5a3307` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x5a330a` | **CBRANCH** | `` | `(ram, 0x5a332c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x5a3313` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f733333, 4), (stack, 0x18, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 53 | `0x5a331e` | **CBRANCH** | `` | `(ram, 0x5a332c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x5a332a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0xbb7cb0, 4), (const, 0xc8, 4)` | Signed integer less-than (<) |
| 55 | `0x5a332a` | **CBRANCH** | `` | `(ram, 0x5a33a3, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x5a332c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x5a332c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003b3, 4)` | Load value from memory address |
| 58 | `0x5a332c` | **CAST** | `(unique, 0x100003b3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x5a332f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 60 | `0x5a332f` | **PTRSUB** | `(unique, 0x1000036d, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x5a332f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000036d, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x5a3339` | **INT_ADD** | `(unique, 0x100003b7, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 63 | `0x5a3339` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x5a3339` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 65 | `0x5a3339` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x5a3346` | **CBRANCH** | `` | `(ram, 0x5a33e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x5a334c` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x95, 2), (ram, 0xbb4a70, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 68 | `0x5a3355` | **CBRANCH** | `` | `(ram, 0x5a33a3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x5a3362` | **INT_ADD** | `(unique, 0x100003d3, 4)` | `(ram, 0xb7449c, 4), (const, 0x11, 4)` | Integer addition |
| 70 | `0x5a3362` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 71 | `0x5a3362` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5a3362` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5a3362` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5a3362` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5a3362` | **INDIRECT** | `(ram, 0xbb7cb0, 4)` | `(ram, 0xbb7cb0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5a3362` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5a3362` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x5a3366` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a1ee0, 8), (const, 0x17c, 4)` | Direct function call |
| 79 | `0x5a3366` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5a3366` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5a3366` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5a3366` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5a3366` | **INDIRECT** | `(ram, 0xbb7cb0, 4)` | `(ram, 0xbb7cb0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5a3366` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5a3366` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5a3366` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5a3366` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5a3366` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5a3366` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5a3366` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5a3366` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5a3366` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5a3366` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5a3366` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5a3366` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5a3366` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5a3366` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5a3366` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5a3366` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5a3366` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5a3366` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5a3366` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5a3366` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5a3366` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5a3366` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5a3366` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5a3366` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5a3366` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5a3366` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5a3366` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5a3366` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5a3366` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5a3366` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5a3366` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5a3366` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5a3366` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5a3366` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5a3366` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x5a3372` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x5a3374` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x5a337b` | **CBRANCH** | `` | `(ram, 0x5a338b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x5a337d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 123 | `0x5a337d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003d7, 4)` | Load value from memory address |
| 124 | `0x5a337d` | **CAST** | `(unique, 0x100003d7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x5a3384` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a1d70, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 126 | `0x5a3384` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5a3384` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5a3384` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5a3384` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5a3384` | **INDIRECT** | `(ram, 0xbb7cb0, 4)` | `(ram, 0xbb7cb0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5a3384` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5a3384` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5a3384` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5a3384` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5a3384` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5a3384` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5a3384` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5a3384` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5a3384` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5a3384` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5a3384` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5a3384` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5a3384` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5a3384` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5a3384` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5a3384` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5a3384` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5a3384` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5a3384` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5a3384` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5a3384` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5a3384` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5a3384` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5a3384` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5a3384` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5a3384` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5a3384` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5a3384` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5a3384` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5a3384` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5a3384` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5a3384` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5a3384` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5a3384` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5a3384` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x5a3389` | **BRANCH** | `` | `(ram, 0x5a338d, 1)` | Unconditional jump to target address |
| | | | | | |
| 167 | `0x5a338b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x5a338d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 169 | `0x5a338d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x5a338d` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x5a338d` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x5a338d` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x5a338d` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x5a338d` | **MULTIEQUAL** | `(ram, 0xbb7cb0, 4)` | `(ram, 0xbb7cb0, 4), (ram, 0xbb7cb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x5a338d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x5a338d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x5a338d` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x5a338d` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x5a338d` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x5a338d` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x5a338d` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x5a338d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x5a338d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x5a338d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x5a338d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x5a338d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x5a338d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x5a338d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x5a338d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x5a338d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x5a338d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x5a338d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x5a338d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x5a338d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x5a338d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x5a338d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x5a338d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x5a338d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x5a338d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x5a338d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x5a338d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x5a338d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x5a338d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x5a338d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x5a338d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x5a338d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x5a338d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x5a338d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x5a338f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x5a3396` | **INT_ADD** | `(unique, 0x100003db, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 211 | `0x5a3396` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 212 | `0x5a3396` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5a3396` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5a3396` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5a3396` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5a3396` | **INDIRECT** | `(ram, 0xbb7cb0, 4)` | `(ram, 0xbb7cb0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5a3396` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5a3396` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x5a3399` | **CBRANCH** | `` | `(ram, 0x5a33c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 220 | `0x5a3399` | **COPY** | `(unique, 0x100003a7, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x5a33a0` | **INT_ADD** | `(unique, 0x10000477, 4)` | `(register, 0x0, 4), (const, 0x11, 4)` | Integer addition |
| 222 | `0x5a33a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 223 | `0x5a33a0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100003ab, 4), (unique, 0x100003a7, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x5a33a0` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5a33a0` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x5a33a0` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5a33a0` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x5a33a0` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5a33a0` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x5a33a0` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5a33a0` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x5a33a0` | **INDIRECT** | `(ram, 0xbb7cb0, 4)` | `(ram, 0xbb7cb0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5a33a0` | **MULTIEQUAL** | `(ram, 0xbb7cb0, 4)` | `(ram, 0xbb7cb0, 4), (ram, 0xbb7cb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x5a33a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x5a33a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000477, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x5a33a3` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1), (ram, 0xb72914, 1)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x5a33a3` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x5a33a3` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x5a33a3` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x5a33a3` | **MULTIEQUAL** | `(ram, 0xbb7cb0, 4)` | `(ram, 0xbb7cb0, 4), (ram, 0xbb7cb0, 4), (ram, 0xbb7cb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x5a33a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 242 | `0x5a33a5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 243 | `0x5a33a5` | **COPY** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1)` | Direct copy/assignment of a value |
| 244 | `0x5a33a5` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 245 | `0x5a33a5` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 246 | `0x5a33a5` | **COPY** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2)` | Direct copy/assignment of a value |
| 247 | `0x5a33a5` | **COPY** | `(ram, 0xbb7cb0, 4)` | `(ram, 0xbb7cb0, 4)` | Direct copy/assignment of a value |
| 248 | `0x5a33a5` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 249 | `0x5a33a5` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 250 | `0x5a33a5` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 251 | `0x5a33a5` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 252 | `0x5a33a5` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 253 | `0x5a33a5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x5a33b0` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x5a33bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 256 | `0x5a33bd` | **COPY** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1)` | Direct copy/assignment of a value |
| 257 | `0x5a33bd` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 258 | `0x5a33bd` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 259 | `0x5a33bd` | **COPY** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2)` | Direct copy/assignment of a value |
| 260 | `0x5a33bd` | **COPY** | `(ram, 0xbb7cb0, 4)` | `(ram, 0xbb7cb0, 4)` | Direct copy/assignment of a value |
| 261 | `0x5a33bd` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 262 | `0x5a33bd` | **COPY** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1)` | Direct copy/assignment of a value |
| 263 | `0x5a33bd` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 264 | `0x5a33bd` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 265 | `0x5a33bd` | **COPY** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2)` | Direct copy/assignment of a value |
| 266 | `0x5a33bd` | **COPY** | `(ram, 0xbb7cb0, 4)` | `(ram, 0xbb7cb0, 4)` | Direct copy/assignment of a value |
| 267 | `0x5a33bd` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 268 | `0x5a33bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 269 | `0x5a33bd` | **COPY** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1)` | Direct copy/assignment of a value |
| 270 | `0x5a33bd` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 271 | `0x5a33bd` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 272 | `0x5a33bd` | **COPY** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2)` | Direct copy/assignment of a value |
| 273 | `0x5a33bd` | **COPY** | `(ram, 0xbb7cb0, 4)` | `(ram, 0xbb7cb0, 4)` | Direct copy/assignment of a value |
| 274 | `0x5a33bd` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 275 | `0x5a33bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 276 | `0x5a33bd` | **COPY** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1)` | Direct copy/assignment of a value |
| 277 | `0x5a33bd` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 278 | `0x5a33bd` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 279 | `0x5a33bd` | **COPY** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2)` | Direct copy/assignment of a value |
| 280 | `0x5a33bd` | **COPY** | `(ram, 0xbb7cb0, 4)` | `(ram, 0xbb7cb0, 4)` | Direct copy/assignment of a value |
| 281 | `0x5a33bd` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 282 | `0x5a33bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 283 | `0x5a33bd` | **COPY** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1)` | Direct copy/assignment of a value |
| 284 | `0x5a33bd` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 285 | `0x5a33bd` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 286 | `0x5a33bd` | **COPY** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2)` | Direct copy/assignment of a value |
| 287 | `0x5a33bd` | **COPY** | `(ram, 0xbb7cb0, 4)` | `(ram, 0xbb7cb0, 4)` | Direct copy/assignment of a value |
| 288 | `0x5a33bd` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 289 | `0x5a33bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 290 | `0x5a33bd` | **COPY** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1)` | Direct copy/assignment of a value |
| 291 | `0x5a33bd` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 292 | `0x5a33bd` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 293 | `0x5a33bd` | **COPY** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2)` | Direct copy/assignment of a value |
| 294 | `0x5a33bd` | **COPY** | `(ram, 0xbb7cb0, 4)` | `(ram, 0xbb7cb0, 4)` | Direct copy/assignment of a value |
| 295 | `0x5a33bd` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 296 | `0x5a33bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 297 | `0x5a33bd` | **COPY** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1)` | Direct copy/assignment of a value |
| 298 | `0x5a33bd` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 299 | `0x5a33bd` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 300 | `0x5a33bd` | **COPY** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2)` | Direct copy/assignment of a value |
| 301 | `0x5a33bd` | **COPY** | `(ram, 0xbb7cb0, 4)` | `(ram, 0xbb7cb0, 4)` | Direct copy/assignment of a value |
| 302 | `0x5a33bd` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 303 | `0x5a33bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 304 | `0x5a33c2` | **INT_ADD** | `(unique, 0x100003df, 4)` | `(register, 0x0, 4), (const, 0x13c, 4)` | Integer addition |
| 305 | `0x5a33c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x5, 1)` | Store value to memory address |
| 306 | `0x5a33c2` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5a33c2` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5a33c2` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5a33c2` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5a33c2` | **INDIRECT** | `(ram, 0xbb7cb0, 4)` | `(ram, 0xbb7cb0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5a33c2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5a33c2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x5a33cd` | **CALL** | `` | `(ram, 0x441130, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 314 | `0x5a33cd` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5a33cd` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5a33cd` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5a33cd` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5a33cd` | **INDIRECT** | `(ram, 0xbb7cb0, 4)` | `(ram, 0xbb7cb0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5a33cd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5a33cd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5a33cd` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5a33cd` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5a33cd` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5a33cd` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5a33cd` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5a33cd` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5a33cd` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5a33cd` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5a33cd` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5a33cd` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5a33cd` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5a33cd` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5a33cd` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5a33cd` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5a33cd` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5a33cd` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5a33cd` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5a33cd` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5a33cd` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5a33cd` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5a33cd` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5a33cd` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5a33cd` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5a33cd` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5a33cd` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5a33cd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5a33cd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5a33cd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5a33cd` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5a33cd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5a33cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5a33cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5a33cd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 354 | `0x5a33d8` | **INT_ADD** | `(unique, 0x100003e3, 4)` | `(ram, 0xb7449c, 4), (const, 0x11, 4)` | Integer addition |
| 355 | `0x5a33d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 356 | `0x5a33d8` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5a33d8` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5a33d8` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5a33d8` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5a33d8` | **INDIRECT** | `(ram, 0xbb7cb0, 4)` | `(ram, 0xbb7cb0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5a33d8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5a33d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x5a33db` | **INT_ADD** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 364 | `0x5a33e2` | **BRANCH** | `` | `(ram, 0x5a3442, 1)` | Unconditional jump to target address |
| | | | | | |
| 365 | `0x5a33ec` | **INT_ADD** | `(unique, 0x100003bb, 4)` | `(ram, 0xb74498, 4), (const, 0x11, 4)` | Integer addition |
| 366 | `0x5a33ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 367 | `0x5a33ec` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5a33ec` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5a33ec` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5a33ec` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5a33ec` | **INDIRECT** | `(ram, 0xbb7cb0, 4)` | `(ram, 0xbb7cb0, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5a33ec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5a33ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x5a33f0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x404090, 8), (const, 0x38, 4)` | Direct function call |
| 375 | `0x5a33f0` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5a33f0` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5a33f0` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5a33f0` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5a33f0` | **INDIRECT** | `(ram, 0xbb7cb0, 4)` | `(ram, 0xbb7cb0, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5a33f0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5a33f0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5a33f0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5a33f0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5a33f0` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5a33f0` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5a33f0` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5a33f0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5a33f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5a33f0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5a33f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5a33f0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5a33f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5a33f0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5a33f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5a33f0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5a33f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5a33f0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5a33f0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5a33f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5a33f0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5a33f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5a33f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5a33f0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5a33f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5a33f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5a33f0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5a33f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5a33f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5a33f0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5a33f0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5a33f0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5a33f0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5a33f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5a33f0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 415 | `0x5a33fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 416 | `0x5a33fe` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 417 | `0x5a3409` | **CBRANCH** | `` | `(ram, 0x5a3414, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x5a340d` | **CALL** | `(unique, 0x100003bf, 4)` | `(ram, 0x403e00, 8)` | Direct function call |
| 419 | `0x5a340d` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x5a340d` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5a340d` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5a340d` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5a340d` | **INDIRECT** | `(ram, 0xbb7cb0, 4)` | `(ram, 0xbb7cb0, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5a340d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5a340d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5a340d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5a340d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5a340d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5a340d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5a340d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5a340d` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5a340d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5a340d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5a340d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5a340d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5a340d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5a340d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5a340d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5a340d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5a340d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5a340d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5a340d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5a340d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5a340d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5a340d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5a340d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5a340d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5a340d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5a340d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5a340d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5a340d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5a340d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5a340d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5a340d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5a340d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5a340d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5a340d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5a340d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5a340d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x5a3412` | **BRANCH** | `` | `(ram, 0x5a3416, 1)` | Unconditional jump to target address |
| | | | | | |
| 461 | `0x5a3414` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 462 | `0x5a3416` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 463 | `0x5a3416` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x5a3416` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x5a3416` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x5a3416` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x5a3416` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x5a3416` | **MULTIEQUAL** | `(ram, 0xbb7cb0, 4)` | `(ram, 0xbb7cb0, 4), (ram, 0xbb7cb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x5a3416` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x5a3416` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x5a3416` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x5a3416` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x5a3416` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x5a3416` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x5a3416` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x5a3416` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x5a3416` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x5a3416` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x5a3416` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x5a3416` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x5a3416` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x5a3416` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x5a3416` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x5a3416` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x5a3416` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x5a3416` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x5a3416` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x5a3416` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x5a3416` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x5a3416` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x5a3416` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x5a3416` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x5a3416` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x5a3416` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x5a3416` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x5a3416` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x5a3416` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x5a3416` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x5a3416` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x5a3416` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x5a3416` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x5a3416` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 503 | `0x5a3418` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 504 | `0x5a341f` | **INT_ADD** | `(unique, 0x100003c3, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 505 | `0x5a341f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 506 | `0x5a341f` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5a341f` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5a341f` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5a341f` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x5a341f` | **INDIRECT** | `(ram, 0xbb7cb0, 4)` | `(ram, 0xbb7cb0, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5a341f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5a341f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 513 | `0x5a3422` | **CBRANCH** | `` | `(ram, 0x5a342e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 514 | `0x5a3422` | **COPY** | `(unique, 0x100003ab, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 515 | `0x5a342e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 516 | `0x5a342e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003c7, 4)` | Load value from memory address |
| 517 | `0x5a342e` | **CAST** | `(unique, 0x100003c7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 518 | `0x5a3431` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 519 | `0x5a3436` | **INT_ADD** | `(unique, 0x100003cb, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 520 | `0x5a3436` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 521 | `0x5a3436` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 522 | `0x5a3436` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5a3436` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5a3436` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x5a3436` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x5a3436` | **INDIRECT** | `(ram, 0xbb7cb0, 4)` | `(ram, 0xbb7cb0, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x5a3436` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x5a3436` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x5a3436` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x5a3436` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x5a3436` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5a3436` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x5a3436` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x5a3436` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x5a3436` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5a3436` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x5a3436` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5a3436` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x5a3436` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x5a3436` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x5a3436` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x5a3436` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x5a3436` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x5a3436` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x5a3436` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x5a3436` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x5a3436` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x5a3436` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x5a3436` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x5a3436` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x5a3436` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x5a3436` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x5a3436` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x5a3436` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x5a3436` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x5a3436` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x5a3436` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x5a3436` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x5a3436` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x5a3436` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x5a3436` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x5a3436` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 563 | `0x5a343f` | **INT_ADD** | `(unique, 0x100003cf, 4)` | `(ram, 0xb74498, 4), (const, 0x11, 4)` | Integer addition |
| 564 | `0x5a343f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 565 | `0x5a343f` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x5a343f` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x5a343f` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5a343f` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5a343f` | **INDIRECT** | `(ram, 0xbb7cb0, 4)` | `(ram, 0xbb7cb0, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5a343f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5a343f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 572 | `0x5a3442` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 573 | `0x5a3442` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x5a3442` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x5a3442` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x5a3442` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x5a3442` | **MULTIEQUAL** | `(ram, 0xbb7cb0, 4)` | `(ram, 0xbb7cb0, 4), (ram, 0xbb7cb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x5a3442` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x5a3442` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x5a3442` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x5a3442` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x5a3442` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x5a3442` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x5a3442` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x5a3442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x5a3442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x5a3442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x5a3442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x5a3442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x5a3442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x5a3442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x5a3442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x5a3442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x5a3442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x5a3442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x5a3442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x5a3442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x5a3442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x5a3442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x5a3442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x5a3442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x5a3442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x5a3442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x5a3442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x5a3442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x5a3442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x5a3442` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x5a3442` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x5a3442` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x5a3442` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x5a3442` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x5a3442` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 613 | `0x5a344b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e710, 8), (unique, 0x17000, 1)` | Direct function call |
| 614 | `0x5a344b` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x5a344b` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5a344b` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x5a344b` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x5a344b` | **INDIRECT** | `(ram, 0xbb7cb0, 4)` | `(ram, 0xbb7cb0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5a344b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x5a344b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x5a344b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5a344b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x5a344b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x5a344b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x5a344b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x5a344b` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x5a344b` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x5a344b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x5a344b` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x5a344b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x5a344b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x5a344b` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x5a344b` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x5a344b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x5a344b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x5a344b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x5a344b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x5a344b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x5a344b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x5a344b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x5a344b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5a344b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x5a344b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x5a344b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x5a344b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x5a344b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x5a344b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x5a344b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x5a344b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x5a344b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x5a344b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x5a344b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x5a344b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 654 | `0x5a3450` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 655 | `0x5a3452` | **CBRANCH** | `` | `(ram, 0x5a345e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 656 | `0x5a3454` | **INT_ADD** | `(unique, 0x100003e7, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 657 | `0x5a3454` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 658 | `0x5a3454` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 659 | `0x5a3457` | **INT_ADD** | `(unique, 0x100003eb, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 660 | `0x5a3457` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 661 | `0x5a3457` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x100000, 4)` | Bitwise OR |
| 662 | `0x5a3457` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 663 | `0x5a3457` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x5a3457` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x5a3457` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x5a3457` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x5a3457` | **INDIRECT** | `(ram, 0xbb7cb0, 4)` | `(ram, 0xbb7cb0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x5a3457` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x5a3457` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 670 | `0x5a345e` | **INT_ADD** | `(unique, 0x100003ef, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 671 | `0x5a345e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 672 | `0x5a345e` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1)` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x5a345e` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x5a345e` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x5a345e` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x5a345e` | **MULTIEQUAL** | `(ram, 0xbb7cb0, 4)` | `(ram, 0xbb7cb0, 4), (ram, 0xbb7cb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x5a345e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x5a345e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 679 | `0x5a3461` | **INT_ADD** | `(unique, 0x100003f3, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 680 | `0x5a3461` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 681 | `0x5a3461` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x4000000, 4)` | Bitwise OR |
| 682 | `0x5a3461` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 683 | `0x5a3461` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x5a3461` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x5a3461` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x5a3461` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x5a3461` | **INDIRECT** | `(ram, 0xbb7cb0, 4)` | `(ram, 0xbb7cb0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x5a3461` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x5a3461` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 690 | `0x5a3468` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 691 | `0x5a3468` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003f7, 4)` | Load value from memory address |
| 692 | `0x5a3468` | **CAST** | `(unique, 0x100003f7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 693 | `0x5a346b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 694 | `0x5a346b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003fb, 4)` | Load value from memory address |
| 695 | `0x5a346b` | **CAST** | `(unique, 0x100003fb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 696 | `0x5a3476` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 697 | `0x5a3476` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x5a3476` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x5a3476` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x5a3476` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x5a3476` | **INDIRECT** | `(ram, 0xbb7cb0, 4)` | `(ram, 0xbb7cb0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x5a3476` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x5a3476` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5a3476` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x5a3476` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x5a3476` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x5a3476` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x5a3476` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x5a3476` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x5a3476` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x5a3476` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x5a3476` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x5a3476` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x5a3476` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x5a3476` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x5a3476` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x5a3476` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x5a3476` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x5a3476` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x5a3476` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x5a3476` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x5a3476` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x5a3476` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x5a3476` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x5a3476` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x5a3476` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x5a3476` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x5a3476` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x5a3476` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x5a3476` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x5a3476` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x5a3476` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x5a3476` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x5a3476` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x5a3476` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x5a3476` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 737 | `0x5a347b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 738 | `0x5a347b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003ff, 4)` | Load value from memory address |
| 739 | `0x5a347b` | **CAST** | `(unique, 0x100003ff, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 740 | `0x5a3482` | **INT2FLOAT** | `(unique, 0x1000015a, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 741 | `0x5a3486` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 742 | `0x5a3486` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000403, 4)` | Load value from memory address |
| 743 | `0x5a3486` | **CAST** | `(unique, 0x10000403, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 744 | `0x5a348d` | **FLOAT_MULT** | `(unique, 0x1000013a, 4)` | `(unique, 0x1000015a, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 745 | `0x5a3497` | **FLOAT_SUB** | `(unique, 0x1000014e, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 746 | `0x5a349b` | **FLOAT_MULT** | `(unique, 0x10000142, 4)` | `(unique, 0x1000014e, 4), (unique, 0x1000013a, 4)` | Floating-point multiplication |
| | | | | | |
| 747 | `0x5a349d` | **FLOAT_ADD** | `(unique, 0x10000146, 4)` | `(unique, 0x10000142, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 748 | `0x5a34ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 749 | `0x5a34ab` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x5a34ab` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x5a34ab` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x5a34ab` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x5a34ab` | **INDIRECT** | `(ram, 0xbb7cb0, 4)` | `(ram, 0xbb7cb0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x5a34ab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x5a34ab` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x5a34ab` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x5a34ab` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x5a34ab` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x5a34ab` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x5a34ab` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x5a34ab` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x5a34ab` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x5a34ab` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x5a34ab` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x5a34ab` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x5a34ab` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x5a34ab` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x5a34ab` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x5a34ab` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x5a34ab` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x5a34ab` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x5a34ab` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x5a34ab` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x5a34ab` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x5a34ab` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x5a34ab` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x5a34ab` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x5a34ab` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x5a34ab` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x5a34ab` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x5a34ab` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x5a34ab` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x5a34ab` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x5a34ab` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x5a34ab` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x5a34ab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x5a34ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x5a34ab` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 789 | `0x5a34b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 790 | `0x5a34b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000407, 4)` | Load value from memory address |
| 791 | `0x5a34b0` | **CAST** | `(unique, 0x10000407, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 792 | `0x5a34b7` | **INT2FLOAT** | `(unique, 0x10000186, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 793 | `0x5a34bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 794 | `0x5a34bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000040b, 4)` | Load value from memory address |
| 795 | `0x5a34bb` | **CAST** | `(unique, 0x1000040b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 796 | `0x5a34c2` | **FLOAT_MULT** | `(unique, 0x10000166, 4)` | `(unique, 0x10000186, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 797 | `0x5a34d0` | **FLOAT_SUB** | `(unique, 0x1000017a, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 798 | `0x5a34d4` | **FLOAT_MULT** | `(unique, 0x1000016e, 4)` | `(unique, 0x1000017a, 4), (unique, 0x10000166, 4)` | Floating-point multiplication |
| | | | | | |
| 799 | `0x5a34d6` | **FLOAT_ADD** | `(unique, 0x10000172, 4)` | `(unique, 0x1000016e, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 800 | `0x5a34e0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 801 | `0x5a34e0` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x5a34e0` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x5a34e0` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x5a34e0` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x5a34e0` | **INDIRECT** | `(ram, 0xbb7cb0, 4)` | `(ram, 0xbb7cb0, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x5a34e0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x5a34e0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x5a34e0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x5a34e0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x5a34e0` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x5a34e0` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x5a34e0` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x5a34e0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x5a34e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x5a34e0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x5a34e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x5a34e0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x5a34e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x5a34e0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x5a34e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x5a34e0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x5a34e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x5a34e0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x5a34e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x5a34e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x5a34e0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x5a34e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x5a34e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x5a34e0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x5a34e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x5a34e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x5a34e0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x5a34e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x5a34e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x5a34e0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x5a34e0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x5a34e0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x5a34e0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x5a34e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x5a34e0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 841 | `0x5a34e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x30, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 842 | `0x5a34e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000040f, 4)` | Load value from memory address |
| 843 | `0x5a34e5` | **CAST** | `(unique, 0x1000040f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 844 | `0x5a34e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 845 | `0x5a34e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000413, 4)` | Load value from memory address |
| 846 | `0x5a34e8` | **CAST** | `(unique, 0x10000413, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 847 | `0x5a34ef` | **INT2FLOAT** | `(unique, 0x100001b2, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 848 | `0x5a34fb` | **FLOAT_MULT** | `(unique, 0x10000192, 4)` | `(unique, 0x100001b2, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 849 | `0x5a3505` | **FLOAT_SUB** | `(unique, 0x100001a6, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |

---

[Next part →](pcode_2.md)