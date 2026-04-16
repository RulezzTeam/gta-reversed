# P-code Listing: `FUN_00661bd9`

> **Function:** `FUN_00661bd9` | **Entry:** `0x661bd9` | **Total ops:** 154

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006d1080` | `0x6d1080` | — | [method.md](../FUN_006d1080_0x6d1080/method.md) | No |
| `FUN_006d1d90` | `0x6d1d90` | — | [method.md](../FUN_006d1d90_0x6d1d90/method.md) | No |
| `FUN_006d1dd0` | `0x6d1dd0` | — | [method.md](../FUN_006d1dd0_0x6d1dd0/method.md) | No |
| `FUN_006819d0` | `0x6819d0` | — | [method.md](../FUN_006819d0_0x6819d0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_00406da0` | `0x406da0` | — | [method.md](../FUN_00406da0_0x406da0/method.md) | No |
| `thunk_FUN_0156aa10` | `0x464d50` | — | [method.md](../thunk_FUN_0156aa10_0x464d50/method.md) | No |
| `thunk_FUN_0156cf30` | `0x441390` | — | [method.md](../thunk_FUN_0156cf30_0x441390/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| uint | uint | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x661bd9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000002d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x661bd9` | **INT_AND** | `(unique, 0x1000002d, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Bitwise AND |
| 2 | `0x661bd9` | **COPY** | `(unique, 0x100000aa, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x661bdc` | **CBRANCH** | `` | `(ram, 0x661d28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x661be2` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(register, 0x18, 4), (const, 0x58c, 4)` | Integer addition |
| 5 | `0x661be2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x661be2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x661be8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x661bea` | **CBRANCH** | `` | `(ram, 0x661d28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x661bf0` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(register, 0x18, 4), (const, 0x474, 4)` | Integer addition |
| 10 | `0x661bf0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x661bf0` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 12 | `0x661bf0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x661bf0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x661bf7` | **CBRANCH** | `` | `(ram, 0x661d28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x661bfd` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(register, 0x18, 4), (const, 0x480, 4)` | Integer addition |
| 16 | `0x661bfd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x661bfd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x661c03` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(unique, 0x17200, 4), (const, 0xa4, 4)` | Integer addition |
| 19 | `0x661c03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x661c03` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x661c09` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x661c0f` | **CBRANCH** | `` | `(ram, 0x661c19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x661c11` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x18, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x661c13` | **CBRANCH** | `` | `(ram, 0x661d28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x661c19` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 26 | `0x661c19` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x661c1e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x661c21` | **CBRANCH** | `` | `(ram, 0x661d28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x661c2d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1d90, 8)` | Direct function call |
| 30 | `0x661c2d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x661c32` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x661c34` | **CBRANCH** | `` | `(ram, 0x661d28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x661c40` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1dd0, 8)` | Direct function call |
| 34 | `0x661c40` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x661c45` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x661c47` | **CBRANCH** | `` | `(ram, 0x661d28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x661c56` | **CALL** | `(unique, 0x100000be, 4)` | `(ram, 0x6819d0, 8)` | Direct function call |
| 38 | `0x661c56` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x661c56` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x661c5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x661c5f` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 42 | `0x661c5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x661c5f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 44 | `0x661c5f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x661c5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x661c62` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2c5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x661c67` | **CBRANCH** | `` | `(ram, 0x661d28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x661c6d` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(register, 0x18, 4), (const, 0x58c, 4)` | Integer addition |
| 49 | `0x661c6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x661c6d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x661c73` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 52 | `0x661c73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x661c73` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer inequality comparison (!=) |
| 54 | `0x661c73` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x661c79` | **CBRANCH** | `` | `(ram, 0x661d28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x661c7f` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(unique, 0x100000aa, 4), (const, 0x58c, 4)` | Integer addition |
| 57 | `0x661c7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x661c7f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x661c85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x661c87` | **CBRANCH** | `` | `(ram, 0x661c95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x661c89` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x661c8b` | **CBRANCH** | `` | `(ram, 0x661d28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x661c91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x661c93` | **CBRANCH** | `` | `(ram, 0x661ca7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x661c95` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(unique, 0x17200, 4), (const, 0x484, 4)` | Integer addition |
| 66 | `0x661c95` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 67 | `0x661c95` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x661c9b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x661c9d` | **CBRANCH** | `` | `(ram, 0x661d28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x661ca3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x661ca5` | **CBRANCH** | `` | `(ram, 0x661cb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x661ca7` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(unique, 0x17200, 4), (const, 0x484, 4)` | Integer addition |
| 73 | `0x661ca7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x661ca7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 75 | `0x661ca7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x661cae` | **CBRANCH** | `` | `(ram, 0x661d28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x661cb0` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(unique, 0x17200, 4), (const, 0x488, 4)` | Integer addition |
| 78 | `0x661cb0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 79 | `0x661cb0` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 80 | `0x661cb0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x661cb7` | **CBRANCH** | `` | `(ram, 0x661d28, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x661cb9` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x17200, 4), (const, 0x384, 4)` | Integer addition |
| 83 | `0x661cb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 84 | `0x661cb9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x661cbf` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 86 | `0x661cbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 87 | `0x661cbf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x661cc5` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 89 | `0x661cc8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000005a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 90 | `0x661cc8` | **INT_AND** | `(unique, 0x1000005a, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 91 | `0x661ccb` | **CBRANCH** | `` | `(ram, 0x661d28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x661ccd` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(unique, 0x100000aa, 4), (const, 0x14, 4)` | Integer addition |
| 93 | `0x661ccd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x661ccd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x661cd0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x661cd2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 97 | `0x661cd5` | **CBRANCH** | `` | `(ram, 0x661cda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x661cd7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 99 | `0x661cda` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 100 | `0x661cda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x661cda` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x661cda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x661cdd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x661cdf` | **CBRANCH** | `` | `(ram, 0x661ce6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x661ce1` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 106 | `0x661ce4` | **BRANCH** | `` | `(ram, 0x661ce9, 1)` | Unconditional jump to target address |
| | | | | | |
| 107 | `0x661ce6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 108 | `0x661ce9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x661ceb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 110 | `0x661cf0` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 111 | `0x661cf0` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x661cfc` | **CALL** | `(unique, 0x100000ee, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 113 | `0x661cfc` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x661cfc` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000ee, 10)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x661d01` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x42c80000, 4)` | P-code operation |
| | | | | | |
| 116 | `0x661d0c` | **CBRANCH** | `` | `(ram, 0x661d28, 1), (unique, 0x100000a0, 1)` | Conditional branch based on boolean condition |
| 117 | `0x661d0c` | **FLOAT_LESSEQUAL** | `(unique, 0x100000a0, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 118 | `0x661d0e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x464d50, 8)` | Direct function call |
| 119 | `0x661d0e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x661d13` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 121 | `0x661d15` | **CBRANCH** | `` | `(ram, 0x661d28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x661d17` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441390, 8)` | Direct function call |
| 123 | `0x661d17` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x661d1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 125 | `0x661d1e` | **CBRANCH** | `` | `(ram, 0x661d28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x661d21` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x661d27` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 128 | `0x661d29` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 129 | `0x661d29` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 130 | `0x661d29` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 131 | `0x661d29` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 132 | `0x661d29` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 133 | `0x661d29` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 134 | `0x661d29` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 135 | `0x661d29` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 136 | `0x661d29` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 137 | `0x661d29` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 138 | `0x661d29` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 139 | `0x661d29` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 140 | `0x661d29` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x661d2f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 142 | `0x661d2f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 143 | `0x661d2f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 144 | `0x661d2f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 145 | `0x661d2f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 146 | `0x661d2f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 147 | `0x661d2f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 148 | `0x661d2f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 149 | `0x661d2f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 150 | `0x661d2f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 151 | `0x661d2f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 152 | `0x661d2f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 153 | `0x661d2f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **RETURN** | Return from current function |