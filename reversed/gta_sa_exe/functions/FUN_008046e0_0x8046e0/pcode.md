# P-code Listing: `FUN_008046e0`

> **Function:** `FUN_008046e0` | **Entry:** `0x8046e0` | **Total ops:** 118

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `0x7ed2d0` | — | [method.md](../FUN_007ed2d0_0x7ed2d0/method.md) | No |
| `FUN_007ec9d0` | `0x7ec9d0` | — | [method.md](../FUN_007ec9d0_0x7ec9d0/method.md) | No |
| `FUN_007f3550` | `0x7f3550` | — | [method.md](../FUN_007f3550_0x7f3550/method.md) | No |
| `FUN_007f3580` | `0x7f3580` | — | [method.md](../FUN_007f3580_0x7f3580/method.md) | No |
| `FUN_007f3530` | `0x7f3530` | — | [method.md](../FUN_007f3530_0x7f3530/method.md) | No |
| `FUN_007f3560` | `0x7f3560` | — | [method.md](../FUN_007f3560_0x7f3560/method.md) | No |
| `FUN_0080a510` | `0x80a510` | — | [method.md](../FUN_0080a510_0x80a510/method.md) | No |
| `FUN_007f3ac0` | `0x7f3ac0` | — | [method.md](../FUN_007f3ac0_0x7f3ac0/method.md) | No |
| `FUN_00808c10` | `0x808c10` | — | [method.md](../FUN_00808c10_0x808c10/method.md) | No |
| `FUN_00808980` | `0x808980` | — | [method.md](../FUN_00808980_0x808980/method.md) | No |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8046e6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x8046ea` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x8046fe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (stack, 0x4, 4), (const, 0x1, 4), (un...` | Direct function call |
| 3 | `0x8046fe` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x8046fe` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x804706` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x804708` | **CBRANCH** | `` | `(ram, 0x8048d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x804712` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x34000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 8 | `0x804717` | **CBRANCH** | `` | `(ram, 0x8048af, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x804722` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x36003, 4), (stack, 0xfffffffffffffefc, 4)` | Unsigned integer less-than (<) |
| 10 | `0x804722` | **CBRANCH** | `` | `(ram, 0x8048af, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x80472c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x804733` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x80473b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 14 | `0x80473b` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x80473b` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x804747` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0xfffffffffffffef8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x804749` | **CBRANCH** | `` | `(ram, 0x8048d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x804755` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 19 | `0x80475b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b3, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x80475b` | **INT_AND** | `(unique, 0x100000b3, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xf000, 4)` | Bitwise AND |
| | | | | | |
| 21 | `0x80475e` | **CBRANCH** | `` | `(ram, 0x804771, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x804762` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xf00, 4)` | Bitwise AND |
| | | | | | |
| 23 | `0x804768` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 24 | `0x80476b` | **INT_OR** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffef0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 25 | `0x804771` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x804771` | **COPY** | `(unique, 0x100001c4, 4)` | `(stack, 0xfffffffffffffef0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x804777` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3550, 8)` | Direct function call |
| 28 | `0x804777` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x80477e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3580, 8)` | Direct function call |
| 30 | `0x80477e` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x804783` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x804788` | **CBRANCH** | `` | `(ram, 0x8047ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x80478a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x80478d` | **CBRANCH** | `` | `(ram, 0x8047ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x80478f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x804792` | **CBRANCH** | `` | `(ram, 0x8047ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x804794` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x804797` | **CBRANCH** | `` | `(ram, 0x8047ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x80479b` | **CALL** | `` | `(ram, 0x7f3530, 8), (const, 0x0, 4)` | Direct function call |
| 40 | `0x80479b` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x8047a2` | **CALL** | `` | `(ram, 0x7f3560, 8), (const, 0x0, 4)` | Direct function call |
| 42 | `0x8047a2` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x8047aa` | **BRANCH** | `` | `(ram, 0x8047c9, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x8047ae` | **CALL** | `` | `(ram, 0x7f3530, 8), (const, 0x1, 4)` | Direct function call |
| 45 | `0x8047ae` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x8047b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000192, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 47 | `0x8047b6` | **INT_AND** | `(unique, 0x10000192, 4)` | `(unique, 0x100001c4, 4), (const, 0x10000, 4)` | Bitwise AND |
| | | | | | |
| 48 | `0x8047c1` | **CALL** | `` | `(ram, 0x7f3560, 8), (register, 0x206, 1)` | Direct function call |
| 49 | `0x8047c1` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x8047c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x8047d0` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x8047d9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x80a510, 8), (unique, 0x7f00, 4), (stack, 0x4, 4)` | Direct function call |
| 53 | `0x8047d9` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x8047e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x8047e3` | **CBRANCH** | `` | `(ram, 0x804801, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x8047e6` | **CALL** | `` | `(ram, 0x7f3530, 8), (register, 0x0, 4)` | Direct function call |
| 57 | `0x8047e6` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x8047ec` | **CALL** | `` | `(ram, 0x7f3560, 8), (register, 0x0, 4)` | Direct function call |
| 59 | `0x8047ec` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x8047f4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x804800` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 62 | `0x804801` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x804807` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x80a510, 8), (unique, 0x7600, 4), (stack, 0x4, 4)` | Direct function call |
| 64 | `0x804807` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x80480f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x804811` | **CBRANCH** | `` | `(ram, 0x80482f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x804814` | **CALL** | `` | `(ram, 0x7f3530, 8), (register, 0x0, 4)` | Direct function call |
| 68 | `0x804814` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x80481a` | **CALL** | `` | `(ram, 0x7f3560, 8), (register, 0x0, 4)` | Direct function call |
| 70 | `0x80481a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x804822` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x80482e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 73 | `0x80482f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x804833` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x80483c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x7f00, 4), (unique, 0x7600, 4)` | Direct function call |
| 76 | `0x80483c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x804846` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x804848` | **CBRANCH** | `` | `(ram, 0x804871, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x804850` | **CALL** | `` | `(ram, 0x808c10, 8), (unique, 0x1000019a, 4), (stack, 0x4, 4)` | Direct function call |
| 80 | `0x804850` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x804850` | **PTRSUB** | `(unique, 0x1000019a, 4)` | `(const, 0x0, 4), (const, 0x8e23cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 82 | `0x804856` | **CALL** | `` | `(ram, 0x7f3530, 8), (register, 0x0, 4)` | Direct function call |
| 83 | `0x804856` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x80485c` | **CALL** | `` | `(ram, 0x7f3560, 8), (register, 0x0, 4)` | Direct function call |
| 85 | `0x80485c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x804864` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x804870` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 88 | `0x804871` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(register, 0x0, 4), (const, 0x54, 4)` | Integer addition |
| 89 | `0x804871` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x804871` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 91 | `0x804871` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x804875` | **CBRANCH** | `` | `(ram, 0x804883, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x80487b` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 94 | `0x804880` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer addition |
| 95 | `0x804880` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 96 | `0x804880` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x804884` | **CALL** | `` | `(ram, 0x7f3530, 8), (register, 0x0, 4)` | Direct function call |
| 98 | `0x804884` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x80488a` | **CALL** | `` | `(ram, 0x7f3560, 8), (register, 0x0, 4)` | Direct function call |
| 100 | `0x80488a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x804896` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x808980, 8), (unique, 0x1000019e, 4), (stack, 0x4,...` | Direct function call |
| 102 | `0x804896` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x804896` | **PTRSUB** | `(unique, 0x1000019e, 4)` | `(const, 0x0, 4), (const, 0x8e23cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 104 | `0x80489e` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 105 | `0x8048a0` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 106 | `0x8048a0` | **INT_2COMP** | `(unique, 0x1000017b, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 107 | `0x8048a3` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000017b, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 108 | `0x8048ae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 109 | `0x8048b4` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x8048bc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000004, 4)` | Direct function call |
| 111 | `0x8048bc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x8048c1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 113 | `0x8048ca` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 114 | `0x8048ca` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x8048ca` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(register, 0x0, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x8048d5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x8048de` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |