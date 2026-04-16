# P-code Listing: `FUN_007bbe18`

> **Function:** `FUN_007bbe18` | **Entry:** `0x7bbe18` | **Total ops:** 77

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0xf1, 4)` | — | — | No |
| `?` | `(const, 0xe9, 4)` | — | — | No |
| `?` | `(const, 0xe4, 4)` | — | — | No |
| `?` | `(const, 0xe5, 4)` | — | — | No |
| `?` | `(const, 0xe3, 4)` | — | — | No |
| `?` | `(const, 0xe0, 4)` | — | — | No |
| `?` | `(const, 0xe6, 4)` | — | — | No |
| `?` | `(const, 0xeb, 4)` | — | — | No |
| `?` | `(const, 0xed, 4)` | — | — | No |
| `?` | `(const, 0xee, 4)` | — | — | No |
| `?` | `(const, 0xea, 4)` | — | — | No |
| `?` | `(const, 0xec, 4)` | — | — | No |
| `FUN_007c3a40` | `0x7c3a40` | — | [method.md](../FUN_007c3a40_0x7c3a40/method.md) | No |
| `FUN_007c4220` | `0x7c4220` | — | [method.md](../FUN_007c4220_0x7c4220/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined8 * | undefined8 | — |
| ulonglong | ulonglong | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7bbe18` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1 | `0x7bbe34` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x7bbe37` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 3 | `0x7bbe37` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 4 | `0x7bbe3b` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x7bbe3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x7bbe3f` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x7bbe3f` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 8 | `0x7bbe3f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x7bbe44` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe4, 4), (register, 0x1110, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 10 | `0x7bbe4b` | **INT_ZEXT** | `(register, 0x1140, 8)` | `(stack, 0x10, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 11 | `0x7bbe50` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe5, 4), (const, 0x3f800000, 8), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 12 | `0x7bbe50` | **SUBPIECE** | `(register, 0x1100, 4)` | `(register, 0x1100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 13 | `0x7bbe54` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe3, 4), (register, 0x1110, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 14 | `0x7bbe58` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe0, 4), (const, 0x0, 8), (register, 0x1110, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 15 | `0x7bbe63` | **INT_AND** | `(register, 0x1170, 8)` | `(register, 0x1170, 8), (const, 0x8000000080000000, 8)` | Bitwise AND |
| | | | | | |
| 16 | `0x7bbe6a` | **INT_XOR** | `(register, 0x1110, 8)` | `(register, 0x1110, 8), (register, 0x1170, 8)` | Bitwise exclusive OR |
| | | | | | |
| 17 | `0x7bbe6d` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe0, 4), (const, 0x3f7fff583f7fff58, 8), (regist...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 18 | `0x7bbe71` | **SUBPIECE** | `(register, 0x0, 4)` | `(register, 0x1160, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 19 | `0x7bbe77` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 20 | `0x7bbe7b` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe6, 4), (register, 0x1130, 8), (const, 0x3f8000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 21 | `0x7bbe83` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x7bbe85` | **CBRANCH** | `` | `(ram, 0x7bbf03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x7bbe87` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xeb, 4), (register, 0x1140, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 24 | `0x7bbe93` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 25 | `0x7bbe97` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xed, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 26 | `0x7bbe9b` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xee, 4), (register, 0x1130, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 27 | `0x7bbe9f` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xea, 4), (register, 0x1120, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 28 | `0x7bbea6` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xec, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 29 | `0x7bbeaa` | **CALLOTHER** | `` | `(const, 0xee, 4), (register, 0x1140, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 30 | `0x7bbeb2` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(register, 0x1130, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 31 | `0x7bbebd` | **CALL** | `(register, 0x1100, 8)` | `(ram, 0x7c3a40, 8)` | Direct function call |
| 32 | `0x7bbebd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x1100, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7bbebd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x7bbec2` | **INT_ZEXT** | `(register, 0x1110, 8)` | `(stack, 0x10, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 35 | `0x7bbec7` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(register, 0x1100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 36 | `0x7bbecc` | **CALLOTHER** | `` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 37 | `0x7bbed0` | **CALL** | `(register, 0x1100, 4)` | `(ram, 0x7c4220, 8), (stack, 0xffffffffffffffe8, 4), (stac...` | Direct function call |
| 38 | `0x7bbed0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7bbed0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7bbed0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x7bbeda` | **INT_ZEXT** | `(register, 0x1110, 8)` | `(stack, 0xffffffffffffffe8, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 42 | `0x7bbede` | **INT_ZEXT** | `(register, 0x1100, 8)` | `(stack, 0xfffffffffffffff0, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 43 | `0x7bbee3` | **CALLOTHER** | `` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 44 | `0x7bbee7` | **CALL** | `(register, 0x1100, 8)` | `(ram, 0x7c4220, 8)` | Direct function call |
| 45 | `0x7bbee7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x7bbeec` | **INT_ZEXT** | `(register, 0x1140, 8)` | `(register, 0x1100, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 47 | `0x7bbef1` | **INT_ZEXT** | `(register, 0x1110, 8)` | `(stack, 0xffffffffffffffec, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 48 | `0x7bbef6` | **INT_AND** | `(register, 0x1170, 8)` | `(register, 0x1170, 8), (const, 0x80000000, 8)` | Bitwise AND |
| | | | | | |
| 49 | `0x7bbefb` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| 50 | `0x7bbefb` | **SUBPIECE** | `(register, 0x1100, 4)` | `(register, 0x1100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 51 | `0x7bbeff` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| 52 | `0x7bbeff` | **SUBPIECE** | `(register, 0x1140, 4)` | `(register, 0x1140, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 53 | `0x7bbf03` | **MULTIEQUAL** | `(register, 0x1170, 8)` | `(register, 0x1170, 8), (register, 0x1170, 8)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x7bbf03` | **MULTIEQUAL** | `(register, 0x1100, 4)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x7bbf03` | **MULTIEQUAL** | `(register, 0x1140, 4)` | `(stack, 0x10, 4), (register, 0x1140, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x7bbf0f` | **INT_XOR** | `(register, 0x1140, 4)` | `(register, 0x1140, 4), (unique, 0x10000023, 4)` | Bitwise exclusive OR |
| | | | | | |
| 57 | `0x7bbf12` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 58 | `0x7bbf15` | **PIECE** | `(register, 0x1140, 8)` | `(register, 0x1140, 4), (register, 0x1140, 4)` | Concatenate two values into a larger one |
| 59 | `0x7bbf15` | **SUBPIECE** | `(unique, 0x10000023, 4)` | `(register, 0x1170, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 60 | `0x7bbf1e` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 61 | `0x7bbf1e` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 62 | `0x7bbf22` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 63 | `0x7bbf22` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 64 | `0x7bbf26` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x7bbf26` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 66 | `0x7bbf26` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x7bbf2b` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x7bbf2b` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 69 | `0x7bbf2b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x7bbf30` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe4, 4), (register, 0x1100, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 71 | `0x7bbf34` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 72 | `0x7bbf38` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1100, 8)` | Store value to memory address |
| | | | | | |
| 73 | `0x7bbf3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1150...` | Store value to memory address |
| 74 | `0x7bbf3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x7bbf3f` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 76 | `0x7bbf4c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PIECE** | Concatenate two values into a larger one |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |