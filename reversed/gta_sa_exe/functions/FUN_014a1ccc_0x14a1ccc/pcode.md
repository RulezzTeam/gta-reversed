# P-code Listing: `FUN_014a1ccc`

> **Function:** `FUN_014a1ccc` | **Entry:** `0x14a1ccc` | **Total ops:** 28

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x5138244c, 4)` | — | — | Yes |
| `FUN_014a1dfc` | `0x14a1dfc` | — | [method.md](../FUN_014a1dfc_0x14a1dfc/method.md) | No |
| `FID_conflict:_wprintf` | `0x14b0174` | — | [method.md](../FID_conflict_wprintf_0x14b0174/method.md) | No |
| `?` | `(const, 0x84249cd9, 4)` | — | — | Yes |
| `?` | `(const, 0x5140244c, 4)` | — | — | Yes |
| `?` | `(const, 0x8d510085, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14a1cda` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x14a1ce3` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x5138244c, 4), (const, 0x0, 4), (unique, 0x6800,...` | Indirect (virtual/computed) function call |
| | | | | | |
| 2 | `0x14a1ce9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x14a1ceb` | **CBRANCH** | `` | `(ram, 0x14a1d17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x14a1cf7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14a1dfc, 8), (const, 0x41c3c0, 4), (const, 0x200, 4)` | Direct function call |
| | | | | | |
| 5 | `0x14a1d0a` | **CALL** | `` | `(ram, 0x14b0174, 8), (unique, 0x10000130, 4), (unique, 0x...` | Direct function call |
| 6 | `0x14a1d0a` | **PTRSUB** | `(unique, 0x1000012c, 4)` | `(const, 0x0, 4), (const, 0x41620c, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x14a1d0a` | **PTRSUB** | `(unique, 0x10000130, 4)` | `(const, 0x0, 4), (const, 0x416230, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x14a1d12` | **BRANCH** | `` | `(ram, 0x14a1dee, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x14a1d20` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x84249cd9, 4), (const, 0x0, 4), (const, 0x0, 4),...` | Indirect (virtual/computed) function call |
| | | | | | |
| 10 | `0x14a1d2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x14a1d33` | **CBRANCH** | `` | `(ram, 0x14a1dce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x14a1d46` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x14a1d69` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x5140244c, 4), (register, 0x0, 4), (const, 0x416...` | Indirect (virtual/computed) function call |
| 14 | `0x14a1d69` | **PTRSUB** | `(unique, 0x10000134, 4)` | `(const, 0x0, 4), (const, 0x41624b, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x14a1d69` | **PTRSUB** | `(unique, 0x10000138, 4)` | `(const, 0x0, 4), (const, 0x41624c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x14a1d75` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x14a1d7c` | **CBRANCH** | `` | `(ram, 0x14a1d9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x14a1d88` | **CALL** | `` | `(ram, 0x14b0174, 8), (const, 0x4162a0, 4), (const, 0x4162...` | Direct function call |
| | | | | | |
| 19 | `0x14a1d97` | **CALLIND** | `` | `(const, 0x8d510085, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 20 | `0x14a1d9d` | **BRANCH** | `` | `(ram, 0x14a1dbf, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x14a1da9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14a1dfc, 8), (const, 0x41c3c0, 4), (const, 0x200, 4)` | Direct function call |
| | | | | | |
| 22 | `0x14a1db7` | **CALL** | `` | `(ram, 0x14b0174, 8), (const, 0x4162b0, 4), (register, 0x0...` | Direct function call |
| | | | | | |
| 23 | `0x14a1dc6` | **CALLIND** | `` | `(const, 0x8d510085, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 24 | `0x14a1dcc` | **BRANCH** | `` | `(ram, 0x14a1dee, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x14a1dd8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14a1dfc, 8), (const, 0x41c3c0, 4), (const, 0x200, 4)` | Direct function call |
| | | | | | |
| 26 | `0x14a1de6` | **CALL** | `` | `(ram, 0x14b0174, 8), (const, 0x4162cc, 4), (register, 0x0...` | Direct function call |
| | | | | | |
| 27 | `0x14a1df1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |