# P-code Listing: `FUN_00599a30`

> **Function:** `FUN_00599a30` | **Entry:** `0x599a30` | **Total ops:** 49

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00599960` | `0x599960` | — | [method.md](../FUN_00599960_0x599960/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x599a39` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x599a39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x599a39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x599a3c` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 4 | `0x599a3c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x599a3c` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x599a3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x599a40` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 8 | `0x599a40` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x599a40` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x599a40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x599a44` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer subtraction |
| | | | | | |
| 12 | `0x599a4c` | **INT_SDIV** | `(unique, 0x10000059, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Signed integer division |
| | | | | | |
| 13 | `0x599a57` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x6, 4)` | Integer subtraction |
| | | | | | |
| 14 | `0x599a5f` | **INT_SDIV** | `(unique, 0x10000065, 4)` | `(register, 0x18, 4), (const, 0x6, 4)` | Signed integer division |
| | | | | | |
| 15 | `0x599a73` | **INT_SREM** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 16 | `0x599a87` | **INT_SREM** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x6, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 17 | `0x599a8c` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 18 | `0x599a8e` | **INT_SDIV** | `(register, 0x14, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 19 | `0x599a96` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 20 | `0x599a96` | **CBRANCH** | `` | `(ram, 0x599add, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x599a9a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 22 | `0x599a9a` | **CBRANCH** | `` | `(ram, 0x599add, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x599a9e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000059, 4)` | Signed integer less-than (<) |
| 24 | `0x599a9e` | **CBRANCH** | `` | `(ram, 0x599add, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x599aa0` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 26 | `0x599aa7` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x599aa7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x4, 4), (unique, 0x10000059, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x599aad` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000065, 4)` | Signed integer less-than (<) |
| 29 | `0x599aad` | **CBRANCH** | `` | `(ram, 0x599acf, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x599aad` | **COPY** | `(unique, 0x10000079, 4)` | `(unique, 0x10000065, 4)` | Direct copy/assignment of a value |
| 31 | `0x599aad` | **COPY** | `(unique, 0x10000081, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x599aaf` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000055, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 33 | `0x599ab2` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(register, 0x4, 4), (const, 0x791, 4)` | Integer addition |
| 34 | `0x599ab2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x599ab2` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 36 | `0x599ab2` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000075, 4), (unique, 0x10000079, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x599ab2` | **MULTIEQUAL** | `(unique, 0x10000055, 4)` | `(unique, 0x1000007d, 4), (unique, 0x10000081, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x599ab2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x599ac0` | **CALL** | `` | `(ram, 0x599960, 8), (const, 0xffffffff, 4), (register, 0x...` | Direct function call |
| | | | | | |
| 40 | `0x599ac8` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 41 | `0x599ac8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x599ac9` | **CBRANCH** | `` | `(ram, 0x599ab2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 43 | `0x599ac9` | **COPY** | `(unique, 0x10000075, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 44 | `0x599ac9` | **COPY** | `(unique, 0x1000007d, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x599ad6` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 46 | `0x599ad6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x599adb` | **CBRANCH** | `` | `(ram, 0x599aa7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x599ae4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |