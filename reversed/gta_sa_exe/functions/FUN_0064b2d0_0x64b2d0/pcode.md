# P-code Listing: `FUN_0064b2d0`

> **Function:** `FUN_0064b2d0` | **Entry:** `0x64b2d0` | **Total ops:** 59

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006e3b00` | `0x6e3b00` | — | [method.md](../FUN_006e3b00_0x6e3b00/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_004cebe0` | `0x4cebe0` | — | [method.md](../FUN_004cebe0_0x4cebe0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64b2d4` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 1 | `0x64b2d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x64b2d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x64b2e7` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 4 | `0x64b2ee` | **COPY** | `(register, 0xc, 4)` | `(const, 0x167, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x64b2f3` | **BRANCH** | `` | `(ram, 0x64b315, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x64b2f5` | **COPY** | `(register, 0xc, 4)` | `(const, 0x169, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x64b2fa` | **BRANCH** | `` | `(ram, 0x64b315, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x64b2fc` | **COPY** | `(register, 0xc, 4)` | `(const, 0x168, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x64b301` | **BRANCH** | `` | `(ram, 0x64b315, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x64b303` | **COPY** | `(register, 0xc, 4)` | `(const, 0x16a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x64b308` | **BRANCH** | `` | `(ram, 0x64b315, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x64b30a` | **COPY** | `(register, 0xc, 4)` | `(const, 0x16b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x64b30f` | **BRANCH** | `` | `(ram, 0x64b315, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x64b311` | **COPY** | `(unique, 0x10000072, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x64b315` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000072, 4), (register, 0xc, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x64b332` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e3b00, 8), (register, 0xc, 4)` | Direct function call |
| | | | | | |
| 17 | `0x64b339` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x6b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x64b33c` | **CBRANCH** | `` | `(ram, 0x64b36d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x64b33e` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 20 | `0x64b33e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x64b33e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 22 | `0x64b33e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x64b342` | **CBRANCH** | `` | `(ram, 0x64b36d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x64b344` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 25 | `0x64b344` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x64b344` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x64b347` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x64b34b` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(unique, 0x17200, 4), (const, 0x94, 4)` | Integer addition |
| 29 | `0x64b34b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x64b34b` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Indirect (virtual/computed) function call |
| 31 | `0x64b34b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x64b351` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x64b353` | **CBRANCH** | `` | `(ram, 0x64b368, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x64b355` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 35 | `0x64b355` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x64b355` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x64b358` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 38 | `0x64b358` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x64b358` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x64b35b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x64b35e` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x17200, 4), (const, 0x8c, 4)` | Integer addition |
| 42 | `0x64b35e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 43 | `0x64b35e` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 44 | `0x64b35e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x64b364` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x64b366` | **CBRANCH** | `` | `(ram, 0x64b36d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x64b368` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x64b36d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x64b371` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 50 | `0x64b371` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x64b371` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x64b37c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (register, 0x1c...` | Direct function call |
| | | | | | |
| 53 | `0x64b38c` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 54 | `0x64b38c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 55 | `0x64b38c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x64b38f` | **CALL** | `` | `(ram, 0x4cebe0, 8), (unique, 0x1000006c, 4), (register, 0...` | Direct function call |
| 57 | `0x64b38f` | **PTRSUB** | `(unique, 0x1000006c, 4)` | `(const, 0x0, 4), (const, 0x6467f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x64b397` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |