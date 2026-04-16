# P-code Listing: `FUN_00534030`

> **Function:** `FUN_00534030` | **Entry:** `0x534030` | **Total ops:** 99

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00749dc0` | `0x749dc0` | — | [method.md](../FUN_00749dc0_0x749dc0/method.md) | No |
| `FUN_007f05a0` | `0x7f05a0` | — | [method.md](../FUN_007f05a0_0x7f05a0/method.md) | No |
| `FUN_00734820` | `0x734820` | — | [method.md](../FUN_00734820_0x734820/method.md) | No |
| `FUN_007c7550` | `0x7c7550` | — | [method.md](../FUN_007c7550_0x7c7550/method.md) | No |
| `FUN_00749b70` | `0x749b70` | — | [method.md](../FUN_00749b70_0x749b70/method.md) | No |
| `FUN_0074a310` | `0x74a310` | — | [method.md](../FUN_0074a310_0x74a310/method.md) | No |
| `FUN_004c4bb0` | `0x4c4bb0` | — | [method.md](../FUN_004c4bb0_0x4c4bb0/method.md) | No |
| `thunk_FUN_01561520` | `0x409710` | — | [method.md](../thunk_FUN_01561520_0x409710/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005336b0` | `0x5336b0` | — | [method.md](../FUN_005336b0_0x5336b0/method.md) | No |
| `FUN_00533bf0` | `0x533bf0` | — | [method.md](../FUN_00533bf0_0x533bf0/method.md) | No |
| `FUN_00717900` | `0x717900` | — | [method.md](../FUN_00717900_0x717900/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined4 | undefined4 | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x534034` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x534034` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x534034` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x534037` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x534039` | **CBRANCH** | `` | `(ram, 0x534113, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x53403f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x534041` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x534043` | **CBRANCH** | `` | `(ram, 0x53405b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x534046` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x534046` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c4, 4)` | Load value from memory address |
| 10 | `0x534046` | **CAST** | `(unique, 0x100000c4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x53404a` | **CALL** | `` | `(ram, 0x749dc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 12 | `0x53404a` | **INDIRECT** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x534050` | **CALL** | `` | `(ram, 0x7f05a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 14 | `0x534050` | **INDIRECT** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x534059` | **BRANCH** | `` | `(ram, 0x53409a, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x53405b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x53405d` | **CBRANCH** | `` | `(ram, 0x53409a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x534060` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734820, 8), (unique, 0x17200, 4)` | Direct function call |
| 19 | `0x534060` | **INDIRECT** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x534068` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x53406a` | **CBRANCH** | `` | `(ram, 0x534091, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x53406c` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 23 | `0x53406c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x53406c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x534070` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c7550, 8), (unique, 0x17200, 4)` | Direct function call |
| 26 | `0x534070` | **INDIRECT** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x534078` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x53407f` | **CBRANCH** | `` | `(ram, 0x534091, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x534089` | **CALL** | `` | `(ram, 0x749b70, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 30 | `0x534089` | **INDIRECT** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x534089` | **PTRSUB** | `(unique, 0x100000b0, 4)` | `(const, 0x0, 4), (const, 0x734b90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x534091` | **MULTIEQUAL** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (ram, 0xb71804, 4), (ram, 0xb71804, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x534092` | **CALL** | `` | `(ram, 0x74a310, 8), (unique, 0x17200, 4)` | Direct function call |
| 34 | `0x534092` | **INDIRECT** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x53409a` | **MULTIEQUAL** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (ram, 0xb71804, 4), (ram, 0xb71804, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x53409e` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 37 | `0x53409e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x53409e` | **INDIRECT** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x53409e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x5340ac` | **CALL** | `` | `(ram, 0x4c4bb0, 8)` | Direct function call |
| 41 | `0x5340ac` | **INDIRECT** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x5340b1` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 43 | `0x5340b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x5340b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x5340b5` | **CALL** | `` | `(ram, 0x409710, 8), (unique, 0x17200, 4)` | Direct function call |
| 46 | `0x5340b5` | **INDIRECT** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x5340ba` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 48 | `0x5340ba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x5340ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x5340bd` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 51 | `0x5340c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x5340c4` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 53 | `0x5340c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 54 | `0x5340c4` | **INDIRECT** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5340c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x5340cb` | **CBRANCH** | `` | `(ram, 0x5340d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x5340cd` | **INT_ADD** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 58 | `0x5340d3` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 59 | `0x5340d3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x5340d3` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 61 | `0x5340d3` | **MULTIEQUAL** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (ram, 0xb71804, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x5340d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x5340d7` | **LOAD** | `(unique, 0x100000dc, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 64 | `0x5340d7` | **PTRSUB** | `(unique, 0x100000b4, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x5340d7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000b4, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 66 | `0x5340d7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x5340de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 68 | `0x5340e2` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 69 | `0x5340e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x5340e2` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 71 | `0x5340e2` | **INDIRECT** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5340e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x5340e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x5340e7` | **CBRANCH** | `` | `(ram, 0x534103, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x5340e9` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(unique, 0x100000e4, 4), (const, 0x13, 4)` | Integer addition |
| 76 | `0x5340e9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x5340e9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 78 | `0x5340e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 79 | `0x5340e9` | **CAST** | `(unique, 0x100000e4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 80 | `0x5340e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x5340ed` | **CBRANCH** | `` | `(ram, 0x534103, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x5340ef` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 83 | `0x5340ef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x5340ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x5340f2` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 86 | `0x5340f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x5340f6` | **CBRANCH** | `` | `(ram, 0x534103, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x5340fe` | **CALL** | `` | `(ram, 0x5336b0, 8), (register, 0x4, 4)` | Direct function call |
| 89 | `0x5340fe` | **INDIRECT** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x534103` | **MULTIEQUAL** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (ram, 0xb71804, 4), (ram, 0xb71804, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x534105` | **CALL** | `` | `(ram, 0x533bf0, 8)` | Direct function call |
| 92 | `0x534105` | **INDIRECT** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x53410e` | **CALL** | `` | `(ram, 0x717900, 8)` | Direct function call |
| 94 | `0x53410e` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 95 | `0x53410e` | **INDIRECT** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x53410e` | **COPY** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x534115` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 98 | `0x534115` | **COPY** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |