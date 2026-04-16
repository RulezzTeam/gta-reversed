# P-code Listing: `FUN_007c290b`

> **Function:** `FUN_007c290b` | **Entry:** `0x7c290b` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0xe9, 4)` | — | — | No |
| `?` | `(const, 0xe4, 4)` | — | — | No |
| `?` | `(const, 0xe3, 4)` | — | — | No |
| `?` | `(const, 0xeb, 4)` | — | — | No |
| `?` | `(const, 0xe1, 4)` | — | — | No |
| `?` | `(const, 0xed, 4)` | — | — | No |
| `?` | `(const, 0xee, 4)` | — | — | No |
| `?` | `(const, 0xf1, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined8 * | undefined8 | — |
| ulonglong * | ulonglong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c290f` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x7c2912` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7c2912` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x7c291c` | **INT_AND** | `(register, 0x1120, 8)` | `(unique, 0xa400, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| | | | | | |
| 4 | `0x7c2923` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 5 | `0x7c2927` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 6 | `0x7c292b` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe4, 4), (register, 0x1100, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 7 | `0x7c292f` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe3, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 8 | `0x7c2936` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xeb, 4), (register, 0x1140, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 9 | `0x7c293a` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe1, 4), (register, 0x1100, 8), (const, 0x800000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 10 | `0x7c2945` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 11 | `0x7c2949` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xed, 4), (register, 0x1100, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 12 | `0x7c2951` | **INT_AND** | `(register, 0x1110, 8)` | `(unique, 0xa400, 8), (register, 0x1150, 8)` | Bitwise AND |
| | | | | | |
| 13 | `0x7c2954` | **INT_AND** | `(register, 0x1130, 8)` | `(unique, 0xa400, 8), (register, 0x1150, 8)` | Bitwise AND |
| | | | | | |
| 14 | `0x7c2957` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xee, 4), (register, 0x1100, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 15 | `0x7c295b` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 16 | `0x7c295f` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 17 | `0x7c2963` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1110, 8)` | Store value to memory address |
| | | | | | |
| 18 | `0x7c2966` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 19 | `0x7c2966` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x7c296a` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 21 | `0x7c296c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |