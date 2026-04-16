# P-code Listing: `FUN_007bc2c0`

> **Function:** `FUN_007bc2c0` | **Entry:** `0x7bc2c0` | **Total ops:** 478

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0xe4, 4)` | — | — | No |
| `?` | `(const, 0xe5, 4)` | — | — | No |
| `?` | `(const, 0xe9, 4)` | — | — | No |
| `?` | `(const, 0xe3, 4)` | — | — | No |
| `?` | `(const, 0xe1, 4)` | — | — | No |
| `?` | `(const, 0x7e, 4)` | — | — | No |
| `?` | `(const, 0xea, 4)` | — | — | No |
| `?` | `(const, 0xec, 4)` | — | — | No |
| `?` | `(const, 0xee, 4)` | — | — | No |
| `?` | `(const, 0xe0, 4)` | — | — | No |
| `FUN_007c3b40` | `0x7c3b40` | — | [method.md](../FUN_007c3b40_0x7c3b40/method.md) | No |
| `FUN_007c4220` | `0x7c4220` | — | [method.md](../FUN_007c4220_0x7c4220/method.md) | No |
| `?` | `(const, 0xeb, 4)` | — | — | No |
| `?` | `(const, 0xed, 4)` | — | — | No |
| `FUN_007c4120` | `0x7c4120` | — | [method.md](../FUN_007c4120_0x7c4120/method.md) | No |
| `?` | `(const, 0xf1, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined8 * | undefined8 | — |
| ulonglong * | ulonglong | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7bc2d2` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x7bc2d5` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7bc2d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x7bc2e8` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x7bc2eb` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x7bc2eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x7bc2f4` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe4, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 7 | `0x7bc2fd` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe4, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 8 | `0x7bc301` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe5, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 9 | `0x7bc305` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 10 | `0x7bc309` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe5, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 11 | `0x7bc30d` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 12 | `0x7bc314` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 13 | `0x7bc318` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 14 | `0x7bc31c` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe4, 4), (register, 0x1100, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 15 | `0x7bc320` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 16 | `0x7bc324` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x7bc327` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x7bc327` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x7bc33b` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe4, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 20 | `0x7bc33f` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 21 | `0x7bc343` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe5, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 22 | `0x7bc347` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe5, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 23 | `0x7bc34b` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 24 | `0x7bc34f` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 25 | `0x7bc353` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 26 | `0x7bc357` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 27 | `0x7bc35b` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe4, 4), (register, 0x1140, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 28 | `0x7bc35f` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe4, 4), (register, 0x1110, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 29 | `0x7bc363` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe3, 4), (register, 0x1100, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 30 | `0x7bc367` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe3, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 31 | `0x7bc36b` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe1, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 32 | `0x7bc36f` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0x7e, 4), (register, 0x1120, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 33 | `0x7bc375` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x7bc375` | **INT_AND** | `(unique, 0x1000003a, 8)` | `(register, 0x1120, 8), (const, 0x1, 8)` | Bitwise AND |
| | | | | | |
| 35 | `0x7bc381` | **CBRANCH** | `` | `(ram, 0x7bc39c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x7bc38c` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 37 | `0x7bc38c` | **INT_XOR** | `(register, 0x1110, 8)` | `(unique, 0xa400, 8), (const, 0x8000000080000000, 8)` | Bitwise exclusive OR |
| | | | | | |
| 38 | `0x7bc38f` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x7bc38f` | **INT_XOR** | `(register, 0x1120, 8)` | `(unique, 0xa400, 8), (const, 0x8000000080000000, 8)` | Bitwise exclusive OR |
| 40 | `0x7bc38f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x7bc39c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x7bc39c` | **INT_AND** | `(unique, 0x10000042, 8)` | `(register, 0x1120, 8), (const, 0x10000, 8)` | Bitwise AND |
| 43 | `0x7bc39c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0xa400, 8), (register, 0x1110, 8)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x7bc39c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0xa400, 8), (register, 0x1120, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x7bc3a1` | **CBRANCH** | `` | `(ram, 0x7bc3bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x7bc3ac` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 47 | `0x7bc3ac` | **INT_XOR** | `(register, 0x1110, 8)` | `(unique, 0xa400, 8), (const, 0x8000000080000000, 8)` | Bitwise exclusive OR |
| | | | | | |
| 48 | `0x7bc3af` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x7bc3af` | **INT_XOR** | `(register, 0x1120, 8)` | `(unique, 0xa400, 8), (const, 0x8000000080000000, 8)` | Bitwise exclusive OR |
| 50 | `0x7bc3af` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x7bc3bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0xa400, 8), (register, 0x1110, 8)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x7bc3bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0xa400, 8), (register, 0x1120, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x7bc3ca` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x7bc3cd` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x7bc3cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x1c, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x7bc3d7` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (stack, 0xffffffffffffff78, 8), (unique...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 57 | `0x7bc3e0` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (stack, 0xffffffffffffff80, 8), (unique...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 58 | `0x7bc3e9` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe5, 4), (stack, 0xffffffffffffff78, 8), (unique...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 59 | `0x7bc3ed` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe5, 4), (stack, 0xffffffffffffff80, 8), (unique...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 60 | `0x7bc3f1` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 61 | `0x7bc3f5` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (register, 0x1170, 8), (register, 0x117...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 62 | `0x7bc3f9` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 63 | `0x7bc3fd` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 64 | `0x7bc401` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x117...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 65 | `0x7bc405` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 66 | `0x7bc409` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe3, 4), (register, 0x1160, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 67 | `0x7bc40d` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe3, 4), (register, 0x1130, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 68 | `0x7bc411` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe1, 4), (register, 0x1130, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 69 | `0x7bc418` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 70 | `0x7bc418` | **INT_AND** | `(unique, 0x1000004a, 8)` | `(register, 0x1130, 8), (const, 0x1, 8)` | Bitwise AND |
| | | | | | |
| 71 | `0x7bc41d` | **CBRANCH** | `` | `(ram, 0x7bc436, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 72 | `0x7bc41d` | **COPY** | `(unique, 0x10000187, 8)` | `(unique, 0xa400, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x7bc425` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| 74 | `0x7bc425` | **INT_XOR** | `(register, 0x1100, 8)` | `(unique, 0xa400, 8), (const, 0x8000000080000000, 8)` | Bitwise exclusive OR |
| | | | | | |
| 75 | `0x7bc428` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x7bc428` | **INT_XOR** | `(register, 0x1120, 8)` | `(unique, 0xa400, 8), (const, 0x8000000080000000, 8)` | Bitwise exclusive OR |
| 77 | `0x7bc428` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x1c, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x7bc436` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0xa400, 8), (register, 0x1100, 8)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x7bc436` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000187, 8), (register, 0x1120, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x7bc446` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 81 | `0x7bc44a` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 82 | `0x7bc44e` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe4, 4), (register, 0x1100, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 83 | `0x7bc452` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe3, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 84 | `0x7bc459` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xea, 4), (unique, 0xa400, 8), (register, 0x1100, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 85 | `0x7bc45d` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe1, 4), (register, 0x1100, 8), (const, 0x800000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 86 | `0x7bc465` | **INT_XOR** | `(register, 0x1110, 8)` | `(unique, 0xa400, 8), (const, 0x8000000080000000, 8)` | Bitwise exclusive OR |
| | | | | | |
| 87 | `0x7bc46c` | **INT_XOR** | `(register, 0x1130, 8)` | `(unique, 0xa400, 8), (const, 0x80000000, 8)` | Bitwise exclusive OR |
| | | | | | |
| 88 | `0x7bc473` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xec, 4), (register, 0x1100, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 89 | `0x7bc477` | **INT_AND** | `(register, 0x1110, 8)` | `(register, 0x1110, 8), (register, 0x1150, 8)` | Bitwise AND |
| | | | | | |
| 90 | `0x7bc47a` | **INT_AND** | `(register, 0x1130, 8)` | `(register, 0x1130, 8), (register, 0x1150, 8)` | Bitwise AND |
| | | | | | |
| 91 | `0x7bc47d` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xee, 4), (register, 0x1100, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 92 | `0x7bc481` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 93 | `0x7bc485` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 94 | `0x7bc4a7` | **SUBPIECE** | `(register, 0x1144, 4)` | `(unique, 0x100000e7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 95 | `0x7bc4a7` | **INT_RIGHT** | `(unique, 0x100000e7, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 96 | `0x7bc4aa` | **SUBPIECE** | `(register, 0x1154, 4)` | `(unique, 0x100000ef, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 97 | `0x7bc4aa` | **INT_RIGHT** | `(unique, 0x100000ef, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 98 | `0x7bc4b2` | **SUBPIECE** | `(register, 0x1120, 4)` | `(stack, 0xffffffffffffff58, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 99 | `0x7bc4b2` | **PIECE** | `(register, 0x1140, 8)` | `(register, 0x1120, 4), (register, 0x1144, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 100 | `0x7bc4b5` | **SUBPIECE** | `(register, 0x1130, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 101 | `0x7bc4b5` | **PIECE** | `(register, 0x1150, 8)` | `(register, 0x1130, 4), (register, 0x1154, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 102 | `0x7bc4be` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (stack, 0xffffffffffffff58, 8), (regist...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 103 | `0x7bc4c2` | **INT_XOR** | `(register, 0x1150, 8)` | `(register, 0x1150, 8), (const, 0x80000000, 8)` | Bitwise exclusive OR |
| | | | | | |
| 104 | `0x7bc4c9` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (stack, 0xffffffffffffff60, 8), (regist...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 105 | `0x7bc4cd` | **INT_XOR** | `(register, 0x1120, 8)` | `(register, 0x1120, 8), (const, 0x80000000, 8)` | Bitwise exclusive OR |
| | | | | | |
| 106 | `0x7bc4d4` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 107 | `0x7bc4d8` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 108 | `0x7bc4dc` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 109 | `0x7bc4e4` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe5, 4), (register, 0x1140, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 110 | `0x7bc4ed` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 111 | `0x7bc4f1` | **INT_XOR** | `(register, 0x1160, 8)` | `(register, 0x1140, 8), (const, 0x80000000, 8)` | Bitwise exclusive OR |
| | | | | | |
| 112 | `0x7bc4f8` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe3, 4), (register, 0x1140, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 113 | `0x7bc4fc` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 114 | `0x7bc500` | **INT_XOR** | `(register, 0x1150, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x80000000, 8)` | Bitwise exclusive OR |
| | | | | | |
| 115 | `0x7bc507` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (stack, 0xffffffffffffff58, 8), (regist...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 116 | `0x7bc513` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 117 | `0x7bc517` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x117...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 118 | `0x7bc51b` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe5, 4), (register, 0x1150, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 119 | `0x7bc51f` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe3, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 120 | `0x7bc540` | **SUBPIECE** | `(register, 0x1144, 4)` | `(unique, 0x100000f7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 121 | `0x7bc540` | **INT_RIGHT** | `(unique, 0x100000f7, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 122 | `0x7bc543` | **SUBPIECE** | `(register, 0x1154, 4)` | `(unique, 0x100000ff, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 123 | `0x7bc543` | **INT_RIGHT** | `(unique, 0x100000ff, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 124 | `0x7bc54b` | **SUBPIECE** | `(register, 0x1120, 4)` | `(stack, 0xffffffffffffff78, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 125 | `0x7bc54b` | **PIECE** | `(register, 0x1140, 8)` | `(register, 0x1120, 4), (register, 0x1144, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 126 | `0x7bc54e` | **SUBPIECE** | `(register, 0x1130, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 127 | `0x7bc54e` | **PIECE** | `(register, 0x1150, 8)` | `(register, 0x1130, 4), (register, 0x1154, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 128 | `0x7bc557` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (stack, 0xffffffffffffff78, 8), (regist...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 129 | `0x7bc55b` | **INT_XOR** | `(register, 0x1150, 8)` | `(register, 0x1150, 8), (const, 0x80000000, 8)` | Bitwise exclusive OR |
| | | | | | |
| 130 | `0x7bc562` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (stack, 0xffffffffffffff80, 8), (regist...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 131 | `0x7bc566` | **INT_XOR** | `(register, 0x1120, 8)` | `(register, 0x1120, 8), (const, 0x80000000, 8)` | Bitwise exclusive OR |
| | | | | | |
| 132 | `0x7bc56d` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 133 | `0x7bc571` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 134 | `0x7bc575` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 135 | `0x7bc57e` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe5, 4), (register, 0x1140, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 136 | `0x7bc587` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 137 | `0x7bc58b` | **INT_XOR** | `(register, 0x1160, 8)` | `(register, 0x1140, 8), (const, 0x80000000, 8)` | Bitwise exclusive OR |
| | | | | | |
| 138 | `0x7bc592` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe3, 4), (register, 0x1140, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 139 | `0x7bc596` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 140 | `0x7bc59a` | **INT_XOR** | `(register, 0x1150, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x80000000, 8)` | Bitwise exclusive OR |
| | | | | | |
| 141 | `0x7bc5a1` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (stack, 0xffffffffffffff78, 8), (regist...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 142 | `0x7bc5ad` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 143 | `0x7bc5b1` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x117...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 144 | `0x7bc5b5` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe5, 4), (register, 0x1150, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 145 | `0x7bc5b9` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe3, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 146 | `0x7bc5db` | **SUBPIECE** | `(register, 0x1134, 4)` | `(unique, 0x10000107, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 147 | `0x7bc5db` | **PIECE** | `(register, 0x1130, 8)` | `(register, 0x1134, 4), (register, 0x1134, 4)` | Concatenate two values into a larger one |
| 148 | `0x7bc5db` | **INT_RIGHT** | `(unique, 0x10000107, 8)` | `(register, 0x1160, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 149 | `0x7bc5e1` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe0, 4), (register, 0x1130, 8), (const, 0x3f8000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 150 | `0x7bc5e9` | **SUBPIECE** | `(register, 0x4, 4)` | `(register, 0x1130, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 151 | `0x7bc5ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 152 | `0x7bc5ee` | **CBRANCH** | `` | `(ram, 0x7bc656, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 153 | `0x7bc5ee` | **COPY** | `(unique, 0x1000017f, 8)` | `(register, 0x1140, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x7bc5f0` | **CALL** | `(register, 0x1100, 4)` | `(ram, 0x7c3b40, 8)` | Direct function call |
| 155 | `0x7bc5f0` | **INDIRECT** | `(register, 0x1140, 8)` | `(unique, 0x1000017f, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x7bc601` | **CALL** | `(register, 0x1100, 8)` | `(ram, 0x7c4220, 8)` | Direct function call |
| 157 | `0x7bc601` | **INDIRECT** | `(register, 0x1140, 8)` | `(register, 0x1140, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7bc601` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x1100, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7bc601` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x18, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7bc601` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0xc, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x7bc60d` | **INT_AND** | `(register, 0x1130, 8)` | `(register, 0x1100, 8), (const, 0x7fffffff7fffffff, 8)` | Bitwise AND |
| | | | | | |
| 162 | `0x7bc618` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe0, 4), (register, 0x1130, 8), (const, 0x340000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 163 | `0x7bc620` | **SUBPIECE** | `(register, 0x4, 4)` | `(register, 0x1130, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 164 | `0x7bc633` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 165 | `0x7bc635` | **CBRANCH** | `` | `(ram, 0x7bc656, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x7bc63b` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xea, 4), (register, 0x1140, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 167 | `0x7bc63f` | **PIECE** | `(register, 0x1130, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | Concatenate two values into a larger one |
| | | | | | |
| 168 | `0x7bc642` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xec, 4), (register, 0x1100, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 169 | `0x7bc646` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xee, 4), (register, 0x1100, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 170 | `0x7bc64a` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 171 | `0x7bc64e` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 172 | `0x7bc652` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 173 | `0x7bc656` | **INT_AND** | `(register, 0x1120, 8)` | `(register, 0x1120, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 174 | `0x7bc656` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x7bc656` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0xffffffffffffff50, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x7bc656` | **MULTIEQUAL** | `(register, 0x1110, 8)` | `(register, 0x1140, 8), (register, 0x1140, 8), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x7bc656` | **MULTIEQUAL** | `(register, 0x1120, 8)` | `(register, 0x1160, 8), (register, 0x1160, 8), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x7bc656` | **MULTIEQUAL** | `(register, 0x1140, 8)` | `(unique, 0x1000017f, 8), (register, 0x1140, 8), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 179 | `0x7bc680` | **SUBPIECE** | `(register, 0x1134, 4)` | `(unique, 0x1000010f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 180 | `0x7bc680` | **PIECE** | `(register, 0x1130, 8)` | `(register, 0x1134, 4), (register, 0x1134, 4)` | Concatenate two values into a larger one |
| 181 | `0x7bc680` | **INT_RIGHT** | `(unique, 0x1000010f, 8)` | `(register, 0x1160, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 182 | `0x7bc686` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe0, 4), (register, 0x1130, 8), (const, 0x3f8000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 183 | `0x7bc68e` | **SUBPIECE** | `(register, 0x4, 4)` | `(register, 0x1130, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 184 | `0x7bc691` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 185 | `0x7bc693` | **CBRANCH** | `` | `(ram, 0x7bc6fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x7bc695` | **CALL** | `(register, 0x1100, 4)` | `(ram, 0x7c3b40, 8)` | Direct function call |
| 187 | `0x7bc695` | **INDIRECT** | `(register, 0x1140, 8)` | `(register, 0x1140, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x7bc6a6` | **CALL** | `(register, 0x1100, 8)` | `(ram, 0x7c4220, 8), (register, 0x1100, 4), (register, 0x1...` | Direct function call |
| 189 | `0x7bc6a6` | **INDIRECT** | `(register, 0x1140, 8)` | `(register, 0x1140, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7bc6a6` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x1100, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7bc6a6` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x18, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x7bc6a6` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0xc, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x7bc6b2` | **INT_AND** | `(register, 0x1130, 8)` | `(register, 0x1100, 8), (const, 0x7fffffff7fffffff, 8)` | Bitwise AND |
| | | | | | |
| 194 | `0x7bc6bd` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe0, 4), (register, 0x1130, 8), (const, 0x340000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 195 | `0x7bc6c5` | **SUBPIECE** | `(register, 0x4, 4)` | `(register, 0x1130, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 196 | `0x7bc6d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 197 | `0x7bc6da` | **CBRANCH** | `` | `(ram, 0x7bc6fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x7bc6e0` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xea, 4), (register, 0x1140, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 199 | `0x7bc6e4` | **PIECE** | `(register, 0x1130, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | Concatenate two values into a larger one |
| | | | | | |
| 200 | `0x7bc6e7` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xec, 4), (register, 0x1100, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 201 | `0x7bc6eb` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xee, 4), (register, 0x1100, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 202 | `0x7bc6ef` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 203 | `0x7bc6f3` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 204 | `0x7bc6f7` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 205 | `0x7bc6fb` | **INT_AND** | `(register, 0x1120, 8)` | `(register, 0x1120, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 206 | `0x7bc6fb` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x7bc6fb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0xffffffffffffff50, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x7bc6fb` | **MULTIEQUAL** | `(register, 0x1110, 8)` | `(register, 0x1140, 8), (register, 0x1140, 8), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x7bc6fb` | **MULTIEQUAL** | `(register, 0x1120, 8)` | `(register, 0x1160, 8), (register, 0x1160, 8), (register, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 210 | `0x7bc719` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe4, 4), (register, 0x1110, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 211 | `0x7bc71f` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 212 | `0x7bc725` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (const, 0xbe8000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 213 | `0x7bc72d` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (const, 0xbe8000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 214 | `0x7bc757` | **INT_AND** | `(register, 0x1110, 8)` | `(register, 0x1110, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| | | | | | |
| 215 | `0x7bc75f` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 216 | `0x7bc763` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 217 | `0x7bc767` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe4, 4), (register, 0x1100, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 218 | `0x7bc76b` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe3, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 219 | `0x7bc76f` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xeb, 4), (register, 0x1110, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 220 | `0x7bc776` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 221 | `0x7bc77e` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xed, 4), (register, 0x1110, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 222 | `0x7bc786` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xee, 4), (register, 0x1110, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 223 | `0x7bc78a` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(register, 0x1110, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 224 | `0x7bc78e` | **CALLOTHER** | `` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 225 | `0x7bc792` | **CALL** | `(register, 0x1100, 8)` | `(ram, 0x7c4120, 8), (unique, 0x17200, 4), (register, 0x18...` | Direct function call |
| 226 | `0x7bc792` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x17200, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7bc792` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x18, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7bc792` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0xc, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 229 | `0x7bc79a` | **INT_AND** | `(register, 0x1100, 8)` | `(register, 0x1100, 8), (const, 0x7fffffffffffffff, 8)` | Bitwise AND |
| | | | | | |
| 230 | `0x7bc7a1` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe0, 4), (register, 0x1100, 8), (const, 0x340000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 231 | `0x7bc7ba` | **SUBPIECE** | `(register, 0x1114, 4)` | `(unique, 0x10000117, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 232 | `0x7bc7ba` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1114, 4), (register, 0x1114, 4)` | Concatenate two values into a larger one |
| 233 | `0x7bc7ba` | **INT_RIGHT** | `(unique, 0x10000117, 8)` | `(register, 0x1100, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 234 | `0x7bc7bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 235 | `0x7bc7bd` | **INT_AND** | `(unique, 0x10000072, 8)` | `(register, 0x1100, 8), (const, 0x100000000, 8)` | Bitwise AND |
| | | | | | |
| 236 | `0x7bc7c3` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| 237 | `0x7bc7c3` | **PIECE** | `(unique, 0x100000a2, 8)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff4...` | Concatenate two values into a larger one |
| | | | | | |
| 238 | `0x7bc7c8` | **INT_AND** | `(register, 0x1130, 8)` | `(register, 0x1110, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 239 | `0x7bc7c8` | **SUBPIECE** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x1110, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 240 | `0x7bc7d0` | **CBRANCH** | `` | `(ram, 0x7bc7dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x7bc7d2` | **SUBPIECE** | `(register, 0x1110, 4)` | `(register, 0x1110, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 242 | `0x7bc7d2` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 243 | `0x7bc7d5` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| 244 | `0x7bc7d5` | **SUBPIECE** | `(register, 0x1130, 4)` | `(register, 0x1130, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 245 | `0x7bc7d9` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 246 | `0x7bc7dd` | **SUBPIECE** | `(register, 0x1100, 4)` | `(register, 0x1100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 247 | `0x7bc7dd` | **MULTIEQUAL** | `(register, 0x1120, 8)` | `(register, 0x1100, 8), (register, 0x1120, 8)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x7bc7dd` | **PIECE** | `(register, 0x1130, 8)` | `(register, 0x1100, 4), (register, 0x1130, 4)` | Concatenate two values into a larger one |
| 249 | `0x7bc7dd` | **MULTIEQUAL** | `(register, 0x1130, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x1130, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 250 | `0x7bc810` | **SUBPIECE** | `(register, 0x1144, 4)` | `(unique, 0x1000011f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 251 | `0x7bc810` | **INT_RIGHT** | `(unique, 0x1000011f, 8)` | `(unique, 0x1000018f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 252 | `0x7bc810` | **CAST** | `(unique, 0x1000018f, 8)` | `(register, 0x1120, 8)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x7bc81b` | **SUBPIECE** | `(register, 0x1120, 4)` | `(register, 0x1120, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 254 | `0x7bc81b` | **PIECE** | `(register, 0x1140, 8)` | `(register, 0x1120, 4), (register, 0x1144, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 255 | `0x7bc81e` | **PIECE** | `(register, 0x1150, 8)` | `(register, 0x1130, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 256 | `0x7bc827` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 257 | `0x7bc82b` | **INT_XOR** | `(register, 0x1150, 8)` | `(register, 0x1150, 8), (const, 0x80000000, 8)` | Bitwise exclusive OR |
| | | | | | |
| 258 | `0x7bc832` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 259 | `0x7bc836` | **INT_XOR** | `(register, 0x1120, 8)` | `(register, 0x1120, 8), (const, 0x80000000, 8)` | Bitwise exclusive OR |
| | | | | | |
| 260 | `0x7bc83d` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 261 | `0x7bc841` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 262 | `0x7bc845` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 263 | `0x7bc84e` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe5, 4), (register, 0x1140, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 264 | `0x7bc857` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 265 | `0x7bc85b` | **INT_XOR** | `(register, 0x1160, 8)` | `(register, 0x1140, 8), (const, 0x80000000, 8)` | Bitwise exclusive OR |
| | | | | | |
| 266 | `0x7bc862` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe3, 4), (register, 0x1140, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 267 | `0x7bc866` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 268 | `0x7bc86a` | **INT_XOR** | `(register, 0x1150, 8)` | `(register, 0x1130, 8), (const, 0x80000000, 8)` | Bitwise exclusive OR |
| | | | | | |
| 269 | `0x7bc871` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 270 | `0x7bc875` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1140, 8)` | Store value to memory address |
| | | | | | |
| 271 | `0x7bc878` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 272 | `0x7bc87c` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x117...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 273 | `0x7bc880` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe5, 4), (register, 0x1150, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 274 | `0x7bc884` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe3, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 275 | `0x7bc888` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1160...` | Store value to memory address |
| 276 | `0x7bc888` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 277 | `0x7bc89c` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (stack, 0xffffffffffffff78, 8), (stack,...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 278 | `0x7bc8a0` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (stack, 0xffffffffffffff80, 8), (stack,...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 279 | `0x7bc8a4` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe4, 4), (register, 0x1100, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 280 | `0x7bc8a8` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe3, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 281 | `0x7bc8af` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xea, 4), (register, 0x1140, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 282 | `0x7bc8b3` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe1, 4), (register, 0x1100, 8), (const, 0x800000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 283 | `0x7bc8bb` | **INT_XOR** | `(register, 0x1110, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x800000008000000...` | Bitwise exclusive OR |
| | | | | | |
| 284 | `0x7bc8c2` | **INT_XOR** | `(register, 0x1130, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x80000000, 8)` | Bitwise exclusive OR |
| | | | | | |
| 285 | `0x7bc8c9` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xec, 4), (register, 0x1100, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 286 | `0x7bc8cd` | **INT_AND** | `(register, 0x1110, 8)` | `(register, 0x1110, 8), (register, 0x1150, 8)` | Bitwise AND |
| | | | | | |
| 287 | `0x7bc8d0` | **INT_AND** | `(register, 0x1130, 8)` | `(register, 0x1130, 8), (register, 0x1150, 8)` | Bitwise AND |
| | | | | | |
| 288 | `0x7bc8d3` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xee, 4), (register, 0x1100, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 289 | `0x7bc8d7` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 290 | `0x7bc8db` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 291 | `0x7bc8fe` | **SUBPIECE** | `(register, 0x1144, 4)` | `(unique, 0x10000127, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 292 | `0x7bc8fe` | **INT_RIGHT** | `(unique, 0x10000127, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 293 | `0x7bc901` | **SUBPIECE** | `(register, 0x1154, 4)` | `(unique, 0x1000012f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 294 | `0x7bc901` | **INT_RIGHT** | `(unique, 0x1000012f, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 295 | `0x7bc909` | **SUBPIECE** | `(register, 0x1120, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 296 | `0x7bc909` | **PIECE** | `(register, 0x1140, 8)` | `(register, 0x1120, 4), (register, 0x1144, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 297 | `0x7bc90c` | **SUBPIECE** | `(register, 0x1130, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 298 | `0x7bc90c` | **PIECE** | `(register, 0x1150, 8)` | `(register, 0x1130, 4), (register, 0x1154, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 299 | `0x7bc915` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (register, 0x1130, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 300 | `0x7bc919` | **INT_XOR** | `(register, 0x1150, 8)` | `(register, 0x1150, 8), (const, 0x80000000, 8)` | Bitwise exclusive OR |
| | | | | | |
| 301 | `0x7bc920` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (register, 0x1110, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 302 | `0x7bc924` | **INT_XOR** | `(register, 0x1120, 8)` | `(register, 0x1120, 8), (const, 0x80000000, 8)` | Bitwise exclusive OR |
| | | | | | |
| 303 | `0x7bc92b` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 304 | `0x7bc92f` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 305 | `0x7bc933` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 306 | `0x7bc93c` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe5, 4), (register, 0x1140, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 307 | `0x7bc945` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 308 | `0x7bc949` | **INT_XOR** | `(register, 0x1160, 8)` | `(register, 0x1140, 8), (const, 0x80000000, 8)` | Bitwise exclusive OR |
| | | | | | |
| 309 | `0x7bc950` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe3, 4), (register, 0x1140, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 310 | `0x7bc954` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 311 | `0x7bc958` | **INT_XOR** | `(register, 0x1150, 8)` | `(unique, 0xa400, 8), (const, 0x80000000, 8)` | Bitwise exclusive OR |
| | | | | | |
| 312 | `0x7bc95f` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (register, 0x1110, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 313 | `0x7bc96b` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 314 | `0x7bc96f` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x117...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 315 | `0x7bc973` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe5, 4), (register, 0x1150, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 316 | `0x7bc977` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe3, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 317 | `0x7bc998` | **SUBPIECE** | `(register, 0x1144, 4)` | `(unique, 0x10000137, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 318 | `0x7bc998` | **INT_RIGHT** | `(unique, 0x10000137, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 319 | `0x7bc99b` | **SUBPIECE** | `(register, 0x1154, 4)` | `(unique, 0x1000013f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 320 | `0x7bc99b` | **INT_RIGHT** | `(unique, 0x1000013f, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 321 | `0x7bc9a3` | **SUBPIECE** | `(register, 0x1120, 4)` | `(stack, 0xffffffffffffff88, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 322 | `0x7bc9a3` | **PIECE** | `(register, 0x1140, 8)` | `(register, 0x1120, 4), (register, 0x1144, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 323 | `0x7bc9a6` | **SUBPIECE** | `(register, 0x1130, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 324 | `0x7bc9a6` | **PIECE** | `(register, 0x1150, 8)` | `(register, 0x1130, 4), (register, 0x1154, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 325 | `0x7bc9af` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (stack, 0xffffffffffffff88, 8), (regist...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 326 | `0x7bc9b3` | **INT_XOR** | `(register, 0x1150, 8)` | `(register, 0x1150, 8), (const, 0x80000000, 8)` | Bitwise exclusive OR |
| | | | | | |
| 327 | `0x7bc9ba` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (stack, 0xffffffffffffff90, 8), (regist...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 328 | `0x7bc9be` | **INT_XOR** | `(register, 0x1120, 8)` | `(register, 0x1120, 8), (const, 0x80000000, 8)` | Bitwise exclusive OR |
| | | | | | |
| 329 | `0x7bc9c5` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 330 | `0x7bc9c9` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 331 | `0x7bc9cd` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 332 | `0x7bc9d6` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe5, 4), (register, 0x1140, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 333 | `0x7bc9df` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 334 | `0x7bc9e3` | **INT_XOR** | `(register, 0x1160, 8)` | `(register, 0x1140, 8), (const, 0x80000000, 8)` | Bitwise exclusive OR |
| | | | | | |
| 335 | `0x7bc9ea` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe3, 4), (register, 0x1140, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 336 | `0x7bc9ee` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 337 | `0x7bc9f2` | **INT_XOR** | `(register, 0x1150, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x80000000, 8)` | Bitwise exclusive OR |
| | | | | | |
| 338 | `0x7bc9f9` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (stack, 0xffffffffffffff88, 8), (regist...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 339 | `0x7bca05` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 340 | `0x7bca09` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x117...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 341 | `0x7bca0d` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe5, 4), (register, 0x1150, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 342 | `0x7bca11` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe3, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 343 | `0x7bca33` | **SUBPIECE** | `(register, 0x1134, 4)` | `(unique, 0x10000147, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 344 | `0x7bca33` | **PIECE** | `(register, 0x1130, 8)` | `(register, 0x1134, 4), (register, 0x1134, 4)` | Concatenate two values into a larger one |
| 345 | `0x7bca33` | **INT_RIGHT** | `(unique, 0x10000147, 8)` | `(register, 0x1160, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 346 | `0x7bca39` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe0, 4), (register, 0x1130, 8), (const, 0x3f8000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 347 | `0x7bca41` | **SUBPIECE** | `(register, 0x4, 4)` | `(register, 0x1130, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 348 | `0x7bca44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 349 | `0x7bca46` | **CBRANCH** | `` | `(ram, 0x7bcaae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 350 | `0x7bca46` | **COPY** | `(unique, 0x10000177, 8)` | `(register, 0x1140, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 351 | `0x7bca48` | **CALL** | `(register, 0x1100, 4)` | `(ram, 0x7c3b40, 8)` | Direct function call |
| 352 | `0x7bca48` | **INDIRECT** | `(register, 0x1140, 8)` | `(unique, 0x10000177, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 353 | `0x7bca59` | **CALL** | `(register, 0x1100, 8)` | `(ram, 0x7c4220, 8), (register, 0x1100, 4), (stack, 0xffff...` | Direct function call |
| 354 | `0x7bca59` | **INDIRECT** | `(register, 0x1140, 8)` | `(register, 0x1140, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x7bca59` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x1100, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x7bca59` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x7bca59` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 358 | `0x7bca65` | **INT_AND** | `(register, 0x1130, 8)` | `(register, 0x1100, 8), (const, 0x7fffffff7fffffff, 8)` | Bitwise AND |
| | | | | | |
| 359 | `0x7bca70` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe0, 4), (register, 0x1130, 8), (const, 0x340000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 360 | `0x7bca78` | **SUBPIECE** | `(register, 0x4, 4)` | `(register, 0x1130, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 361 | `0x7bca8b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 362 | `0x7bca8d` | **CBRANCH** | `` | `(ram, 0x7bcaae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x7bca93` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xea, 4), (register, 0x1140, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 364 | `0x7bca97` | **PIECE** | `(register, 0x1130, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | Concatenate two values into a larger one |
| | | | | | |
| 365 | `0x7bca9a` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xec, 4), (register, 0x1100, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 366 | `0x7bca9e` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xee, 4), (register, 0x1100, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 367 | `0x7bcaa2` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 368 | `0x7bcaa6` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 369 | `0x7bcaaa` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 370 | `0x7bcaae` | **INT_AND** | `(register, 0x1120, 8)` | `(register, 0x1120, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 371 | `0x7bcaae` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x7bcaae` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x7bcaae` | **MULTIEQUAL** | `(register, 0x1110, 8)` | `(register, 0x1140, 8), (register, 0x1140, 8), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x7bcaae` | **MULTIEQUAL** | `(register, 0x1120, 8)` | `(register, 0x1160, 8), (register, 0x1160, 8), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x7bcaae` | **MULTIEQUAL** | `(register, 0x1140, 8)` | `(unique, 0x10000177, 8), (register, 0x1140, 8), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 376 | `0x7bcad8` | **SUBPIECE** | `(register, 0x1134, 4)` | `(unique, 0x1000014f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 377 | `0x7bcad8` | **PIECE** | `(register, 0x1130, 8)` | `(register, 0x1134, 4), (register, 0x1134, 4)` | Concatenate two values into a larger one |
| 378 | `0x7bcad8` | **INT_RIGHT** | `(unique, 0x1000014f, 8)` | `(register, 0x1160, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 379 | `0x7bcade` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe0, 4), (register, 0x1130, 8), (const, 0x3f8000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 380 | `0x7bcae6` | **SUBPIECE** | `(register, 0x4, 4)` | `(register, 0x1130, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 381 | `0x7bcae9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 382 | `0x7bcaeb` | **CBRANCH** | `` | `(ram, 0x7bcb53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 383 | `0x7bcaed` | **CALL** | `(register, 0x1100, 4)` | `(ram, 0x7c3b40, 8)` | Direct function call |
| 384 | `0x7bcaed` | **INDIRECT** | `(register, 0x1140, 8)` | `(register, 0x1140, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 385 | `0x7bcafe` | **CALL** | `(register, 0x1100, 8)` | `(ram, 0x7c4220, 8), (register, 0x1100, 4), (register, 0x1...` | Direct function call |
| 386 | `0x7bcafe` | **INDIRECT** | `(register, 0x1140, 8)` | `(register, 0x1140, 8), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x7bcafe` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x1100, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x7bcafe` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x18, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x7bcafe` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0xc, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 390 | `0x7bcb0a` | **INT_AND** | `(register, 0x1130, 8)` | `(register, 0x1100, 8), (const, 0x7fffffff7fffffff, 8)` | Bitwise AND |
| | | | | | |
| 391 | `0x7bcb15` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe0, 4), (register, 0x1130, 8), (const, 0x340000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 392 | `0x7bcb1d` | **SUBPIECE** | `(register, 0x4, 4)` | `(register, 0x1130, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 393 | `0x7bcb30` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 394 | `0x7bcb32` | **CBRANCH** | `` | `(ram, 0x7bcb53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x7bcb38` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xea, 4), (register, 0x1140, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 396 | `0x7bcb3c` | **PIECE** | `(register, 0x1130, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | Concatenate two values into a larger one |
| | | | | | |
| 397 | `0x7bcb3f` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xec, 4), (register, 0x1100, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 398 | `0x7bcb43` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xee, 4), (register, 0x1100, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 399 | `0x7bcb47` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 400 | `0x7bcb4b` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 401 | `0x7bcb4f` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 402 | `0x7bcb53` | **INT_AND** | `(register, 0x1120, 8)` | `(register, 0x1120, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 403 | `0x7bcb53` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x7bcb53` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0xffffffffffffff50, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x7bcb53` | **MULTIEQUAL** | `(register, 0x1110, 8)` | `(register, 0x1140, 8), (register, 0x1140, 8), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x7bcb53` | **MULTIEQUAL** | `(register, 0x1120, 8)` | `(register, 0x1160, 8), (register, 0x1160, 8), (register, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 407 | `0x7bcb71` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe4, 4), (register, 0x1110, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 408 | `0x7bcb77` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 409 | `0x7bcb7d` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (const, 0xbe8000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 410 | `0x7bcb85` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (const, 0xbe8000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 411 | `0x7bcba8` | **INT_AND** | `(register, 0x1110, 8)` | `(register, 0x1110, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| | | | | | |
| 412 | `0x7bcbb0` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 413 | `0x7bcbb4` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 414 | `0x7bcbb8` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe4, 4), (register, 0x1100, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 415 | `0x7bcbbc` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe3, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 416 | `0x7bcbc0` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xeb, 4), (register, 0x1110, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 417 | `0x7bcbc7` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 418 | `0x7bcbcf` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xed, 4), (register, 0x1110, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 419 | `0x7bcbd7` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xee, 4), (register, 0x1110, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 420 | `0x7bcbdb` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(register, 0x1110, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 421 | `0x7bcbdf` | **CALLOTHER** | `` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 422 | `0x7bcbe3` | **CALL** | `(register, 0x1100, 8)` | `(ram, 0x7c4120, 8), (unique, 0x17200, 4), (register, 0x18...` | Direct function call |
| 423 | `0x7bcbe3` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x17200, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x7bcbe3` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x18, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 425 | `0x7bcbeb` | **INT_AND** | `(register, 0x1100, 8)` | `(register, 0x1100, 8), (const, 0x7fffffffffffffff, 8)` | Bitwise AND |
| | | | | | |
| 426 | `0x7bcbf2` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe0, 4), (register, 0x1100, 8), (const, 0x340000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 427 | `0x7bcc0b` | **SUBPIECE** | `(register, 0x1114, 4)` | `(unique, 0x10000157, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 428 | `0x7bcc0b` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1114, 4), (register, 0x1114, 4)` | Concatenate two values into a larger one |
| 429 | `0x7bcc0b` | **INT_RIGHT** | `(unique, 0x10000157, 8)` | `(register, 0x1100, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 430 | `0x7bcc0e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 431 | `0x7bcc0e` | **INT_AND** | `(unique, 0x1000009a, 8)` | `(register, 0x1100, 8), (const, 0x100000000, 8)` | Bitwise AND |
| | | | | | |
| 432 | `0x7bcc14` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| 433 | `0x7bcc14` | **PIECE** | `(unique, 0x100000aa, 8)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff4...` | Concatenate two values into a larger one |
| | | | | | |
| 434 | `0x7bcc19` | **INT_AND** | `(register, 0x1130, 8)` | `(register, 0x1110, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 435 | `0x7bcc19` | **SUBPIECE** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x1110, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 436 | `0x7bcc21` | **CBRANCH** | `` | `(ram, 0x7bcc2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 437 | `0x7bcc23` | **SUBPIECE** | `(register, 0x1110, 4)` | `(register, 0x1110, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 438 | `0x7bcc23` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 439 | `0x7bcc26` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| 440 | `0x7bcc26` | **SUBPIECE** | `(register, 0x1130, 4)` | `(register, 0x1130, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 441 | `0x7bcc2a` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 442 | `0x7bcc2e` | **SUBPIECE** | `(register, 0x1100, 4)` | `(register, 0x1100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 443 | `0x7bcc2e` | **MULTIEQUAL** | `(register, 0x1120, 8)` | `(register, 0x1100, 8), (register, 0x1120, 8)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x7bcc2e` | **PIECE** | `(register, 0x1130, 8)` | `(register, 0x1100, 4), (register, 0x1130, 4)` | Concatenate two values into a larger one |
| 445 | `0x7bcc2e` | **MULTIEQUAL** | `(register, 0x1130, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x1130, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 446 | `0x7bcc61` | **SUBPIECE** | `(register, 0x1144, 4)` | `(unique, 0x1000015f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 447 | `0x7bcc61` | **INT_RIGHT** | `(unique, 0x1000015f, 8)` | `(unique, 0x10000197, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 448 | `0x7bcc61` | **CAST** | `(unique, 0x10000197, 8)` | `(register, 0x1120, 8)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x7bcc6c` | **SUBPIECE** | `(register, 0x1120, 4)` | `(register, 0x1120, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 450 | `0x7bcc6c` | **PIECE** | `(register, 0x1140, 8)` | `(register, 0x1120, 4), (register, 0x1144, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 451 | `0x7bcc6f` | **PIECE** | `(register, 0x1150, 8)` | `(register, 0x1130, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 452 | `0x7bcc78` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (stack, 0xffffff...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 453 | `0x7bcc7c` | **INT_XOR** | `(register, 0x1150, 8)` | `(register, 0x1150, 8), (const, 0x80000000, 8)` | Bitwise exclusive OR |
| | | | | | |
| 454 | `0x7bcc83` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (stack, 0xffffff...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 455 | `0x7bcc87` | **INT_XOR** | `(register, 0x1120, 8)` | `(register, 0x1120, 8), (const, 0x80000000, 8)` | Bitwise exclusive OR |
| | | | | | |
| 456 | `0x7bcc8e` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (stack, 0xffffff...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 457 | `0x7bcc92` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (stack, 0xffffff...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 458 | `0x7bcc96` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 459 | `0x7bcc9f` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe5, 4), (register, 0x1140, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 460 | `0x7bcca8` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (stack, 0xffffff...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 461 | `0x7bccac` | **INT_XOR** | `(register, 0x1160, 8)` | `(register, 0x1140, 8), (const, 0x80000000, 8)` | Bitwise exclusive OR |
| | | | | | |
| 462 | `0x7bccb3` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe3, 4), (register, 0x1140, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 463 | `0x7bccb7` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (stack, 0xffffff...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 464 | `0x7bccbb` | **INT_XOR** | `(register, 0x1150, 8)` | `(register, 0x1130, 8), (const, 0x80000000, 8)` | Bitwise exclusive OR |
| | | | | | |
| 465 | `0x7bccc2` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (stack, 0xffffff...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 466 | `0x7bccc6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x1140, 8)` | Store value to memory address |
| | | | | | |
| 467 | `0x7bccc9` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (stack, 0xffffff...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 468 | `0x7bcccd` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x117...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 469 | `0x7bccd1` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe5, 4), (register, 0x1150, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 470 | `0x7bccd5` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe3, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 471 | `0x7bccd9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1160...` | Store value to memory address |
| 472 | `0x7bccd9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 473 | `0x7bccea` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 474 | `0x7bcced` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 475 | `0x7bcced` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 476 | `0x7bccf4` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 477 | `0x7bccf6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_XOR** | Bitwise exclusive OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |