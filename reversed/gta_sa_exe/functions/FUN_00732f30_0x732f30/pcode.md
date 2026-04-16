# P-code Listing: `FUN_00732f30`

> **Function:** `FUN_00732f30` | **Entry:** `0x732f30` | **Total ops:** 252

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
| `FUN_00734a40` | `0x734a40` | — | [method.md](../FUN_00734a40_0x734a40/method.md) | No |
| `FUN_007c51a0` | `0x7c51a0` | — | [method.md](../FUN_007c51a0_0x7c51a0/method.md) | No |
| `FUN_007c5120` | `0x7c5120` | — | [method.md](../FUN_007c5120_0x7c5120/method.md) | No |
| `FUN_007f2450` | `0x7f2450` | — | [method.md](../FUN_007f2450_0x7f2450/method.md) | No |
| `FUN_007f1fd0` | `0x7f1fd0` | — | [method.md](../FUN_007f1fd0_0x7f1fd0/method.md) | No |
| `FUN_005df400` | `0x5df400` | — | [method.md](../FUN_005df400_0x5df400/method.md) | No |
| `FUN_007f0910` | `0x7f0910` | — | [method.md](../FUN_007f0910_0x7f0910/method.md) | No |
| `FUN_00749b20` | `0x749b20` | — | [method.md](../FUN_00749b20_0x749b20/method.md) | No |
| `FUN_005e6580` | `0x5e6580` | — | [method.md](../FUN_005e6580_0x5e6580/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_005df4e0` | `0x5df4e0` | — | [method.md](../FUN_005df4e0_0x5df4e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x732f30` | **COPY** | `(unique, 0x1000026d, 4)` | `(ram, 0xc88234, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x732f43` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xc88234, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x732f47` | **INT_ADD** | `(unique, 0x10000291, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 3 | `0x732f47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x732f47` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 5 | `0x732f47` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x732f47` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x732f47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x732f54` | **INT_ADD** | `(unique, 0x10000295, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 9 | `0x732f54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x732f54` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 11 | `0x732f54` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x732f54` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x732f54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x732f61` | **INT_ADD** | `(unique, 0x10000299, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 15 | `0x732f61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x732f61` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 17 | `0x732f61` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x732f61` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x732f61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000299, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x732f6d` | **INT_ADD** | `(unique, 0x1000029d, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 21 | `0x732f6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x732f6d` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 23 | `0x732f6d` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x732f6d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x732f6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x732f7a` | **INT_ADD** | `(unique, 0x100002a1, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 27 | `0x732f7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x732f7a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 29 | `0x732f7a` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x732f7a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x732f7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x732f87` | **INT_ADD** | `(unique, 0x100002a5, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 33 | `0x732f87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x732f87` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1e, 4), (const, 0x14, 4)` | Indirect (virtual/computed) function call |
| 35 | `0x732f87` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x732f87` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x732f87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x732f8d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000026d, 4), (unique, 0x100002a9, 4)` | Integer inequality comparison (!=) |
| 39 | `0x732f8d` | **PTRSUB** | `(unique, 0x100001f8, 4)` | `(const, 0x0, 4), (const, 0xc88224, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x732f8d` | **CAST** | `(unique, 0x100002a9, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x732f93` | **CBRANCH** | `` | `(ram, 0x73314d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x732fa2` | **LOAD** | `(unique, 0x100002ad, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| 43 | `0x732fa2` | **MULTIEQUAL** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (ram, 0xc88234, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x732fa2` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x732fa2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x732fa2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x732fa4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x732fa6` | **CBRANCH** | `` | `(ram, 0x733135, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x732fac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x732fac` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x13d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x732fb2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x732fb4` | **CBRANCH** | `` | `(ram, 0x733135, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x732fba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x732fbe` | **INT_ADD** | `(unique, 0x100002b5, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 55 | `0x732fbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x732fbe` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 57 | `0x732fbe` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x732fbe` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x732fbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x732fc1` | **LOAD** | `(unique, 0x10000261, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x732fc1` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 62 | `0x732fc1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x1c6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x732fc1` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000261, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 64 | `0x732fcb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 65 | `0x732fcb` | **INT_MULT** | `(unique, 0x10000208, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 66 | `0x732fcb` | **INT_ADD** | `(unique, 0x1000020c, 4)` | `(unique, 0x10000208, 4), (const, 0x168, 4)` | Integer addition |
| 67 | `0x732fcb` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x17200, 4), (unique, 0x1000020c, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x732fd4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x732fd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x732fd7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x732fda` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 72 | `0x732fde` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 73 | `0x732fdf` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffeb, 4)` | Bitwise AND |
| | | | | | |
| 74 | `0x732fe2` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 75 | `0x732fe7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734a40, 8), (unique, 0x17200, 4)` | Direct function call |
| 76 | `0x732fe7` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x732fe7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x732ff4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (register, 0x8, 4)` | Direct function call |
| 79 | `0x732ff4` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x732ff4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x732ffc` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 82 | `0x732fff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| 83 | `0x732fff` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x732fff` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x733007` | **INT_ADD** | `(unique, 0x100002b9, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer addition |
| 86 | `0x733007` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100002b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x733009` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x73300b` | **CBRANCH** | `` | `(ram, 0x73301e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x73300d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x73300d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x733010` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x733012` | **CBRANCH** | `` | `(ram, 0x73301c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x733014` | **INT_ADD** | `(unique, 0x100002bd, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 94 | `0x733014` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x733014` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x733017` | **INT_ADD** | `(unique, 0x100002c1, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 97 | `0x733017` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100002c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x73301a` | **BRANCH** | `` | `(ram, 0x73301e, 1)` | Unconditional jump to target address |
| | | | | | |
| 99 | `0x73301c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x73301e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 101 | `0x73301e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x73301e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x13d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x733024` | **INT_ADD** | `(unique, 0x100002c5, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 104 | `0x733024` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x733024` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x73302b` | **INT_ADD** | `(unique, 0x100002c9, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 107 | `0x73302b` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x73302e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x733033` | **COPY** | `(unique, 0x10000279, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 110 | `0x733033` | **COPY** | `(unique, 0x10000289, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x733035` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 112 | `0x733035` | **CBRANCH** | `` | `(ram, 0x733037, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 113 | `0x733035` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 114 | `0x733035` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 115 | `0x733035` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 116 | `0x733035` | **BRANCH** | `` | `(ram, 0x733035, 1)` | Unconditional jump to target address |
| 117 | `0x733035` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x733035` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000279, 4), (unique, 0x1000027d, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x733035` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000289, 4), (unique, 0x1000028d, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x733035` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x733035` | **MULTIEQUAL** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (ram, 0xc88234, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x733035` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x733035` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x733035` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 125 | `0x733035` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 126 | `0x733035` | **COPY** | `(unique, 0x1000027d, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 127 | `0x733035` | **COPY** | `(unique, 0x1000028d, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x733037` | **LOAD** | `(unique, 0x10000265, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 129 | `0x733037` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 130 | `0x733037` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x1c6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 131 | `0x733037` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000265, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 132 | `0x733041` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 133 | `0x733041` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer equality comparison (==) |
| 134 | `0x733041` | **INT_MULT** | `(unique, 0x1000022c, 4)` | `(register, 0x8, 4), (const, 0x7, 4)` | Integer multiplication |
| 135 | `0x733041` | **INT_ADD** | `(unique, 0x10000230, 4)` | `(unique, 0x1000022c, 4), (const, 0x168, 4)` | Integer addition |
| 136 | `0x733041` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x17200, 4), (unique, 0x10000230, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x733049` | **CBRANCH** | `` | `(ram, 0x73306d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x733053` | **CALL** | `` | `(ram, 0x7f2450, 8), (register, 0x14, 4), (unique, 0x10000...` | Direct function call |
| 139 | `0x733053` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x733053` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x733053` | **PTRSUB** | `(unique, 0x100001f4, 4)` | `(const, 0x0, 4), (const, 0x8d60b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 142 | `0x733065` | **CALL** | `` | `(ram, 0x7f1fd0, 8), (register, 0x14, 4), (unique, 0x10000...` | Direct function call |
| 143 | `0x733065` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x733065` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x733065` | **PTRSUB** | `(unique, 0x100001e8, 4)` | `(const, 0x0, 4), (const, 0x8d2338, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 146 | `0x73306d` | **MULTIEQUAL** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (ram, 0xc88234, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x73306d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x733071` | **CALL** | `` | `(ram, 0x5df400, 8), (const, 0x0, 4)` | Direct function call |
| 149 | `0x733071` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x733071` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x73307b` | **CALL** | `` | `(ram, 0x7f0910, 8), (unique, 0x17200, 4)` | Direct function call |
| 152 | `0x73307b` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x73307b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x733080` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 155 | `0x733080` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x13d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x733087` | **CALL** | `` | `(ram, 0x749b20, 8), (unique, 0x17200, 4)` | Direct function call |
| 157 | `0x733087` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x733087` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x73308c` | **LOAD** | `(unique, 0x10000269, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 160 | `0x73308c` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 161 | `0x73308c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x1c6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 162 | `0x73308c` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000269, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 163 | `0x733096` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 164 | `0x733096` | **INT_MULT** | `(unique, 0x10000240, 4)` | `(register, 0x8, 4), (const, 0x7, 4)` | Integer multiplication |
| 165 | `0x733096` | **INT_ADD** | `(unique, 0x10000244, 4)` | `(unique, 0x10000240, 4), (const, 0x168, 4)` | Integer addition |
| 166 | `0x733096` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x17200, 4), (unique, 0x10000244, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x7330a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e6580, 8)` | Direct function call |
| 168 | `0x7330a2` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7330a2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x7330a9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 171 | `0x7330a9` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7330a9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x7330ae` | **INT_ADD** | `(unique, 0x100002cd, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 174 | `0x7330ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x7330ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x7330b1` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 177 | `0x7330b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000179, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 178 | `0x7330b7` | **INT_AND** | `(unique, 0x10000179, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 179 | `0x7330b9` | **CBRANCH** | `` | `(ram, 0x733121, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x7330c2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (const, 0x22, 4)` | Direct function call |
| 181 | `0x7330c2` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7330c2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x7330ca` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 184 | `0x7330cd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| 185 | `0x7330cd` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7330cd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x7330d9` | **INT_ADD** | `(unique, 0x100002d1, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer addition |
| 188 | `0x7330d9` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x7330e0` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x7330e7` | **COPY** | `(unique, 0x10000271, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 191 | `0x7330e7` | **COPY** | `(unique, 0x10000281, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x7330e8` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 193 | `0x7330e8` | **CBRANCH** | `` | `(ram, 0x7330ea, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 194 | `0x7330e8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 195 | `0x7330e8` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 196 | `0x7330e8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 197 | `0x7330e8` | **BRANCH** | `` | `(ram, 0x7330e8, 1)` | Unconditional jump to target address |
| 198 | `0x7330e8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x7330e8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000271, 4), (unique, 0x10000275, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x7330e8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000281, 4), (unique, 0x10000285, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x7330e8` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7330e8` | **MULTIEQUAL** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (ram, 0xc88234, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x7330e8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x7330e8` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x7330e8` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 206 | `0x7330e8` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 207 | `0x7330e8` | **COPY** | `(unique, 0x10000275, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 208 | `0x7330e8` | **COPY** | `(unique, 0x10000285, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x7330ea` | **CALL** | `` | `(ram, 0x7f1fd0, 8), (register, 0x14, 4), (unique, 0x10000...` | Direct function call |
| 210 | `0x7330ea` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7330ea` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x7330ea` | **PTRSUB** | `(unique, 0x100001f0, 4)` | `(const, 0x0, 4), (const, 0x8d60a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 213 | `0x7330f7` | **CALL** | `` | `(ram, 0x7f2450, 8), (register, 0x14, 4), (unique, 0x10000...` | Direct function call |
| 214 | `0x7330f7` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7330f7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7330f7` | **PTRSUB** | `(unique, 0x100001ec, 4)` | `(const, 0x0, 4), (const, 0x8d6098, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 217 | `0x733103` | **CALL** | `` | `(ram, 0x5df400, 8), (const, 0x1, 4)` | Direct function call |
| 218 | `0x733103` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x733103` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 220 | `0x73310d` | **CALL** | `` | `(ram, 0x7f0910, 8), (unique, 0x17200, 4)` | Direct function call |
| 221 | `0x73310d` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x73310d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x733112` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 224 | `0x733112` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x13d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x733119` | **CALL** | `` | `(ram, 0x749b20, 8), (unique, 0x17200, 4)` | Direct function call |
| 226 | `0x733119` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x733119` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 228 | `0x733121` | **MULTIEQUAL** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (ram, 0xc88234, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x733121` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 230 | `0x733123` | **CALL** | `` | `(ram, 0x5df4e0, 8)` | Direct function call |
| 231 | `0x733123` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x733123` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x73312c` | **LOAD** | `(unique, 0x100002d5, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 234 | `0x73312c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 235 | `0x73312c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x733133` | **BRANCH** | `` | `(ram, 0x73313c, 1)` | Unconditional jump to target address |
| | | | | | |
| 237 | `0x733135` | **LOAD** | `(unique, 0x100002b1, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x733135` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 239 | `0x733135` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x73313c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x100002d9, 4)` | Integer inequality comparison (!=) |
| 241 | `0x73313c` | **MULTIEQUAL** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (ram, 0xc88234, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x73313c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x73313c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x73313c` | **PTRSUB** | `(unique, 0x100001fc, 4)` | `(const, 0x0, 4), (const, 0xc88224, 4)` | Pointer subtraction or struct field offset access |
| 245 | `0x73313c` | **CAST** | `(unique, 0x100002d9, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x733144` | **CBRANCH** | `` | `(ram, 0x732f9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x73314d` | **MULTIEQUAL** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (ram, 0xc88234, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x73314d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 249 | `0x733151` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 250 | `0x733151` | **COPY** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4)` | Direct copy/assignment of a value |
| 251 | `0x733151` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |