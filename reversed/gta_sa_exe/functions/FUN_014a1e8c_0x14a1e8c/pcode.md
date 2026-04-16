# P-code Listing: `FUN_014a1e8c`

> **Function:** `FUN_014a1e8c` | **Entry:** `0x14a1e8c` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x84249cd9, 4)` | — | — | Yes |
| `?` | `(const, 0x249cd900, 4)` | — | — | Yes |
| `?` | `(const, 0x858b880d, 4)` | — | — | Yes |
| `FID_conflict:_wprintf` | `0x14b0174` | — | [method.md](../FID_conflict_wprintf_0x14b0174/method.md) | No |
| `?` | `(const, 0x5cd96c24, 4)` | — | — | Yes |
| `?` | `(const, 0xd8182444, 4)` | — | — | Yes |
| `?` | `(const, 0xdb000000, 4)` | — | — | Yes |
| `FUN_014a1dfc` | `0x14a1dfc` | — | [method.md](../FUN_014a1dfc_0x14a1dfc/method.md) | No |
| `?` | `(const, 0x8d510085, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14a1e9b` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x84249cd9, 4), (const, 0x0, 4), (const, 0x0, 4),...` | Indirect (virtual/computed) function call |
| | | | | | |
| 1 | `0x14a1ea4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x14a1ea8` | **CBRANCH** | `` | `(ram, 0x14a1fe8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x14a1ebc` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x249cd900, 4), (register, 0x0, 4), (const, 0x416...` | Indirect (virtual/computed) function call |
| | | | | | |
| 4 | `0x14a1ec5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x14a1ec9` | **CBRANCH** | `` | `(ram, 0x14a1fbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x14a1eda` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x858b880d, 4), (register, 0x0, 4), (const, 0x1, ...` | Indirect (virtual/computed) function call |
| | | | | | |
| 7 | `0x14a1ee0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x14a1ee2` | **CBRANCH** | `` | `(ram, 0x14a1f6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x14a1ef2` | **CALL** | `` | `(ram, 0x14b0174, 8), (unique, 0x100001a2, 4), (const, 0x4...` | Direct function call |
| 10 | `0x14a1ef2` | **PTRSUB** | `(unique, 0x100001a2, 4)` | `(const, 0x0, 4), (const, 0x416318, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x14a1eff` | **CALLIND** | `` | `(const, 0x5cd96c24, 4), (const, 0x3e8, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 12 | `0x14a1f0e` | **CALLIND** | `` | `(const, 0xd8182444, 4), (register, 0x0, 4), (const, 0x41c...` | Indirect (virtual/computed) function call |
| | | | | | |
| 13 | `0x14a1f66` | **CALL** | `` | `(ram, 0x14b0174, 8), (const, 0x416384, 4), (const, 0x4163...` | Direct function call |
| | | | | | |
| 14 | `0x14a1f72` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0xdb000000, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 15 | `0x14a1f78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x14a1f7a` | **CBRANCH** | `` | `(ram, 0x14a1f90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x14a1f86` | **CALL** | `` | `(ram, 0x14b0174, 8), (const, 0x4163c0, 4), (const, 0x4163...` | Direct function call |
| | | | | | |
| 18 | `0x14a1f8e` | **BRANCH** | `` | `(ram, 0x14a1fb0, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x14a1f9a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14a1dfc, 8), (const, 0x41c3c0, 4), (const, 0x200, 4)` | Direct function call |
| | | | | | |
| 20 | `0x14a1fa8` | **CALL** | `` | `(ram, 0x14b0174, 8), (const, 0x4163d0, 4), (register, 0x0...` | Direct function call |
| | | | | | |
| 21 | `0x14a1fb4` | **CALLIND** | `` | `(const, 0x8d510085, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 22 | `0x14a1fba` | **BRANCH** | `` | `(ram, 0x14a1fdc, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x14a1fc6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14a1dfc, 8), (const, 0x41c3c0, 4), (const, 0x200, 4)` | Direct function call |
| | | | | | |
| 24 | `0x14a1fd4` | **CALL** | `` | `(ram, 0x14b0174, 8), (const, 0x4163ec, 4), (register, 0x0...` | Direct function call |
| | | | | | |
| 25 | `0x14a1fe0` | **CALLIND** | `` | `(const, 0x8d510085, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 26 | `0x14a1fe6` | **BRANCH** | `` | `(ram, 0x14a2008, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x14a1ff2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14a1dfc, 8), (const, 0x41c3c0, 4), (const, 0x200, 4)` | Direct function call |
| | | | | | |
| 28 | `0x14a2000` | **CALL** | `` | `(ram, 0x14b0174, 8), (const, 0x416408, 4), (register, 0x0...` | Direct function call |
| | | | | | |
| 29 | `0x14a200b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |