# P-code Listing: `FUN_004b3440`

> **Function:** `FUN_004b3440` | **Entry:** `0x4b3440` | **Total ops:** 116

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00608a40` | `0x608a40` | — | [method.md](../FUN_00608a40_0x608a40/method.md) | No |
| `FUN_0056e230` | `0x56e230` | — | [method.md](../FUN_0056e230_0x56e230/method.md) | No |
| `FUN_00562410` | `0x562410` | — | [method.md](../FUN_00562410_0x562410/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| char | char | — |
| byte | byte | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b3440` | **COPY** | `(unique, 0x1000011d, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4b3443` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x4b3445` | **INT_ADD** | `(unique, 0x10000121, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 3 | `0x4b3445` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x4b3445` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 5 | `0x4b3445` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4b3448` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x4b344a` | **CBRANCH** | `` | `(ram, 0x4b3599, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4b3450` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x4b3450` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x4b3453` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x4b3455` | **CBRANCH** | `` | `(ram, 0x4b3599, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4b3460` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(stack, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 13 | `0x4b3460` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x4b3460` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4b3467` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x608a40, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 16 | `0x4b346c` | **INT_ZEXT** | `(stack, 0x4, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 17 | `0x4b3470` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x4b3470` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x4b3479` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 20 | `0x4b3479` | **CBRANCH** | `` | `(ram, 0x4b34d8, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4b347b` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(unique, 0x1000011d, 4), (const, 0x598, 4)` | Integer addition |
| 22 | `0x4b347b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x4b347b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4b3481` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x4b3481` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x4b3484` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x4b3487` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 28 | `0x4b3487` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x4b3487` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4b348a` | **CBRANCH** | `` | `(ram, 0x4b34b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x4b348c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x4b348e` | **CBRANCH** | `` | `(ram, 0x4b34a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x4b3496` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 34 | `0x4b349a` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x4b349c` | **BRANCH** | `` | `(ram, 0x4b3587, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x4b34a7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 37 | `0x4b34ab` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x4b34ad` | **BRANCH** | `` | `(ram, 0x4b3587, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x4b34b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x4b34b4` | **CBRANCH** | `` | `(ram, 0x4b34c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x4b34bc` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 42 | `0x4b34c0` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x4b34c2` | **BRANCH** | `` | `(ram, 0x4b3587, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x4b34cd` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 45 | `0x4b34d1` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x4b34d3` | **BRANCH** | `` | `(ram, 0x4b3587, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x4b34db` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x29, 4)` | Signed integer less-than (<) |
| 48 | `0x4b34db` | **CBRANCH** | `` | `(ram, 0x4b3541, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x4b34dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x29, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x4b34e0` | **CBRANCH** | `` | `(ram, 0x4b3541, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x4b34e2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x31, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x4b34e5` | **CBRANCH** | `` | `(ram, 0x4b34f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x4b34e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x32, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x4b34ea` | **CBRANCH** | `` | `(ram, 0x4b3598, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x4b34f0` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(unique, 0x1000011d, 4), (const, 0x598, 4)` | Integer addition |
| 56 | `0x4b34f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 57 | `0x4b34f0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x4b34f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x4b34f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x4b34f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x4b34fc` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 62 | `0x4b34fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x4b34fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x4b34ff` | **CBRANCH** | `` | `(ram, 0x4b3521, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x4b3501` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x4b3503` | **CBRANCH** | `` | `(ram, 0x4b3513, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x4b350b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 68 | `0x4b350f` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x4b3511` | **BRANCH** | `` | `(ram, 0x4b3587, 1)` | Unconditional jump to target address |
| | | | | | |
| 70 | `0x4b3519` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 71 | `0x4b351d` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x4b351f` | **BRANCH** | `` | `(ram, 0x4b3587, 1)` | Unconditional jump to target address |
| | | | | | |
| 73 | `0x4b3521` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x4b3523` | **CBRANCH** | `` | `(ram, 0x4b3533, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x4b352b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 76 | `0x4b352f` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x4b3531` | **BRANCH** | `` | `(ram, 0x4b3587, 1)` | Unconditional jump to target address |
| | | | | | |
| 78 | `0x4b3539` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 79 | `0x4b353d` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x4b353f` | **BRANCH** | `` | `(ram, 0x4b3587, 1)` | Unconditional jump to target address |
| | | | | | |
| 81 | `0x4b3541` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(unique, 0x1000011d, 4), (const, 0x598, 4)` | Integer addition |
| 82 | `0x4b3541` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 83 | `0x4b3541` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x4b3547` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x4b3547` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x4b354a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x4b354d` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 88 | `0x4b354d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x4b354d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x4b3550` | **CBRANCH** | `` | `(ram, 0x4b3572, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x4b3552` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x4b3554` | **CBRANCH** | `` | `(ram, 0x4b3564, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x4b355c` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 94 | `0x4b3560` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x4b3562` | **BRANCH** | `` | `(ram, 0x4b3587, 1)` | Unconditional jump to target address |
| | | | | | |
| 96 | `0x4b356a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 97 | `0x4b356e` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x4b3570` | **BRANCH** | `` | `(ram, 0x4b3587, 1)` | Unconditional jump to target address |
| | | | | | |
| 99 | `0x4b3572` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x4b3574` | **CBRANCH** | `` | `(ram, 0x4b357b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x4b3576` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 102 | `0x4b3579` | **BRANCH** | `` | `(ram, 0x4b357e, 1)` | Unconditional jump to target address |
| | | | | | |
| 103 | `0x4b357b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 104 | `0x4b357e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x4b3585` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x4b3587` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x4b3587` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4), (register, 0x0, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x4b3589` | **CALL** | `` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4), (stack, 0xfff...` | Direct function call |
| 109 | `0x4b3589` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4b3589` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4b3589` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000011d, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4b3589` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0x4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x4b3593` | **CALL** | `` | `(ram, 0x562410, 8), (stack, 0xffffffffffffffe8, 4), (stac...` | Direct function call |
| | | | | | |
| 114 | `0x4b359a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 115 | `0x4b359a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |