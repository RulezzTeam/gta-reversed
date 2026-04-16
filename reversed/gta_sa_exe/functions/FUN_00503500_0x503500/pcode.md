# P-code Listing: `FUN_00503500`

> **Function:** `FUN_00503500` | **Entry:** `0x503500` | **Total ops:** 55

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_00506d90` | `0x506d90` | — | [method.md](../FUN_00506d90_0x506d90/method.md) | No |
| `FUN_004d88a0` | `0x4d88a0` | — | [method.md](../FUN_004d88a0_0x4d88a0/method.md) | No |
| `FUN_004d9c80` | `0x4d9c80` | — | [method.md](../FUN_004d9c80_0x4d9c80/method.md) | No |
| `FUN_004efe50` | `0x4efe50` | — | [method.md](../FUN_004efe50_0x4efe50/method.md) | No |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x503512` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(ram, 0xbd00f8, 4), (stack, 0x8, 4)` | Integer addition |
| 1 | `0x503512` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2 | `0x503512` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 3 | `0x503512` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x503522` | **INT2FLOAT** | `(unique, 0x10000044, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 5 | `0x503557` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x50355f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x8f, 4), (const, 0x5, 4)` | Direct function call |
| 7 | `0x50355f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x50355f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x18, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x50355f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0xc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x50355f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x503564` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x503566` | **CBRANCH** | `` | `(ram, 0x50359b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x50356d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x506d90, 8)` | Direct function call |
| 14 | `0x50356d` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x503572` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x503574` | **CBRANCH** | `` | `(ram, 0x503681, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x503596` | **CALL** | `` | `(ram, 0x4d88a0, 8), (const, 0x8f, 4)` | Direct function call |
| 18 | `0x503596` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x503596` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x503596` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x5035a0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c80, 8), (const, 0x3f000000, 4)` | Direct function call |
| 22 | `0x5035a0` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5035a0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5035a0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5035a0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x5035a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x5035aa` | **CBRANCH** | `` | `(ram, 0x5035be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x5035ac` | **COPY** | `(stack, 0x0, 4)` | `(const, 0x3f983809, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x5035bc` | **BRANCH** | `` | `(ram, 0x5035ce, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x5035be` | **COPY** | `(stack, 0x0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x5035ce` | **MULTIEQUAL** | `(stack, 0x0, 4)` | `(stack, 0x0, 4), (stack, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x5035d6` | **FLOAT_SUB** | `(unique, 0x1000005c, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x41100000, 4)` | Floating-point subtraction |
| | | | | | |
| 33 | `0x503614` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 34 | `0x50361e` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x5, 4), (stack, 0xffffffffff...` | Direct function call |
| 35 | `0x50361e` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x50361e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x503629` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(register, 0x4, 4), (const, 0x5e, 4)` | Integer addition |
| 38 | `0x503629` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1001, 2)` | Store value to memory address |
| 39 | `0x503629` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x503629` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x50362f` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x6600, 4)` | Direct function call |
| 42 | `0x50362f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x50362f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x50366b` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x5, 4), (stack, 0xffffffffff...` | Direct function call |
| 45 | `0x50366b` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x503676` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(register, 0x4, 4), (const, 0x5e, 4)` | Integer addition |
| 47 | `0x503676` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1001, 2)` | Store value to memory address |
| 48 | `0x503676` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x503676` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x50367c` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x6600, 4)` | Direct function call |
| 51 | `0x50367c` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x503681` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x503688` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 54 | `0x503688` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT2FLOAT** | P-code operation |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |