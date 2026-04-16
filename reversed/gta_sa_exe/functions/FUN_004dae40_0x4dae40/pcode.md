# P-code Listing: `FUN_004dae40`

> **Function:** `FUN_004dae40` | **Entry:** `0x4dae40` | **Total ops:** 251

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004ef5d0` | `0x4ef5d0` | — | [method.md](../FUN_004ef5d0_0x4ef5d0/method.md) | No |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_00506d90` | `0x506d90` | — | [method.md](../FUN_00506d90_0x506d90/method.md) | No |
| `FUN_004d88a0` | `0x4d88a0` | — | [method.md](../FUN_004d88a0_0x4d88a0/method.md) | No |
| `FUN_00601070` | `0x601070` | — | [method.md](../FUN_00601070_0x601070/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_004efe50` | `0x4efe50` | — | [method.md](../FUN_004efe50_0x4efe50/method.md) | No |
| `FUN_004ef820` | `0x4ef820` | — | [method.md](../FUN_004ef820_0x4ef820/method.md) | No |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| char | char | — |
| undefined4 | undefined4 | — |
| int | int | — |
| byte | byte | — |
| short | short | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dae40` | **COPY** | `(unique, 0x10000265, 4)` | `(unique, 0x10000269, 4)` | Direct copy/assignment of a value |
| 1 | `0x4dae40` | **CAST** | `(unique, 0x10000269, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x4dae49` | **INT_ADD** | `(unique, 0x10000271, 4)` | `(unique, 0x1000026d, 4), (const, 0x4c, 4)` | Integer addition |
| 3 | `0x4dae49` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x4dae49` | **CAST** | `(unique, 0x1000026d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 5 | `0x4dae49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000271, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4dae58` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0xbdcccccd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 7 | `0x4dae5b` | **CBRANCH** | `` | `(ram, 0x4dae7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4dae61` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x8, 4), (const, 0xc2c80000, 4)` | Floating-point inequality comparison |
| | | | | | |
| 9 | `0x4dae6c` | **CBRANCH** | `` | `(ram, 0x4dae7c, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4dae72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x4dae74` | **CBRANCH** | `` | `(ram, 0x4db138, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4dae80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x4dae82` | **CBRANCH** | `` | `(ram, 0x4daec9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4dae8d` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4ef5d0, 8), (const, 0x1, 4), (register, 0x4, 4), ...` | Direct function call |
| 15 | `0x4dae8d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4dae8d` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x4dae92` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x4dae95` | **CBRANCH** | `` | `(ram, 0x4db138, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4daea4` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4ef5d0, 8), (const, 0x2, 4), (register, 0x4, 4), ...` | Direct function call |
| 20 | `0x4daea4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4daea4` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x4daea9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x4daeac` | **CBRANCH** | `` | `(ram, 0x4db138, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x4daebb` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4ef5d0, 8), (const, 0x3, 4), (register, 0x4, 4), ...` | Direct function call |
| 25 | `0x4daebb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4daebb` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x4daec0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x4daec3` | **CBRANCH** | `` | `(ram, 0x4db138, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x4daec9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x4daec9` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x4daed2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x27, 4), (const, 0x2, 4)` | Direct function call |
| 32 | `0x4daed2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4daed2` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x4daed7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x4daed9` | **CBRANCH** | `` | `(ram, 0x4daf05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x4daee0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x506d90, 8)` | Direct function call |
| 37 | `0x4daee0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4daee0` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x4daee5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x4daee7` | **CBRANCH** | `` | `(ram, 0x4db138, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x4daef6` | **CALL** | `` | `(ram, 0x4d88a0, 8), (const, 0x27, 4), (const, 0x2, 4)` | Direct function call |
| 42 | `0x4daef6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4daef6` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x4daf02` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 45 | `0x4daf02` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 46 | `0x4daf02` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x4daf0a` | **INT_ADD** | `(unique, 0x10000275, 4)` | `(ram, 0xbd00f8, 4), (const, 0x76, 4)` | Integer addition |
| 48 | `0x4daf0a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x4daf0a` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 50 | `0x4daf0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x4daf0e` | **INT_ADD** | `(unique, 0x1000027d, 4)` | `(unique, 0x10000279, 4), (const, 0x36, 4)` | Integer addition |
| 52 | `0x4daf0e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x4daf0e` | **CAST** | `(unique, 0x10000279, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 54 | `0x4daf0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x4daf1b` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 56 | `0x4daf1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x4daf1f` | **INT2FLOAT** | `(unique, 0x100000c5, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 58 | `0x4daf27` | **CBRANCH** | `` | `(ram, 0x4daf50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x4daf29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x4daf2b` | **CBRANCH** | `` | `(ram, 0x4db138, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x4daf37` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601070, 8)` | Direct function call |
| 62 | `0x4daf37` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4daf37` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x4daf3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x4daf3e` | **CBRANCH** | `` | `(ram, 0x4db138, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x4daf48` | **FLOAT_SUB** | `(unique, 0x100000d1, 4)` | `(unique, 0x100000c5, 4), (const, 0x40c00000, 4)` | Floating-point subtraction |
| | | | | | |
| 67 | `0x4daf4e` | **BRANCH** | `` | `(ram, 0x4daf76, 1)` | Unconditional jump to target address |
| | | | | | |
| 68 | `0x4daf50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x4daf52` | **CBRANCH** | `` | `(ram, 0x4daf6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x4daf54` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3f70a3d7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x4daf62` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x4daf6a` | **BRANCH** | `` | `(ram, 0x4daf90, 1)` | Unconditional jump to target address |
| | | | | | |
| 73 | `0x4daf70` | **FLOAT_SUB** | `(unique, 0x100000d9, 4)` | `(unique, 0x100000c5, 4), (const, 0x41400000, 4)` | Floating-point subtraction |
| | | | | | |
| 74 | `0x4daf76` | **MULTIEQUAL** | `(unique, 0x100000d5, 4)` | `(unique, 0x100000d1, 4), (unique, 0x100000d9, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x4daf76` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x4daf76` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x4daf80` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3fa147ae, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x4daf88` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x4daf90` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x4daf90` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x4daf90` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x100000d5, 4), (unique, 0x100000c5, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x4daf90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x4daf90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x4dafa0` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x0, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 85 | `0x4dafa3` | **CBRANCH** | `` | `(ram, 0x4dafb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x4dafa5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 87 | `0x4dafa9` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x0, 4)` | P-code operation |
| 88 | `0x4dafa9` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 89 | `0x4dafad` | **BRANCH** | `` | `(ram, 0x4db051, 1)` | Unconditional jump to target address |
| | | | | | |
| 90 | `0x4dafb2` | **INT_ADD** | `(unique, 0x10000281, 4)` | `(unique, 0x10000265, 4), (const, 0x4c, 4)` | Integer addition |
| 91 | `0x4dafb2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x4dafb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000281, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x4dafb5` | **INT_ADD** | `(unique, 0x10000285, 4)` | `(unique, 0x10000265, 4), (const, 0x44, 4)` | Integer addition |
| 94 | `0x4dafb5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000285, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x4dafb8` | **INT_ADD** | `(unique, 0x10000289, 4)` | `(unique, 0x10000265, 4), (const, 0x48, 4)` | Integer addition |
| 96 | `0x4dafb8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x4dafb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000289, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x4dafbb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 99 | `0x4dafbf` | **FLOAT_MULT** | `(unique, 0x1000014a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 100 | `0x4dafc3` | **FLOAT_MULT** | `(unique, 0x1000015e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 101 | `0x4dafc5` | **FLOAT_ADD** | `(unique, 0x10000142, 4)` | `(unique, 0x1000015e, 4), (unique, 0x1000014a, 4)` | Floating-point addition |
| | | | | | |
| 102 | `0x4dafc9` | **FLOAT_MULT** | `(unique, 0x10000116, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 103 | `0x4dafcb` | **FLOAT_ADD** | `(unique, 0x1000011a, 4)` | `(unique, 0x10000116, 4), (unique, 0x10000142, 4)` | Floating-point addition |
| | | | | | |
| 104 | `0x4dafcd` | **FLOAT_SQRT** | `(unique, 0x10000122, 4)` | `(unique, 0x1000011a, 4)` | Floating-point square root |
| | | | | | |
| 105 | `0x4dafd5` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f19999a, 4), (unique, 0x10000122, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 106 | `0x4dafe0` | **CBRANCH** | `` | `(ram, 0x4dafeb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x4dafe4` | **CALL** | `(unique, 0x1000028d, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 108 | `0x4dafe4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4dafe4` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4dafe4` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000028d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x4dafe9` | **BRANCH** | `` | `(ram, 0x4daff1, 1)` | Unconditional jump to target address |
| | | | | | |
| 112 | `0x4dafeb` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f19999a, 4)` | P-code operation |
| | | | | | |
| 113 | `0x4daff1` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3fd55555, 4)` | P-code operation |
| 114 | `0x4daff1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 115 | `0x4daff1` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x4daff1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x4daff1` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x4daff7` | **FLOAT2FLOAT** | `(unique, 0xb9300, 10)` | `(const, 0x3fd34413509f79ff, 8)` | P-code operation |
| | | | | | |
| 119 | `0x4daffb` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(unique, 0xb9300, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 120 | `0x4daffd` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 121 | `0x4daffd` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 122 | `0x4db003` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0xc1900000, 4)` | P-code operation |
| | | | | | |
| 123 | `0x4db00b` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 124 | `0x4db00e` | **CBRANCH** | `` | `(ram, 0x4db047, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x4db012` | **CALL** | `(unique, 0x10000297, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 126 | `0x4db012` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4db012` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4db012` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000297, 10)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x4db017` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3f19999a, 4)` | P-code operation |
| 130 | `0x4db017` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 131 | `0x4db022` | **CBRANCH** | `` | `(ram, 0x4db02d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x4db026` | **CALL** | `(unique, 0x100002a1, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 133 | `0x4db026` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4db026` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4db026` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002a1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x4db02b` | **BRANCH** | `` | `(ram, 0x4db033, 1)` | Unconditional jump to target address |
| | | | | | |
| 137 | `0x4db02d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f19999a, 4)` | P-code operation |
| | | | | | |
| 138 | `0x4db033` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3fd55555, 4)` | P-code operation |
| 139 | `0x4db033` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 140 | `0x4db033` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x4db033` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x4db033` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0x4db039` | **FLOAT2FLOAT** | `(unique, 0xb9300, 10)` | `(const, 0x3fd34413509f79ff, 8)` | P-code operation |
| | | | | | |
| 144 | `0x4db03d` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(unique, 0xb9300, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 145 | `0x4db03f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 146 | `0x4db03f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 147 | `0x4db045` | **BRANCH** | `` | `(ram, 0x4db04d, 1)` | Unconditional jump to target address |
| | | | | | |
| 148 | `0x4db047` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xc1900000, 4)` | P-code operation |
| | | | | | |
| 149 | `0x4db04d` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 150 | `0x4db04d` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 151 | `0x4db04d` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x4db04d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x4db04d` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0x4db051` | **INT_ADD** | `(unique, 0x100002ab, 4)` | `(unique, 0x10000265, 4), (const, 0x14, 4)` | Integer addition |
| 155 | `0x4db051` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x4db051` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x4db051` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x4db051` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x4db051` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x4db054` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 161 | `0x4db058` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 162 | `0x4db05a` | **CBRANCH** | `` | `(ram, 0x4db061, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x4db05c` | **INT_ADD** | `(unique, 0x100002b3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 164 | `0x4db05c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x4db05f` | **BRANCH** | `` | `(ram, 0x4db064, 1)` | Unconditional jump to target address |
| | | | | | |
| 166 | `0x4db061` | **INT_ADD** | `(unique, 0x100002af, 4)` | `(unique, 0x10000265, 4), (const, 0x4, 4)` | Integer addition |
| 167 | `0x4db061` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x4db064` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 169 | `0x4db07d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 170 | `0x4db08c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x4db08c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x4db08f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x4db08f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x4db098` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 175 | `0x4db0a2` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x2, 4), (const, 0x43, 4), (r...` | Direct function call |
| 176 | `0x4db0a2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4db0a2` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x4db0aa` | **CALL** | `` | `(ram, 0x4ef820, 8), (unique, 0x10000265, 4)` | Direct function call |
| 179 | `0x4db0aa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4db0aa` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x4db0b5` | **INT_ADD** | `(unique, 0x100002b7, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 182 | `0x4db0b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 183 | `0x4db0b5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4db0b5` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4db0b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x4db0bc` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x6600, 4)` | Direct function call |
| 187 | `0x4db0bc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4db0bc` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x4db0c1` | **INT_ADD** | `(unique, 0x100002bb, 4)` | `(unique, 0x10000265, 4), (const, 0x14, 4)` | Integer addition |
| 190 | `0x4db0c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x4db0c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x4db0c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 193 | `0x4db0c6` | **CBRANCH** | `` | `(ram, 0x4db0cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x4db0c8` | **INT_ADD** | `(unique, 0x100002c3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 195 | `0x4db0c8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x4db0cb` | **BRANCH** | `` | `(ram, 0x4db0d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 197 | `0x4db0cd` | **INT_ADD** | `(unique, 0x100002bf, 4)` | `(unique, 0x10000265, 4), (const, 0x4, 4)` | Integer addition |
| 198 | `0x4db0cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x4db0d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 200 | `0x4db0d0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 201 | `0x4db0f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x4db0f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x4db0f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x4db0f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x4db104` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x2, 4), (const, 0x42, 4), (r...` | Direct function call |
| 206 | `0x4db104` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4db104` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 208 | `0x4db10c` | **CALL** | `` | `(ram, 0x4ef820, 8), (unique, 0x10000265, 4)` | Direct function call |
| 209 | `0x4db10c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4db10c` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x4db111` | **INT2FLOAT** | `(unique, 0x1000021a, 4)` | `(stack, 0xfffffffffffffff0, 4)` | P-code operation |
| | | | | | |
| 212 | `0x4db11f` | **INT_ADD** | `(unique, 0x100002c7, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 213 | `0x4db11f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 214 | `0x4db11f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4db11f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4db11f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x4db12b` | **INT_ADD** | `(unique, 0x100002cb, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 218 | `0x4db12b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 219 | `0x4db12b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4db12b` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4db12b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x4db133` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x6600, 4)` | Direct function call |
| 223 | `0x4db133` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4db133` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x4db138` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 226 | `0x4db138` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x4db13f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 228 | `0x4db13f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 229 | `0x4db13f` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 230 | `0x4db13f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 231 | `0x4db13f` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 232 | `0x4db13f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 233 | `0x4db13f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 234 | `0x4db13f` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 235 | `0x4db13f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 236 | `0x4db13f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 237 | `0x4db13f` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 238 | `0x4db13f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 239 | `0x4db13f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 240 | `0x4db13f` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 241 | `0x4db13f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 242 | `0x4db13f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 243 | `0x4db13f` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 244 | `0x4db13f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 245 | `0x4db13f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 246 | `0x4db13f` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 247 | `0x4db13f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 248 | `0x4db13f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 249 | `0x4db13f` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 250 | `0x4db13f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SQRT** | Floating-point square root |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |