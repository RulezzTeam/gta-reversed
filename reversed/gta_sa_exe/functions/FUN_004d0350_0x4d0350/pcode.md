# P-code Listing: `FUN_004d0350`

> **Function:** `FUN_004d0350` | **Entry:** `0x4d0350` | **Total ops:** 126

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004cfa90` | `0x4cfa90` | — | [method.md](../FUN_004cfa90_0x4cfa90/method.md) | No |
| `FUN_004cfa30` | `0x4cfa30` | — | [method.md](../FUN_004cfa30_0x4cfa30/method.md) | No |
| `FUN_004d00e0` | `0x4d00e0` | — | [method.md](../FUN_004d00e0_0x4d00e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d0356` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x4d0356` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4d0356` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4d0359` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 4 | `0x4d0359` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x4d0359` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x4d0359` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x4d0359` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4d035d` | **CBRANCH** | `` | `(ram, 0x4d0496, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4d0363` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 10 | `0x4d0363` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x4d0363` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4d0366` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 13 | `0x4d0366` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x4d0366` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 15 | `0x4d0366` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4d036a` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 17 | `0x4d036c` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 18 | `0x4d036c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x4d0371` | **CBRANCH** | `` | `(ram, 0x4d037f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4d0373` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 21 | `0x4d0373` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x4d0373` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4d0376` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 24 | `0x4d0379` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 25 | `0x4d037d` | **BRANCH** | `` | `(ram, 0x4d0388, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x4d037f` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 27 | `0x4d037f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x4d037f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4d0385` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer multiplication |
| 30 | `0x4d0385` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 31 | `0x4d0388` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 32 | `0x4d0388` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x4d0388` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x4, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x4d0388` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4d038b` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 36 | `0x4d038b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x4d038b` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 38 | `0x4d038b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4d038f` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 40 | `0x4d0391` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 41 | `0x4d0391` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x4d0394` | **CBRANCH** | `` | `(ram, 0x4d03a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x4d0396` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 44 | `0x4d0396` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x4d0396` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x4d0399` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 47 | `0x4d039c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 48 | `0x4d03a0` | **BRANCH** | `` | `(ram, 0x4d03ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x4d03a2` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 50 | `0x4d03a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x4d03a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x4d03a8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer multiplication |
| 53 | `0x4d03a8` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 54 | `0x4d03ab` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x4, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x4d03ab` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x4d03b1` | **CALL** | `` | `(ram, 0x4cfa90, 8), (unique, 0x7600, 4), (register, 0x14, 4)` | Direct function call |
| 57 | `0x4d03b1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4d03b1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4d03b1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4d03b1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4d03b1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4d03b1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4d03b1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4d03b1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x4d03b6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x4d03bc` | **CALL** | `` | `(ram, 0x4cfa90, 8), (unique, 0x7600, 4), (register, 0x18, 4)` | Direct function call |
| 67 | `0x4d03bc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4d03bc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4d03bc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4d03bc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4d03bc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4d03bc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4d03bc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4d03bc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x4d03dc` | **FLOAT_MULT** | `(unique, 0x100000a0, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffd...` | Floating-point multiplication |
| | | | | | |
| 76 | `0x4d03e0` | **FLOAT_MULT** | `(unique, 0x100000b8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffd...` | Floating-point multiplication |
| | | | | | |
| 77 | `0x4d03e2` | **FLOAT_ADD** | `(unique, 0x10000094, 4)` | `(unique, 0x100000b8, 4), (unique, 0x100000a0, 4)` | Floating-point addition |
| | | | | | |
| 78 | `0x4d03e6` | **FLOAT_MULT** | `(unique, 0x10000060, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffd...` | Floating-point multiplication |
| | | | | | |
| 79 | `0x4d03e8` | **FLOAT_ADD** | `(unique, 0x10000064, 4)` | `(unique, 0x10000060, 4), (unique, 0x10000094, 4)` | Floating-point addition |
| | | | | | |
| 80 | `0x4d03ee` | **FLOAT_MULT** | `(unique, 0x1000007c, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffd...` | Floating-point multiplication |
| | | | | | |
| 81 | `0x4d03f2` | **FLOAT_ADD** | `(unique, 0x10000070, 4)` | `(unique, 0x1000007c, 4), (unique, 0x10000064, 4)` | Floating-point addition |
| | | | | | |
| 82 | `0x4d03f4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000070, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 83 | `0x4d0405` | **CBRANCH** | `` | `(ram, 0x4d043d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x4d040b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 85 | `0x4d040f` | **FLOAT_NEG** | `(unique, 0x100000f4, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 86 | `0x4d041b` | **FLOAT_NEG** | `(unique, 0x10000104, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 87 | `0x4d0425` | **FLOAT_NEG** | `(unique, 0x1000010c, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 88 | `0x4d042f` | **FLOAT_NEG** | `(unique, 0x10000114, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 89 | `0x4d0435` | **CALL** | `` | `(ram, 0x4cfa30, 8), (register, 0x18, 4), (unique, 0x7600, 4)` | Direct function call |
| 90 | `0x4d0435` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100000f4, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4d0435` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000104, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4d0435` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000010c, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4d0435` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000114, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4d0435` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4d0435` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4d0435` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4d0435` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x4d043d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x4d043d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x4d043d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x4d043d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x4d043d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x4d043d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x4d043d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x4d043d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x4d0449` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x4d0451` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x4d0459` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x4d0461` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x4d0469` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x4d0471` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x4d0479` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x4d047e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 114 | `0x4d0482` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x4d0487` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 116 | `0x4d048c` | **CALL** | `` | `(ram, 0x4d00e0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 117 | `0x4d048c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4d048c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4d048c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4d048c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4d048c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4d048c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4d048c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4d048c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x4d049a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |