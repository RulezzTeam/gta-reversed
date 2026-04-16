_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00592aa0`

> **Function:** `FUN_00592aa0` | **Entry:** `0x592aa0` | **Total ops:** 1162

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
| `FUN_00591680` | `0x591680` | — | [method.md](../FUN_00591680_0x591680/method.md) | No |
| `FUN_0059ae70` | `0x59ae70` | — | [method.md](../FUN_0059ae70_0x59ae70/method.md) | No |
| `FUN_0059af40` | `0x59af40` | — | [method.md](../FUN_0059af40_0x59af40/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_0059b390` | `0x59b390` | — | [method.md](../FUN_0059b390_0x59b390/method.md) | No |
| `FUN_0059be30` | `0x59be30` | — | [method.md](../FUN_0059be30_0x59be30/method.md) | No |
| `FUN_0059bbc0` | `0x59bbc0` | — | [method.md](../FUN_0059bbc0_0x59bbc0/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `FUN_0059c050` | `0x59c050` | — | [method.md](../FUN_0059c050_0x59c050/method.md) | No |
| `FUN_004a8e70` | `0x4a8e70` | — | [method.md](../FUN_004a8e70_0x4a8e70/method.md) | No |
| `FUN_00404090` | `0x404090` | — | [method.md](../FUN_00404090_0x404090/method.md) | No |
| `thunk_FUN_0156cfd0` | `0x403e00` | — | [method.md](../thunk_FUN_0156cfd0_0x403e00/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0054f610` | `0x54f610` | — | [method.md](../FUN_0054f610_0x54f610/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |
| `FUN_004a8df0` | `0x4a8df0` | — | [method.md](../FUN_004a8df0_0x4a8df0/method.md) | No |
| `FUN_00591700` | `0x591700` | — | [method.md](../FUN_00591700_0x591700/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| float | float | — |
| uint | uint | — |
| undefined4[18] | undefined4[18 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| char | char | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x592aa0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x592aa8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83d001, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x592aad` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x592aad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x592ac6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a8ec0, 8)` | Direct function call |
| 5 | `0x592ac6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000431, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x592ac6` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x592ac6` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x592ac6` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x592ac6` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x592ac6` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x592ac6` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x592ac6` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x592ac6` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x592ac6` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x592ac6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x592ac6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x592ac6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x592ac6` | **COPY** | `(unique, 0x10000431, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x592acf` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 20 | `0x592acf` | **CBRANCH** | `` | `(ram, 0x5930e2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x592adc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x592adf` | **CBRANCH** | `` | `(ram, 0x592b05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x592ae1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x592ae4` | **CBRANCH** | `` | `(ram, 0x592b05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x592aed` | **INT_ADD** | `(unique, 0x1000044d, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 26 | `0x592aed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x592aed` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x592aed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x592af7` | **INT_ADD** | `(unique, 0x10000451, 4)` | `(stack, 0x4, 4), (const, 0xd, 4)` | Integer addition |
| 30 | `0x592af7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x592af7` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x592af7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000451, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x592b03` | **BRANCH** | `` | `(ram, 0x592b24, 1)` | Unconditional jump to target address |
| 34 | `0x592b03` | **COPY** | `(unique, 0x10000435, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x592b03` | **COPY** | `(unique, 0x1000043d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x592b0c` | **INT_ADD** | `(unique, 0x10000445, 4)` | `(stack, 0x4, 4), (const, 0xd, 4)` | Integer addition |
| 37 | `0x592b0c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x592b0c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x592b0c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000445, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x592b1c` | **INT_ADD** | `(unique, 0x10000449, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 41 | `0x592b1c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x592b1c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x592b1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000449, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x592b20` | **COPY** | `(unique, 0x10000439, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x592b20` | **COPY** | `(unique, 0x10000441, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x592b24` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x592b24` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x592b24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd4c, 4)` | `(unique, 0x10000435, 4), (unique, 0x10000439, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x592b24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd54, 4)` | `(unique, 0x1000043d, 4), (unique, 0x10000441, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x592b28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x592b30` | **CBRANCH** | `` | `(ram, 0x592b66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x592b32` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x592b39` | **CBRANCH** | `` | `(ram, 0x592b66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x592b48` | **INT_ADD** | `(unique, 0x10000455, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 55 | `0x592b48` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x592b48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000455, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x592b59` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x591680, 8), (stack, 0x8, 4), (stack, 0xc, 4), (re...` | Direct function call |
| 58 | `0x592b59` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x592b59` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x592b59` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x592b59` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x592b59` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x592b59` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x592b59` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x592b59` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x592b59` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x592b59` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x592b59` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x592b59` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x592b59` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x592b5e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x592b60` | **CBRANCH** | `` | `(ram, 0x5930e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x592b66` | **COPY** | `(stack, 0xfffffffffffffdf4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 74 | `0x592b66` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x592b66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x592b66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x592b66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x592b66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x592b66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x592b66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x592b66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x592b66` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x592b66` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x592b66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x592b66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x592b6d` | **COPY** | `(stack, 0xfffffffffffffdf8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x592b74` | **INT_ADD** | `(unique, 0x10000459, 4)` | `(stack, 0x4, 4), (const, 0x13, 4)` | Integer addition |
| 88 | `0x592b74` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x592b74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000459, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x592b77` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x592b7e` | **INT_EQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 92 | `0x592b7e` | **CBRANCH** | `` | `(ram, 0x592d26, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x592b84` | **INT2FLOAT** | `(unique, 0x1000012c, 4)` | `(stack, 0xfffffffffffffd4c, 4)` | P-code operation |
| | | | | | |
| 94 | `0x592b88` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x592b8f` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x592b96` | **FLOAT_MULT** | `(unique, 0x10000120, 4)` | `(unique, 0x1000012c, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 97 | `0x592b9c` | **FLOAT_SUB** | `(unique, 0x10000124, 4)` | `(const, 0x3f000000, 4), (unique, 0x10000120, 4)` | Floating-point subtraction |
| | | | | | |
| 98 | `0x592ba6` | **INT2FLOAT** | `(unique, 0x10000140, 4)` | `(stack, 0xfffffffffffffd54, 4)` | P-code operation |
| | | | | | |
| 99 | `0x592baa` | **FLOAT_MULT** | `(unique, 0x10000134, 4)` | `(unique, 0x10000140, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 100 | `0x592bb0` | **FLOAT_SUB** | `(unique, 0x10000138, 4)` | `(const, 0x3f000000, 4), (unique, 0x10000134, 4)` | Floating-point subtraction |
| | | | | | |
| 101 | `0x592bba` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x592bc1` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x592bc8` | **COPY** | `(stack, 0xfffffffffffffe84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x592bcf` | **COPY** | `(stack, 0xfffffffffffffe88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x592bdd` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 106 | `0x592bdd` | **COPY** | `(stack, 0xfffffffffffffffd, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x592be5` | **CALL** | `` | `(ram, 0x59ae70, 8)` | Direct function call |
| 108 | `0x592be5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x592be5` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x592be5` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x592be5` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x592be5` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x592be5` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x592be5` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x592be5` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x592be5` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x592be5` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x592be5` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x592be5` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x592be5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x592be5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x592be5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x592be5` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x592bfc` | **CALL** | `` | `(ram, 0x59af40, 8), (unique, 0x10000138, 4), (unique, 0x1...` | Direct function call |
| 125 | `0x592bfc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x592bfc` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x592bfc` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x592bfc` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x592bfc` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x592bfc` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x592bfc` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x592bfc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x592bfc` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x592bfc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x592bfc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x592bfc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x592bfc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x592bfc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x592bfc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x592bfc` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x592c08` | **CALL** | `` | `(ram, 0x59ae70, 8)` | Direct function call |
| 142 | `0x592c08` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x592c08` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x592c08` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x592c08` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x592c08` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x592c08` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x592c08` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x592c08` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x592c08` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x592c08` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x592c08` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x592c08` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x592c08` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x592c08` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x592c08` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x592c08` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x592c0d` | **INT_ADD** | `(unique, 0x1000045d, 4)` | `(stack, 0x4, 4), (const, 0x13, 4)` | Integer addition |
| 159 | `0x592c0d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x592c0d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 161 | `0x592c0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x592c12` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 163 | `0x592c15` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 164 | `0x592c15` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x592c15` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x592c15` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x592c15` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x592c15` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x592c15` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x592c15` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x592c15` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x592c15` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x592c15` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x592c15` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x592c15` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x592c15` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x592c15` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x592c15` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x592c15` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x592c21` | **INT2FLOAT** | `(unique, 0x10000170, 4)` | `(unique, 0x10000461, 4)` | P-code operation |
| 181 | `0x592c21` | **CAST** | `(unique, 0x10000461, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x592c2c` | **FLOAT_MULT** | `(unique, 0x1000016c, 4)` | `(unique, 0x10000170, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| | | | | | |
| 183 | `0x592c35` | **CALL** | `` | `(ram, 0x59b390, 8), (unique, 0x1000016c, 4)` | Direct function call |
| 184 | `0x592c35` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x592c35` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x592c35` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x592c35` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x592c35` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x592c35` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x592c35` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x592c35` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x592c35` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x592c35` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x592c35` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x592c35` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x592c35` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x592c35` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x592c35` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x592c35` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 200 | `0x592c41` | **CALL** | `` | `(ram, 0x59ae70, 8)` | Direct function call |
| 201 | `0x592c41` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x592c41` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x592c41` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x592c41` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x592c41` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x592c41` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x592c41` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x592c41` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x592c41` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x592c41` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x592c41` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x592c41` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x592c41` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x592c41` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x592c41` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x592c41` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x592c4a` | **FLOAT_NEG** | `(unique, 0x10000180, 4)` | `(unique, 0x10000124, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 218 | `0x592c59` | **FLOAT_NEG** | `(unique, 0x1000018c, 4)` | `(unique, 0x10000138, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 219 | `0x592c6c` | **CALL** | `` | `(ram, 0x59af40, 8), (unique, 0x1000018c, 4), (unique, 0x1...` | Direct function call |
| 220 | `0x592c6c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x592c6c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x592c6c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x592c6c` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x592c6c` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x592c6c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x592c6c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x592c6c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x592c6c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x592c6c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x592c6c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x592c6c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x592c6c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x592c6c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x592c6c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x592c6c` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 236 | `0x592c71` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 237 | `0x592c79` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 238 | `0x592c81` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 239 | `0x592c89` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59be30, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 240 | `0x592c89` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x592c89` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x592c89` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x592c89` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x592c89` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x592c89` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x592c89` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x592c89` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x592c89` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x592c89` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x592c89` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x592c89` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x592c89` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x592c89` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x592c89` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x592c89` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 256 | `0x592c8e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 257 | `0x592c97` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 258 | `0x592c9f` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x592ca7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59be30, 8), (unique, 0x7f00, 4), (register, 0x0, ...` | Direct function call |
| 260 | `0x592ca7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x592ca7` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x592ca7` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x592ca7` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x592ca7` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x592ca7` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x592ca7` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x592ca7` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x592ca7` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x592ca7` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x592ca7` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x592ca7` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x592ca7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x592ca7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x592ca7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x592ca7` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 276 | `0x592cb4` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x5, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 277 | `0x592cbc` | **CALL** | `` | `(ram, 0x59bbc0, 8), (register, 0x0, 4)` | Direct function call |
| 278 | `0x592cbc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x592cbc` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x592cbc` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x592cbc` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x592cbc` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x592cbc` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x592cbc` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x592cbc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x592cbc` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x592cbc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x592cbc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x592cbc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x592cbc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x592cbc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x592cbc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 293 | `0x592cc1` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 294 | `0x592cc1` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x592cd0` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 296 | `0x592cd0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x592cd0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x592cd0` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x592cd0` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x592cd0` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x592cd0` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x592cd0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x592cd0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x592cd0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x592cd0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x592cd0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x592cd0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x592cd0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x592cd0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x592cd0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x592cd0` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 312 | `0x592cdc` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x592ce4` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 314 | `0x592ce4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x592ce4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x592ce4` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x592ce4` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x592ce4` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x592ce4` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x592ce4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x592ce4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x592ce4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x592ce4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x592ce4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x592ce4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x592ce4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x592ce4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x592ce4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x592ce4` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 330 | `0x592cf0` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x592cf8` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 332 | `0x592cf8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x592cf8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x592cf8` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x592cf8` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x592cf8` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x592cf8` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x592cf8` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x592cf8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x592cf8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x592cf8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x592cf8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x592cf8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x592cf8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x592cf8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x592cf8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x592cf8` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 348 | `0x592d04` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 349 | `0x592d0c` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 350 | `0x592d0c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x592d0c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x592d0c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x592d0c` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x592d0c` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x592d0c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x592d0c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x592d0c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x592d0c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x592d0c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x592d0c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x592d0c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x592d0c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x592d0c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x592d0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x592d0c` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 366 | `0x592d18` | **INT_LEFT** | `(unique, 0x10000465, 4)` | `(unique, 0x100003f4, 4), (const, 0x8, 4)` | Left bit shift |
| 367 | `0x592d18` | **INT_ZEXT** | `(unique, 0x100003f4, 4)` | `(stack, 0xfffffffffffffff9, 3)` | Zero-extend integer to a larger bit-width |
| 368 | `0x592d18` | **CAST** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000465, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x592d1f` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 370 | `0x592d1f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x592d1f` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x592d1f` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x592d1f` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x592d1f` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x592d1f` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x592d1f` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x592d1f` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x592d1f` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x592d1f` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x592d1f` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x592d1f` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x592d1f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x592d1f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x592d1f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 385 | `0x592d24` | **BRANCH** | `` | `(ram, 0x592d2f, 1)` | Unconditional jump to target address |
| | | | | | |
| 386 | `0x592d2a` | **CALL** | `` | `(ram, 0x59ae70, 8)` | Direct function call |
| 387 | `0x592d2a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x592d2a` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x592d2a` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x592d2a` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x592d2a` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x592d2a` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x592d2a` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x592d2a` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x592d2a` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x592d2a` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x592d2a` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x592d2a` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x592d2a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x592d2a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x592d2a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 402 | `0x592d2f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x592d2f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd54, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffd54, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x592d2f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x592d2f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x592d2f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x592d2f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x592d2f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x592d2f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x592d2f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x592d2f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x592d2f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x592d2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x592d2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x592d2f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x592d2f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x592d2f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 418 | `0x592d30` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 419 | `0x592d3b` | **CALL** | `` | `(ram, 0x59c050, 8), (unique, 0x6600, 4), (const, 0x0, 4)` | Direct function call |
| 420 | `0x592d3b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x592d3b` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x592d3b` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x592d3b` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x592d3b` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x592d3b` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x592d3b` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x592d3b` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x592d3b` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x592d3b` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x592d3b` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x592d3b` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x592d3b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x592d3b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x592d3b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 435 | `0x592d40` | **COPY** | `(stack, 0xfffffffffffffda8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 436 | `0x592d44` | **COPY** | `(stack, 0xfffffffffffffdac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 437 | `0x592d48` | **COPY** | `(stack, 0xfffffffffffffe38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 438 | `0x592d4f` | **COPY** | `(stack, 0xfffffffffffffe3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 439 | `0x592d5a` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 440 | `0x592d5a` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 441 | `0x592d62` | **CALL** | `` | `(ram, 0x59ae70, 8)` | Direct function call |
| 442 | `0x592d62` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x592d62` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x592d62` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x592d62` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x592d62` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x592d62` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x592d62` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x592d62` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x592d62` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x592d62` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x592d62` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x592d62` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x592d62` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x592d62` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x592d62` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x592d62` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x592d62` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x592d62` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x592d62` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x592d62` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 462 | `0x592d67` | **INT2FLOAT** | `(unique, 0x100001f8, 4)` | `(stack, 0x14, 4)` | P-code operation |
| | | | | | |
| 463 | `0x592d73` | **FLOAT_MULT** | `(unique, 0x100001f4, 4)` | `(unique, 0x100001f8, 4), (const, 0x3fc90fdb, 4)` | Floating-point multiplication |
| | | | | | |
| 464 | `0x592d7c` | **CALL** | `` | `(ram, 0x59b390, 8), (unique, 0x100001f4, 4)` | Direct function call |
| 465 | `0x592d7c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x592d7c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x592d7c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x592d7c` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x592d7c` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x592d7c` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x592d7c` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x592d7c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x592d7c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x592d7c` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x592d7c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x592d7c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x592d7c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x592d7c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x592d7c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x592d7c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x592d7c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x592d7c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x592d7c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x592d7c` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 485 | `0x592d88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 486 | `0x592d8b` | **COPY** | `(stack, 0xfffffffffffffd48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 487 | `0x592d8f` | **COPY** | `(stack, 0xfffffffffffffd50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 488 | `0x592d93` | **CBRANCH** | `` | `(ram, 0x592d9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 489 | `0x592d95` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 490 | `0x592d9a` | **BRANCH** | `` | `(ram, 0x592dbf, 1)` | Unconditional jump to target address |
| | | | | | |
| 491 | `0x592d9c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 492 | `0x592d9f` | **CBRANCH** | `` | `(ram, 0x592db1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 493 | `0x592da5` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 494 | `0x592da6` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 495 | `0x592daf` | **BRANCH** | `` | `(ram, 0x592dbf, 1)` | Unconditional jump to target address |
| | | | | | |
| 496 | `0x592db1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 497 | `0x592db4` | **CBRANCH** | `` | `(ram, 0x592dbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 498 | `0x592dba` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 499 | `0x592dbf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd48, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (stack, 0xfffff...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x592dbf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (register, 0x8, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 501 | `0x592dc6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 502 | `0x592dc9` | **CBRANCH** | `` | `(ram, 0x592e29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 503 | `0x592dcb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 504 | `0x592dce` | **CBRANCH** | `` | `(ram, 0x592e29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 505 | `0x592dd0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 506 | `0x592dd2` | **CBRANCH** | `` | `(ram, 0x592eb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 507 | `0x592dd8` | **INT_ADD** | `(unique, 0x10000481, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 508 | `0x592dd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 509 | `0x592dd8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000481, 4)` | Type cast without changing bit representation |
| | | | | | |
| 510 | `0x592ddb` | **INT_ADD** | `(unique, 0x10000485, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 511 | `0x592ddb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 512 | `0x592ddb` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 513 | `0x592ddb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000485, 4)` | Type cast without changing bit representation |
| | | | | | |
| 514 | `0x592ddf` | **INT_ADD** | `(unique, 0x10000489, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 515 | `0x592ddf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 516 | `0x592ddf` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 517 | `0x592ddf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000489, 4)` | Type cast without changing bit representation |
| | | | | | |
| 518 | `0x592de3` | **INT_ADD** | `(unique, 0x1000048d, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 519 | `0x592de3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 520 | `0x592de3` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 521 | `0x592de3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x592deb` | **INT_2COMP** | `(register, 0x8, 4)` | `(register, 0x8, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 523 | `0x592ded` | **INT2FLOAT** | `(unique, 0x10000284, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 524 | `0x592df5` | **INT_2COMP** | `(unique, 0xa300, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 525 | `0x592df7` | **FLOAT_MULT** | `(unique, 0x1000022c, 4)` | `(unique, 0x10000284, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 526 | `0x592dfd` | **FLOAT_SUB** | `(unique, 0x10000230, 4)` | `(unique, 0x1000022c, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 527 | `0x592e04` | **INT2FLOAT** | `(unique, 0x100002f0, 4)` | `(unique, 0x10000491, 4)` | P-code operation |
| 528 | `0x592e04` | **CAST** | `(unique, 0x10000491, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 529 | `0x592e0c` | **FLOAT_MULT** | `(unique, 0x1000028c, 4)` | `(unique, 0x100002f0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 530 | `0x592e12` | **FLOAT_ADD** | `(unique, 0x10000290, 4)` | `(unique, 0x1000028c, 4), (unique, 0x100002ec, 4)` | Floating-point addition |
| 531 | `0x592e12` | **INT2FLOAT** | `(unique, 0x100002ec, 4)` | `(stack, 0xfffffffffffffd50, 4)` | P-code operation |
| | | | | | |
| 532 | `0x592e16` | **FLOAT_ADD** | `(unique, 0x10000294, 4)` | `(unique, 0x10000290, 4), (unique, 0x100002e8, 4)` | Floating-point addition |
| 533 | `0x592e16` | **INT2FLOAT** | `(unique, 0x100002e8, 4)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 534 | `0x592e1d` | **FLOAT_ADD** | `(unique, 0x100002a0, 4)` | `(unique, 0x100003e9, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 535 | `0x592e23` | **INT2FLOAT** | `(unique, 0x10000320, 4)` | `(unique, 0x10000495, 4)` | P-code operation |
| 536 | `0x592e23` | **CAST** | `(unique, 0x10000495, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 537 | `0x592e27` | **BRANCH** | `` | `(ram, 0x592e7a, 1)` | Unconditional jump to target address |
| | | | | | |
| 538 | `0x592e29` | **INT_ADD** | `(unique, 0x10000469, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 539 | `0x592e29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 540 | `0x592e29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000469, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x592e2c` | **INT_ADD** | `(unique, 0x1000046d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 542 | `0x592e2c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 543 | `0x592e2c` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 544 | `0x592e2c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 545 | `0x592e30` | **INT_ADD** | `(unique, 0x10000471, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 546 | `0x592e30` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 547 | `0x592e30` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 548 | `0x592e30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000471, 4)` | Type cast without changing bit representation |
| | | | | | |
| 549 | `0x592e34` | **INT_ADD** | `(unique, 0x10000475, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 550 | `0x592e34` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 551 | `0x592e34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000475, 4)` | Type cast without changing bit representation |
| | | | | | |
| 552 | `0x592e38` | **INT_2COMP** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 553 | `0x592e3e` | **INT_2COMP** | `(register, 0x8, 4)` | `(register, 0x8, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 554 | `0x592e40` | **INT2FLOAT** | `(unique, 0x1000027c, 4)` | `(unique, 0x10000479, 4)` | P-code operation |
| 555 | `0x592e40` | **CAST** | `(unique, 0x10000479, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x592e4a` | **FLOAT_MULT** | `(unique, 0x10000274, 4)` | `(unique, 0x1000027c, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 557 | `0x592e50` | **FLOAT_ADD** | `(unique, 0x1000026c, 4)` | `(unique, 0x10000274, 4), (stack, 0xc, 4)` | Floating-point addition |
| | | | | | |
| 558 | `0x592e57` | **INT2FLOAT** | `(unique, 0x100002e0, 4)` | `(unique, 0x1000047d, 4)` | P-code operation |
| 559 | `0x592e57` | **CAST** | `(unique, 0x1000047d, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x592e5f` | **FLOAT_MULT** | `(unique, 0x100002d8, 4)` | `(unique, 0x100002e0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 561 | `0x592e65` | **FLOAT_ADD** | `(unique, 0x100002d0, 4)` | `(unique, 0x100002d8, 4), (unique, 0x100002d4, 4)` | Floating-point addition |
| 562 | `0x592e65` | **INT2FLOAT** | `(unique, 0x100002d4, 4)` | `(stack, 0xfffffffffffffd50, 4)` | P-code operation |
| | | | | | |
| 563 | `0x592e69` | **FLOAT_ADD** | `(unique, 0x100002c8, 4)` | `(unique, 0x100002d0, 4), (unique, 0x100002cc, 4)` | Floating-point addition |
| 564 | `0x592e69` | **INT2FLOAT** | `(unique, 0x100002cc, 4)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 565 | `0x592e7a` | **MULTIEQUAL** | `(unique, 0x1000023c, 4)` | `(unique, 0x10000230, 4), (unique, 0x1000026c, 4)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x592e7a` | **FLOAT_MULT** | `(unique, 0x100002f8, 4)` | `(unique, 0x10000320, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 567 | `0x592e7a` | **MULTIEQUAL** | `(unique, 0x100003e9, 4)` | `(unique, 0x10000294, 4), (unique, 0x100002c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x592e7a` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 569 | `0x592e80` | **FLOAT_ADD** | `(unique, 0x100002fc, 4)` | `(unique, 0x100002f8, 4), (unique, 0x1000031c, 4)` | Floating-point addition |
| 570 | `0x592e80` | **INT2FLOAT** | `(unique, 0x1000031c, 4)` | `(stack, 0xfffffffffffffd48, 4)` | P-code operation |
| | | | | | |
| 571 | `0x592e84` | **FLOAT_ADD** | `(unique, 0x10000300, 4)` | `(unique, 0x100002fc, 4), (unique, 0x10000318, 4)` | Floating-point addition |
| 572 | `0x592e84` | **INT2FLOAT** | `(unique, 0x10000318, 4)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 573 | `0x592e8b` | **FLOAT_ADD** | `(unique, 0x10000304, 4)` | `(unique, 0x10000300, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 574 | `0x592e95` | **FLOAT_ADD** | `(unique, 0x1000030c, 4)` | `(stack, 0xfffffffffffffd98, 4), (unique, 0x10000304, 4)` | Floating-point addition |
| | | | | | |
| 575 | `0x592ea1` | **FLOAT_ADD** | `(unique, 0x100002b4, 4)` | `(stack, 0xfffffffffffffd9c, 4), (unique, 0x100002a0, 4)` | Floating-point addition |
| | | | | | |
| 576 | `0x592ead` | **FLOAT_ADD** | `(unique, 0x1000025c, 4)` | `(stack, 0xfffffffffffffda0, 4), (unique, 0x1000023c, 4)` | Floating-point addition |
| | | | | | |
| 577 | `0x592eb5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (unique, 0x1000030c, 4)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x592eb5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (unique, 0x100002b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x592eb5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (unique, 0x1000025c, 4)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x592eb5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffd68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 581 | `0x592eba` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 582 | `0x592ec2` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 583 | `0x592eca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59be30, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 584 | `0x592eca` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x592eca` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x592eca` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x592eca` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x592eca` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x592eca` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x592eca` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x592eca` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x592eca` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x592eca` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x592eca` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x592eca` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x592eca` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x592eca` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x592eca` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x592eca` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x592eca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x592eca` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x592eca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x592eca` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 604 | `0x592ecf` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffdb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 605 | `0x592ed8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 606 | `0x592ee0` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x9, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 607 | `0x592ee8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59be30, 8), (unique, 0x7f00, 4), (register, 0x0, ...` | Direct function call |
| 608 | `0x592ee8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x592ee8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x592ee8` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x592ee8` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x592ee8` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x592ee8` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x592ee8` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x592ee8` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x592ee8` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x592ee8` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x592ee8` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x592ee8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x592ee8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x592ee8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x592ee8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x592ee8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x592ee8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x592ee8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x592ee8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x592ee8` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 628 | `0x592ef8` | **PIECE** | `(unique, 0x10000499, 4)` | `(stack, 0xfffffffffffffff9, 3), (const, 0xa, 1)` | Concatenate two values into a larger one |
| 629 | `0x592ef8` | **CAST** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000499, 4)` | Type cast without changing bit representation |
| | | | | | |
| 630 | `0x592f00` | **CALL** | `` | `(ram, 0x59bbc0, 8), (register, 0x0, 4)` | Direct function call |
| 631 | `0x592f00` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x592f00` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x592f00` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x592f00` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x592f00` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x592f00` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x592f00` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x592f00` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x592f00` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x592f00` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x592f00` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x592f00` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x592f00` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x592f00` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x592f00` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x592f00` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x592f00` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x592f00` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x592f00` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 650 | `0x592f0c` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 651 | `0x592f0c` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x9, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 652 | `0x592f14` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 653 | `0x592f14` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x592f14` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x592f14` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x592f14` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x592f14` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x592f14` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x592f14` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x592f14` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x592f14` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x592f14` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x592f14` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x592f14` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x592f14` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x592f14` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x592f14` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x592f14` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x592f14` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x592f14` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x592f14` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x592f14` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 673 | `0x592f20` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 674 | `0x592f28` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 675 | `0x592f28` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x592f28` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x592f28` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x592f28` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x592f28` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x592f28` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x592f28` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x592f28` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x592f28` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x592f28` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x592f28` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x592f28` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x592f28` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x592f28` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x592f28` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x592f28` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x592f28` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x592f28` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x592f28` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x592f28` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 695 | `0x592f32` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a8e70, 8)` | Direct function call |
| 696 | `0x592f32` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x592f32` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x592f32` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x592f32` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x592f32` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x592f32` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x592f32` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x592f32` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x592f32` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x592f32` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x592f32` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x592f32` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x592f32` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x592f32` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x592f32` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x592f32` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x592f32` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x592f32` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x592f32` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x592f32` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 716 | `0x592f39` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 717 | `0x592f3b` | **CBRANCH** | `` | `(ram, 0x593096, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 718 | `0x592f43` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x404090, 8), (const, 0x38, 4)` | Direct function call |
| 719 | `0x592f43` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x592f43` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x592f43` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x592f43` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x592f43` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x592f43` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x592f43` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x592f43` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x592f43` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x592f43` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x592f43` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x592f43` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x592f43` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x592f43` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x592f43` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x592f43` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x592f43` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x592f43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x592f43` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x592f43` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 739 | `0x592f4f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 740 | `0x592f51` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 741 | `0x592f59` | **CBRANCH** | `` | `(ram, 0x592f64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 742 | `0x592f5d` | **CALL** | `(unique, 0x1000049d, 4)` | `(ram, 0x403e00, 8)` | Direct function call |
| 743 | `0x592f5d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x592f5d` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x592f5d` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x592f5d` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x592f5d` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x592f5d` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x592f5d` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x592f5d` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x592f5d` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x592f5d` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x592f5d` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x592f5d` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x592f5d` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x592f5d` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x592f5d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x592f5d` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x592f5d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x592f5d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x592f5d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x592f5d` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x592f5d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000049d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 764 | `0x592f62` | **BRANCH** | `` | `(ram, 0x592f66, 1)` | Unconditional jump to target address |
| | | | | | |
| 765 | `0x592f64` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 766 | `0x592f66` | **INT_ADD** | `(unique, 0x100004a1, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 767 | `0x592f66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 768 | `0x592f66` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x592f66` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x592f66` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x592f66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x592f66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x592f66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x592f66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x592f66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)