# P-code Listing: `FUN_0043a0b6`

> **Function:** `FUN_0043a0b6` | **Entry:** `0x43a0b6` | **Total ops:** 549

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `thunk_FUN_0040ea15` | `0x40ea10` | — | [method.md](../thunk_FUN_0040ea15_0x40ea10/method.md) | No |
| `FUN_00409c10` | `0x409c10` | — | [method.md](../FUN_00409c10_0x409c10/method.md) | No |
| `FUN_00409c70` | `0x409c70` | — | [method.md](../FUN_00409c70_0x409c70/method.md) | No |
| `FUN_006e2d50` | `0x6e2d50` | — | [method.md](../FUN_006e2d50_0x6e2d50/method.md) | No |
| `FUN_006c8d60` | `0x6c8d60` | — | [method.md](../FUN_006c8d60_0x6c8d60/method.md) | No |
| `FUN_006ce370` | `0x6ce370` | — | [method.md](../FUN_006ce370_0x6ce370/method.md) | No |
| `FUN_006c4190` | `0x6c4190` | — | [method.md](../FUN_006c4190_0x6c4190/method.md) | No |
| `FUN_006c8e20` | `0x6c8e20` | — | [method.md](../FUN_006c8e20_0x6c8e20/method.md) | No |
| `FUN_006bf430` | `0x6bf430` | — | [method.md](../FUN_006bf430_0x6bf430/method.md) | No |
| `FUN_006bf820` | `0x6bf820` | — | [method.md](../FUN_006bf820_0x6bf820/method.md) | No |
| `FUN_006d03a0` | `0x6d03a0` | — | [method.md](../FUN_006d03a0_0x6d03a0/method.md) | No |
| `FUN_006f2940` | `0x6f2940` | — | [method.md](../FUN_006f2940_0x6f2940/method.md) | No |
| `FUN_006b0a90` | `0x6b0a90` | — | [method.md](../FUN_006b0a90_0x6b0a90/method.md) | No |
| `FUN_004241c0` | `0x4241c0` | — | [method.md](../FUN_004241c0_0x4241c0/method.md) | No |
| `FUN_00439a80` | `0x439a80` | — | [method.md](../FUN_00439a80_0x439a80/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |
| `FUN_00486b00` | `0x486b00` | — | [method.md](../FUN_00486b00_0x486b00/method.md) | No |
| `FUN_006beeb0` | `0x6beeb0` | — | [method.md](../FUN_006beeb0_0x6beeb0/method.md) | No |
| `thunk_FUN_00401c57` | `0x6af420` | — | [method.md](../thunk_FUN_00401c57_0x6af420/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| int | int | — |
| float * | float | — |
| byte | byte | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43a0b6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x43a0b8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8375f3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x43a0bd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x43a0cd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 4 | `0x43a0cd` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x43a0cd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x43a0cd` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x43a0cd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(register, 0x10, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x43a0cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000298, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x43a0cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x43a0cd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x43a0cd` | **COPY** | `(unique, 0x10000298, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x43a0d2` | **INT_ADD** | `(unique, 0x1000029c, 4)` | `(register, 0x0, 4), (const, 0x2f, 4)` | Integer addition |
| 13 | `0x43a0d2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x43a0d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x43a0d8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x43a0da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x43a0dc` | **CBRANCH** | `` | `(ram, 0x43a45f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x43a0e8` | **INT_ADD** | `(unique, 0x100002a0, 4)` | `(ram, 0xb74494, 4), (const, 0x8, 4)` | Integer addition |
| 19 | `0x43a0e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x43a0e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x43a0ed` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x43a0f1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 23 | `0x43a0f1` | **CBRANCH** | `` | `(ram, 0x43a11b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x43a0f3` | **INT_ADD** | `(unique, 0x100002a4, 4)` | `(ram, 0xb74494, 4), (const, 0x4, 4)` | Integer addition |
| 25 | `0x43a0f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x43a0f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x43a0f6` | **INT_ADD** | `(unique, 0x100002a8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 28 | `0x43a0f6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 29 | `0x43a0f6` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 30 | `0x43a0f6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x43a0f6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x43a0f6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x43a0fa` | **CBRANCH** | `` | `(ram, 0x43a0fd, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x43a0fc` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 35 | `0x43a0fd` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 36 | `0x43a0fd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x43a100` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 38 | `0x43a100` | **CBRANCH** | `` | `(ram, 0x43a0f6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x43a105` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x32, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 40 | `0x43a105` | **CBRANCH** | `` | `(ram, 0x43a11b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x43a109` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x43a110` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x43a11a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 44 | `0x43a11a` | **COPY** | `(ram, 0x614, 1)` | `(ram, 0x614, 1)` | Direct copy/assignment of a value |
| 45 | `0x43a11a` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 46 | `0x43a11a` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 47 | `0x43a11a` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x43a125` | **INT_MULT** | `(register, 0x14, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 49 | `0x43a128` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000263, 4), (register, 0x14, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 50 | `0x43a128` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x43a128` | **PTRSUB** | `(unique, 0x10000263, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x43a130` | **CALL** | `` | `(ram, 0x4087e0, 8), (stack, 0x4, 4), (const, 0x2, 4)` | Direct function call |
| 53 | `0x43a130` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x43a130` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x43a130` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x43a130` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x43a130` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x43a130` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x43a130` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x43a137` | **CALL** | `` | `(ram, 0x40ea10, 8), (const, 0x0, 4)` | Direct function call |
| 61 | `0x43a137` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x43a137` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x43a137` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x43a137` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x43a137` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x43a137` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x43a137` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x43a13c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000267, 4), (register, 0x14, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 69 | `0x43a13c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x43a13c` | **PTRSUB** | `(unique, 0x10000267, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 71 | `0x43a145` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x43a148` | **CBRANCH** | `` | `(ram, 0x43a45b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x43a14e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 74 | `0x43a14e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x43a151` | **CBRANCH** | `` | `(ram, 0x43a162, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x43a154` | **CALL** | `` | `(ram, 0x409c10, 8), (stack, 0x4, 4)` | Direct function call |
| 77 | `0x43a154` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x43a154` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x43a154` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x43a154` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x43a154` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x43a154` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x43a154` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x43a15a` | **CALL** | `` | `(ram, 0x409c70, 8), (stack, 0x4, 4)` | Direct function call |
| 85 | `0x43a15a` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x43a15a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x43a15a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x43a15a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x43a15a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x43a15a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x43a15a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x43a162` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 93 | `0x43a162` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x43a162` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x43a162` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x43a162` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x43a162` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x43a162` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x43a162` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x43a162` | **PTRSUB** | `(unique, 0x1000026b, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x43a162` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000026b, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x43a169` | **INT_ADD** | `(unique, 0x100002ac, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 103 | `0x43a169` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x43a169` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x43a17b` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 106 | `0x43a187` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0x99c, 4)` | Direct function call |
| 107 | `0x43a187` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x43a187` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x43a187` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x43a187` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x43a187` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x43a187` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x43a187` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x43a193` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 115 | `0x43a195` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x43a19d` | **CBRANCH** | `` | `(ram, 0x43a32d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x43a1a8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c8d60, 8), (stack, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 118 | `0x43a1a8` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x43a1a8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x43a1a8` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x43a1a8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x43a1a8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x43a1a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x43a1a8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x43a1ad` | **BRANCH** | `` | `(ram, 0x43a32f, 1)` | Unconditional jump to target address |
| | | | | | |
| 126 | `0x43a1b7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0x9bc, 4)` | Direct function call |
| 127 | `0x43a1b7` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x43a1b7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x43a1b7` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x43a1b7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x43a1b7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x43a1b7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x43a1b7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x43a1c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 135 | `0x43a1c5` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x43a1cd` | **CBRANCH** | `` | `(ram, 0x43a32d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x43a1d8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6ce370, 8), (stack, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 138 | `0x43a1d8` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x43a1d8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x43a1d8` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x43a1d8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x43a1d8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x43a1d8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x43a1d8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x43a1dd` | **BRANCH** | `` | `(ram, 0x43a32f, 1)` | Unconditional jump to target address |
| | | | | | |
| 146 | `0x43a1e7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0xa18, 4)` | Direct function call |
| 147 | `0x43a1e7` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x43a1e7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x43a1e7` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x43a1e7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x43a1e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x43a1e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x43a1e7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x43a1f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 155 | `0x43a1f5` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x43a1fd` | **CBRANCH** | `` | `(ram, 0x43a32d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x43a208` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c4190, 8), (stack, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 158 | `0x43a208` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x43a208` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x43a208` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x43a208` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x43a208` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x43a208` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x43a208` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x43a20d` | **BRANCH** | `` | `(ram, 0x43a32f, 1)` | Unconditional jump to target address |
| | | | | | |
| 166 | `0x43a217` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0xa04, 4)` | Direct function call |
| 167 | `0x43a217` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x43a217` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x43a217` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x43a217` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x43a217` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x43a217` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x43a217` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x43a223` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 175 | `0x43a225` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x43a22d` | **CBRANCH** | `` | `(ram, 0x43a32d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x43a238` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c8e20, 8), (stack, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 178 | `0x43a238` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x43a238` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x43a238` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x43a238` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x43a238` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x43a238` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x43a238` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x43a23d` | **BRANCH** | `` | `(ram, 0x43a32f, 1)` | Unconditional jump to target address |
| | | | | | |
| 186 | `0x43a247` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0x814, 4)` | Direct function call |
| 187 | `0x43a247` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x43a247` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x43a247` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x43a247` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x43a247` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x43a247` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x43a247` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x43a253` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 195 | `0x43a255` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x43a25d` | **CBRANCH** | `` | `(ram, 0x43a2a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x43a264` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6bf430, 8), (stack, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 198 | `0x43a264` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x43a264` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x43a264` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x43a264` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x43a264` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x43a264` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x43a264` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x43a269` | **INT_ADD** | `(unique, 0x100002b4, 4)` | `(register, 0x0, 4), (const, 0x614, 4)` | Integer addition |
| 206 | `0x43a269` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 207 | `0x43a269` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x10, 1)` | Bitwise OR |
| 208 | `0x43a269` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 209 | `0x43a269` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x43a269` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x43a269` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x43a269` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x43a269` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x43a26f` | **BRANCH** | `` | `(ram, 0x43a32f, 1)` | Unconditional jump to target address |
| | | | | | |
| 215 | `0x43a279` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0x838, 4)` | Direct function call |
| 216 | `0x43a279` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x43a279` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x43a279` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x43a279` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x43a279` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x43a279` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x43a279` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x43a285` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 224 | `0x43a287` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x43a28f` | **CBRANCH** | `` | `(ram, 0x43a2a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x43a296` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6bf820, 8), (stack, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 227 | `0x43a296` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x43a296` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x43a296` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x43a296` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x43a296` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x43a296` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x43a296` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 234 | `0x43a29b` | **INT_ADD** | `(unique, 0x100002b0, 4)` | `(register, 0x0, 4), (const, 0x614, 4)` | Integer addition |
| 235 | `0x43a29b` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 236 | `0x43a29b` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x10, 1)` | Bitwise OR |
| 237 | `0x43a29b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 238 | `0x43a29b` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x43a29b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x43a29b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x43a29b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x43a29b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x43a2a1` | **BRANCH** | `` | `(ram, 0x43a32f, 1)` | Unconditional jump to target address |
| | | | | | |
| 244 | `0x43a2a6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 245 | `0x43a2a6` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x43a2a6` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x43a2a6` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x43a2a6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x43a2a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x43a2a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 251 | `0x43a2a8` | **INT_OR** | `(unique, 0xa100, 1)` | `(ram, 0x614, 1), (const, 0x10, 1)` | Bitwise OR |
| | | | | | |
| 252 | `0x43a2ae` | **BRANCH** | `` | `(ram, 0x43a32f, 1)` | Unconditional jump to target address |
| | | | | | |
| 253 | `0x43a2b5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0x9f4, 4)` | Direct function call |
| 254 | `0x43a2b5` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x43a2b5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x43a2b5` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x43a2b5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x43a2b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x43a2b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x43a2b5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 261 | `0x43a2c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 262 | `0x43a2c3` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 263 | `0x43a2cb` | **CBRANCH** | `` | `(ram, 0x43a32d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x43a2d2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d03a0, 8), (stack, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 265 | `0x43a2d2` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x43a2d2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x43a2d2` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x43a2d2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x43a2d2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x43a2d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x43a2d2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x43a2d7` | **BRANCH** | `` | `(ram, 0x43a32f, 1)` | Unconditional jump to target address |
| | | | | | |
| 273 | `0x43a2de` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0x7e8, 4)` | Direct function call |
| 274 | `0x43a2de` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x43a2de` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x43a2de` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x43a2de` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x43a2de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x43a2de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x43a2de` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 281 | `0x43a2ea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 282 | `0x43a2ec` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 283 | `0x43a2f4` | **CBRANCH** | `` | `(ram, 0x43a32d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 284 | `0x43a2fb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6f2940, 8), (stack, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 285 | `0x43a2fb` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x43a2fb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x43a2fb` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x43a2fb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x43a2fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x43a2fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x43a2fb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 292 | `0x43a300` | **BRANCH** | `` | `(ram, 0x43a32f, 1)` | Unconditional jump to target address |
| | | | | | |
| 293 | `0x43a307` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0x988, 4)` | Direct function call |
| 294 | `0x43a307` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x43a307` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x43a307` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x43a307` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x43a307` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x43a307` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x43a307` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 301 | `0x43a313` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 302 | `0x43a315` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x43a31d` | **CBRANCH** | `` | `(ram, 0x43a32d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x43a326` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6b0a90, 8), (stack, 0x4, 4), (const, 0x1, 4), (co...` | Direct function call |
| 305 | `0x43a326` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x43a326` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x43a326` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x43a326` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x43a326` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x43a326` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x43a326` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 312 | `0x43a32b` | **BRANCH** | `` | `(ram, 0x43a32f, 1)` | Unconditional jump to target address |
| | | | | | |
| 313 | `0x43a32d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 314 | `0x43a32d` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1), (ram, 0x614, 1), (ram, ...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x43a32d` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x43a32d` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x43a32d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x43a32d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x43a32d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 320 | `0x43a32f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x43a32f` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1), (ram, 0x614, 1), (ram, ...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x43a32f` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x43a32f` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x43a32f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x43a32f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x43a32f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 327 | `0x43a331` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 328 | `0x43a333` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x43a33b` | **CBRANCH** | `` | `(ram, 0x43a45b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x43a341` | **INT_ADD** | `(unique, 0x100002b8, 4)` | `(register, 0x0, 4), (const, 0x22, 4)` | Integer addition |
| 331 | `0x43a341` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 332 | `0x43a341` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 333 | `0x43a341` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x43a345` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 335 | `0x43a345` | **PTRSUB** | `(unique, 0x1000026f, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 336 | `0x43a345` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000026f, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 337 | `0x43a34c` | **INT_ADD** | `(unique, 0x100002bc, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 338 | `0x43a34c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x43a34c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x43a34f` | **INT_ADD** | `(unique, 0x100002c0, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 341 | `0x43a34f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 342 | `0x43a34f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x43a358` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 344 | `0x43a358` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x43a358` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x43a358` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x43a358` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x43a358` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x43a358` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x43a358` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 351 | `0x43a35d` | **INT_ADD** | `(unique, 0x100002c4, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 352 | `0x43a35d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 353 | `0x43a35d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x43a363` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 355 | `0x43a365` | **CBRANCH** | `` | `(ram, 0x43a36c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x43a367` | **INT_ADD** | `(unique, 0x100002cc, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 357 | `0x43a367` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x43a36a` | **BRANCH** | `` | `(ram, 0x43a36f, 1)` | Unconditional jump to target address |
| | | | | | |
| 359 | `0x43a36c` | **INT_ADD** | `(unique, 0x100002c8, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 360 | `0x43a36c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x43a36f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 362 | `0x43a36f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 363 | `0x43a375` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 364 | `0x43a375` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 365 | `0x43a37c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 366 | `0x43a37c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 367 | `0x43a385` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 368 | `0x43a385` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x43a385` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x43a385` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x43a385` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x43a385` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x43a385` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x43a385` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x43a385` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x43a385` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x43a385` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 378 | `0x43a38e` | **FLOAT_ADD** | `(unique, 0x10000239, 4)` | `(unique, 0x17200, 4), (ram, 0x858ca0, 4)` | Floating-point addition |
| | | | | | |
| 379 | `0x43a394` | **INT_ADD** | `(unique, 0x100002d0, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 380 | `0x43a394` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 381 | `0x43a394` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x43a397` | **INT_ADD** | `(unique, 0x100002d4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 383 | `0x43a397` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x43a39e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 385 | `0x43a39e` | **FLOAT_MULT** | `(unique, 0x1000023d, 4)` | `(unique, 0x10000239, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 386 | `0x43a3a0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 387 | `0x43a3a7` | **INT_ADD** | `(unique, 0x100002d8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 388 | `0x43a3a7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 389 | `0x43a3a7` | **FLOAT_MULT** | `(unique, 0x10000241, 4)` | `(unique, 0x10000239, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 390 | `0x43a3a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x43a3b2` | **INT_ADD** | `(unique, 0x100002dc, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 392 | `0x43a3b2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 393 | `0x43a3b2` | **FLOAT_MULT** | `(unique, 0x10000245, 4)` | `(unique, 0x10000239, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 394 | `0x43a3b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x43a3b9` | **FLOAT_ADD** | `(unique, 0x10000251, 4)` | `(unique, 0x1000023d, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point addition |
| | | | | | |
| 396 | `0x43a3c5` | **FLOAT_ADD** | `(unique, 0x100001ce, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x10000241, 4)` | Floating-point addition |
| | | | | | |
| 397 | `0x43a3d1` | **FLOAT_ADD** | `(unique, 0x100001da, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x10000245, 4)` | Floating-point addition |
| | | | | | |
| 398 | `0x43a3d9` | **CALL** | `` | `(ram, 0x4241c0, 8), (unique, 0x7600, 4)` | Direct function call |
| 399 | `0x43a3d9` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x43a3d9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x43a3d9` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x43a3d9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x43a3d9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000251, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x43a3d9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100001ce, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x43a3d9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100001da, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x43a3d9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000241, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x43a3d9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000245, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x43a3d9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x43a3d9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x43a3d9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 411 | `0x43a3e0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 412 | `0x43a3e0` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x43a3e0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x43a3e0` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x43a3e0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x43a3e0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x43a3e0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x43a3e0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x43a3e0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x43a3e0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x43a3e0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x43a3e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x43a3e0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 424 | `0x43a3e5` | **INT_ADD** | `(unique, 0x100002e0, 4)` | `(register, 0x0, 4), (const, 0x558, 4)` | Integer addition |
| 425 | `0x43a3e5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 426 | `0x43a3e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x43a3eb` | **FLOAT_ADD** | `(unique, 0x100001f2, 4)` | `(unique, 0xa900, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| | | | | | |
| 428 | `0x43a3fa` | **CALL** | `` | `(ram, 0x439a80, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 429 | `0x43a3fa` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x43a3fa` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x43a3fa` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x43a3fa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x43a3fa` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x43a3fa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x43a3fa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x43a3fa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x43a3fa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x43a3fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x43a3fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x43a3fa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 441 | `0x43a3ff` | **INT_ADD** | `(unique, 0x100002e4, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 442 | `0x43a3ff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 443 | `0x43a3ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x43a402` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 445 | `0x43a405` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x20, 1)` | Bitwise OR |
| | | | | | |
| 446 | `0x43a409` | **INT_ADD** | `(unique, 0x100002e8, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 447 | `0x43a409` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 448 | `0x43a409` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x43a409` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x43a409` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x43a409` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x43a409` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x43a40c` | **INT_ADD** | `(unique, 0x100002ec, 4)` | `(register, 0x0, 4), (const, 0x4f8, 4)` | Integer addition |
| 454 | `0x43a40c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 455 | `0x43a40c` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x43a40c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x43a40c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x43a40c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x43a40c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x43a416` | **CALL** | `` | `(ram, 0x563220, 8), (register, 0x0, 4)` | Direct function call |
| 461 | `0x43a416` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x43a416` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x43a416` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x43a416` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x43a416` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x43a416` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x43a416` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x43a416` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x43a416` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x43a416` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x43a416` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x43a416` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 473 | `0x43a41b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 474 | `0x43a421` | **CALL** | `` | `(ram, 0x486b00, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 475 | `0x43a421` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x43a421` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x43a421` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x43a421` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x43a421` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x43a421` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x43a421` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x43a421` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x43a421` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x43a421` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x43a421` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x43a421` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 487 | `0x43a426` | **INT_ADD** | `(unique, 0x100002f0, 4)` | `(register, 0x0, 4), (const, 0x590, 4)` | Integer addition |
| 488 | `0x43a426` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 489 | `0x43a426` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 490 | `0x43a42f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 491 | `0x43a432` | **CBRANCH** | `` | `(ram, 0x43a44f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 492 | `0x43a436` | **CALL** | `` | `(ram, 0x6beeb0, 8)` | Direct function call |
| 493 | `0x43a436` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x43a436` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x43a436` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x43a436` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x43a436` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x43a436` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x43a436` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x43a436` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x43a436` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x43a436` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x43a436` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x43a436` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 505 | `0x43a43d` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 506 | `0x43a444` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 507 | `0x43a44e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 508 | `0x43a44e` | **COPY** | `(ram, 0x614, 1)` | `(ram, 0x614, 1)` | Direct copy/assignment of a value |
| 509 | `0x43a44e` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 510 | `0x43a44e` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 511 | `0x43a44e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 512 | `0x43a44f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 513 | `0x43a452` | **CBRANCH** | `` | `(ram, 0x43a45b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 514 | `0x43a456` | **CALL** | `` | `(ram, 0x6af420, 8)` | Direct function call |
| 515 | `0x43a456` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x43a456` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x43a456` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x43a456` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x43a456` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x43a456` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x43a456` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x43a456` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x43a456` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x43a456` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x43a456` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x43a456` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 527 | `0x43a45f` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1), (ram, 0x614, 1)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x43a45f` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x43a45f` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x43a45f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x43a45f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 532 | `0x43a45f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 533 | `0x43a464` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 534 | `0x43a46e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 535 | `0x43a46e` | **COPY** | `(ram, 0x614, 1)` | `(ram, 0x614, 1)` | Direct copy/assignment of a value |
| 536 | `0x43a46e` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 537 | `0x43a46e` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 538 | `0x43a46e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 539 | `0x43a46e` | **COPY** | `(ram, 0x614, 1)` | `(ram, 0x614, 1)` | Direct copy/assignment of a value |
| 540 | `0x43a46e` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 541 | `0x43a46e` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 542 | `0x43a46e` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 543 | `0x43a46e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 544 | `0x43a46e` | **COPY** | `(ram, 0x614, 1)` | `(ram, 0x614, 1)` | Direct copy/assignment of a value |
| 545 | `0x43a46e` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 546 | `0x43a46e` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 547 | `0x43a46e` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 548 | `0x43a46e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |