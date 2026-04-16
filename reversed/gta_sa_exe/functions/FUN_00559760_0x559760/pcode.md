# P-code Listing: `FUN_00559760`

> **Function:** `FUN_00559760` | **Entry:** `0x559760` | **Total ops:** 146

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_00588b50` | `0x588b50` | — | [method.md](../FUN_00588b50_0x588b50/method.md) | No |
| `FUN_00558e40` | `0x558e40` | — | [method.md](../FUN_00558e40_0x558e40/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_00588be0` | `0x588be0` | — | [method.md](../FUN_00588be0_0x588be0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| undefined2 * | undefined2 | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x559762` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x559762` | **INDIRECT** | `(ram, 0x8cde56, 1)` | `(ram, 0x8cde56, 1), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x559762` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x559762` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x559762` | **INDIRECT** | `(ram, 0xb794d0, 4)` | `(ram, 0xb794d0, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x559762` | **INDIRECT** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x559762` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x559767` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(register, 0x0, 4), (const, 0x117, 4)` | Integer addition |
| 8 | `0x559767` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x559767` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x559770` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x559772` | **CBRANCH** | `` | `(ram, 0x55985f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x55977d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8cde56, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x55977f` | **CBRANCH** | `` | `(ram, 0x55985f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x55978a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f065, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x55978c` | **CBRANCH** | `` | `(ram, 0x55985f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x559797` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb5f852, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x559799` | **CBRANCH** | `` | `(ram, 0x55985f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x55979f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x588b50, 8)` | Direct function call |
| 19 | `0x55979f` | **INDIRECT** | `(ram, 0x8cde56, 1)` | `(ram, 0x8cde56, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x55979f` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x55979f` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x55979f` | **INDIRECT** | `(ram, 0xb794d0, 4)` | `(ram, 0xb794d0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x55979f` | **INDIRECT** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x55979f` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x5597a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x5597a6` | **CBRANCH** | `` | `(ram, 0x55985f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x5597b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba82e3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x5597b3` | **CBRANCH** | `` | `(ram, 0x55985f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x5597bc` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x5597be` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xb78200, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x5597c5` | **BRANCH** | `` | `(ram, 0x5597d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x5597d0` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(ram, 0xb794d0, 4), (register, 0x1c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 33 | `0x5597d0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x5597d0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x5597d0` | **MULTIEQUAL** | `(ram, 0x8cde56, 1)` | `(ram, 0x8cde56, 1), (ram, 0x8cde56, 1)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x5597d0` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x5597d0` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5597d0` | **MULTIEQUAL** | `(ram, 0xb794d0, 4)` | `(ram, 0xb794d0, 4), (ram, 0xb794d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x5597d0` | **MULTIEQUAL** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1), (ram, 0xb794d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5597d0` | **MULTIEQUAL** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (ram, 0xba82e3, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x5597d6` | **CBRANCH** | `` | `(ram, 0x55985c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x5597dc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000a0, 4)` | Load value from memory address |
| 43 | `0x5597dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x5597dc` | **CAST** | `(unique, 0x100000a0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x5597df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x5597e1` | **CBRANCH** | `` | `(ram, 0x55984c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x5597e3` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(unique, 0x100000a4, 4), (const, 0x3, 4)` | Integer addition |
| 48 | `0x5597e3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x5597e3` | **CAST** | `(unique, 0x100000a4, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 50 | `0x5597e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x5597e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x5597e8` | **CBRANCH** | `` | `(ram, 0x55980e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x5597ec` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x5597f0` | **CALL** | `(unique, 0x100000ba, 10)` | `(ram, 0x558e40, 8), (unique, 0x17100, 2)` | Direct function call |
| 55 | `0x5597f0` | **INDIRECT** | `(ram, 0x8cde56, 1)` | `(ram, 0x8cde56, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5597f0` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5597f0` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5597f0` | **INDIRECT** | `(ram, 0xb794d0, 4)` | `(ram, 0xb794d0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5597f0` | **INDIRECT** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5597f0` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5597f0` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000ba, 10)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x5597f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c4, 4)` | Load value from memory address |
| 63 | `0x5597f5` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 64 | `0x5597f5` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| 65 | `0x5597f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 66 | `0x5597f5` | **CAST** | `(unique, 0x100000c4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x559800` | **CBRANCH** | `` | `(ram, 0x55984c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x559808` | **PTRADD** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x559810` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 70 | `0x559814` | **CALL** | `(unique, 0x100000ac, 10)` | `(ram, 0x558e40, 8), (unique, 0x17100, 2)` | Direct function call |
| 71 | `0x559814` | **INDIRECT** | `(ram, 0x8cde56, 1)` | `(ram, 0x8cde56, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x559814` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x559814` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x559814` | **INDIRECT** | `(ram, 0xb794d0, 4)` | `(ram, 0xb794d0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x559814` | **INDIRECT** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x559814` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x559814` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000ac, 10)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x559819` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100000b6, 4)` | Load value from memory address |
| 79 | `0x559819` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 80 | `0x559819` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| 81 | `0x559819` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| 82 | `0x559819` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x559819` | **CAST** | `(unique, 0x100000b6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x559821` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x559824` | **CBRANCH** | `` | `(ram, 0x55984c, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x559830` | **MULTIEQUAL** | `(ram, 0x8cde56, 1)` | `(ram, 0x8cde56, 1), (ram, 0x8cde56, 1)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x559830` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x559830` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x559830` | **MULTIEQUAL** | `(ram, 0xb794d0, 4)` | `(ram, 0xb794d0, 4), (ram, 0xb794d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x559830` | **MULTIEQUAL** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1), (ram, 0xb794d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x559830` | **MULTIEQUAL** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (ram, 0xba82e3, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x559835` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c8, 4), (const, 0x1, 1)` | Store value to memory address |
| 93 | `0x559835` | **INDIRECT** | `(ram, 0x8cde56, 1)` | `(ram, 0x8cde56, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x559835` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x559835` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x559835` | **INDIRECT** | `(ram, 0xb794d0, 4)` | `(ram, 0xb794d0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x559835` | **INDIRECT** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x559835` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x559835` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 100 | `0x559835` | **CAST** | `(unique, 0x100000c8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x559838` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (stack, 0xffffffffffffffe4, 4), (cons...` | Direct function call |
| 102 | `0x559838` | **INDIRECT** | `(ram, 0x8cde56, 1)` | `(ram, 0x8cde56, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x559838` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x559838` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x559838` | **INDIRECT** | `(ram, 0xb794d0, 4)` | `(ram, 0xb794d0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x559838` | **INDIRECT** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x559838` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x55983e` | **CALL** | `` | `(ram, 0x588be0, 8), (register, 0x0, 4)` | Direct function call |
| 109 | `0x55983e` | **INDIRECT** | `(ram, 0x8cde56, 1)` | `(ram, 0x8cde56, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x55983e` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x55983e` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x55983e` | **INDIRECT** | `(ram, 0xb794d0, 4)` | `(ram, 0xb794d0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x55983e` | **INDIRECT** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x55983e` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x559846` | **COPY** | `(ram, 0xb794d4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x55984c` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 117 | `0x55984c` | **MULTIEQUAL** | `(ram, 0x8cde56, 1)` | `(ram, 0x8cde56, 1), (ram, 0x8cde56, 1), (ram, 0x8cde56, 1...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x55984c` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x55984c` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x55984c` | **MULTIEQUAL** | `(ram, 0xb794d0, 4)` | `(ram, 0xb794d0, 4), (ram, 0xb794d0, 4), (ram, 0xb794d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x55984c` | **MULTIEQUAL** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1), (ram, 0xb794d4, 1), (ram, 0xb794d4, 1...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x55984c` | **MULTIEQUAL** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (ram, 0xba82e3, 1), (ram, 0xba82e3, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x55984d` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x559850` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x80, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 125 | `0x559856` | **CBRANCH** | `` | `(ram, 0x5597d0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x55985f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 127 | `0x55985f` | **COPY** | `(ram, 0x8cde56, 1)` | `(ram, 0x8cde56, 1)` | Direct copy/assignment of a value |
| 128 | `0x55985f` | **MULTIEQUAL** | `(ram, 0x8cde56, 1)` | `(ram, 0x8cde56, 1), (ram, 0x8cde56, 1), (ram, 0x8cde56, 1...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x55985f` | **COPY** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1)` | Direct copy/assignment of a value |
| 130 | `0x55985f` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x55985f` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 132 | `0x55985f` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x55985f` | **COPY** | `(ram, 0xb794d0, 4)` | `(ram, 0xb794d0, 4)` | Direct copy/assignment of a value |
| 134 | `0x55985f` | **MULTIEQUAL** | `(ram, 0xb794d0, 4)` | `(ram, 0xb794d0, 4), (ram, 0xb794d0, 4), (ram, 0xb794d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x55985f` | **COPY** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1)` | Direct copy/assignment of a value |
| 136 | `0x55985f` | **MULTIEQUAL** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1), (ram, 0xb794d4, 1), (ram, 0xb794d4, 1...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x55985f` | **COPY** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1)` | Direct copy/assignment of a value |
| 138 | `0x55985f` | **MULTIEQUAL** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (ram, 0xba82e3, 1), (ram, 0xba82e3, 1...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x55985f` | **COPY** | `(ram, 0x8cde56, 1)` | `(ram, 0x8cde56, 1)` | Direct copy/assignment of a value |
| 140 | `0x55985f` | **COPY** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1)` | Direct copy/assignment of a value |
| 141 | `0x55985f` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 142 | `0x55985f` | **COPY** | `(ram, 0xb794d0, 4)` | `(ram, 0xb794d0, 4)` | Direct copy/assignment of a value |
| 143 | `0x55985f` | **COPY** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1)` | Direct copy/assignment of a value |
| 144 | `0x55985f` | **COPY** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1)` | Direct copy/assignment of a value |
| 145 | `0x55985f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |