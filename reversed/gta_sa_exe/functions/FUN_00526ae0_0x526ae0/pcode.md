# P-code Listing: `FUN_00526ae0`

> **Function:** `FUN_00526ae0` | **Entry:** `0x526ae0` | **Total ops:** 211

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_00588be0` | `0x588be0` | — | [method.md](../FUN_00588be0_0x588be0/method.md) | No |
| `FUN_0050b830` | `0x50b830` | — | [method.md](../FUN_0050b830_0x50b830/method.md) | No |
| `thunk_FUN_00409b61` | `0x51d770` | — | [method.md](../thunk_FUN_00409b61_0x51d770/method.md) | No |
| `thunk_FUN_004014e2` | `0x51e560` | — | [method.md](../thunk_FUN_004014e2_0x51e560/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x526aea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x526af3` | **CBRANCH** | `` | `(ram, 0x526b48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x526afc` | **COPY** | `(ram, 0x8ccef4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x526b06` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 1), (ram, 0x8cc381, 1)` | Signed integer less-than (<) |
| 4 | `0x526b06` | **CBRANCH** | `` | `(ram, 0x526b39, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x526b08` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(register, 0x4, 4), (const, 0xcf0, 4)` | Integer addition |
| 6 | `0x526b08` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x526b08` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x526b0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x526b10` | **CBRANCH** | `` | `(ram, 0x526b39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x526b1a` | **INT_ADD** | `(register, 0x0, 1)` | `(ram, 0x8cc381, 1), (const, 0xff, 1)` | Integer addition |
| | | | | | |
| 11 | `0x526b2b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100000a4, 4), (const, 0x1,...` | Direct function call |
| 12 | `0x526b2b` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(register, 0x0, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x526b2b` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x526b2b` | **INDIRECT** | `(ram, 0x8ccef4, 4)` | `(ram, 0x8ccef4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x526b2b` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x526b2b` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x526b2b` | **INDIRECT** | `(ram, 0xb70128, 4)` | `(ram, 0xb70128, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x526b2b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x526b2b` | **COPY** | `(unique, 0x100000a4, 4)` | `(const, 0x863248, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x526b31` | **CALL** | `` | `(ram, 0x588be0, 8), (register, 0x0, 4)` | Direct function call |
| 21 | `0x526b31` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x526b31` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x526b31` | **INDIRECT** | `(ram, 0x8ccef4, 4)` | `(ram, 0x8ccef4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x526b31` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x526b31` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x526b31` | **INDIRECT** | `(ram, 0xb70128, 4)` | `(ram, 0xb70128, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x526b31` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x526b39` | **MULTIEQUAL** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (ram, 0x8cc381, 1), (ram, 0x8cc381, 1)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x526b39` | **MULTIEQUAL** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (ram, 0x8cc471, 1), (ram, 0x8cc471, 1)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x526b39` | **MULTIEQUAL** | `(ram, 0x8ccef4, 4)` | `(ram, 0x8ccef4, 4), (ram, 0x8ccef4, 4), (ram, 0x8ccef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x526b39` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x526b39` | **MULTIEQUAL** | `(ram, 0xb70128, 4)` | `(ram, 0xb70128, 4), (ram, 0xb70128, 4), (ram, 0xb70128, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x526b39` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x526b3e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x526b40` | **COPY** | `(ram, 0xb6ec34, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x526b46` | **CBRANCH** | `` | `(ram, 0x526b74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x526b48` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x50b830, 8)` | Direct function call |
| 38 | `0x526b48` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x526b48` | **MULTIEQUAL** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (ram, 0x8cc381, 1)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x526b48` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x526b48` | **MULTIEQUAL** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (ram, 0x8cc471, 1)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x526b48` | **INDIRECT** | `(ram, 0x8ccef4, 4)` | `(ram, 0x8ccef4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x526b48` | **MULTIEQUAL** | `(ram, 0x8ccef4, 4)` | `(ram, 0x8ccef4, 4), (ram, 0x8ccef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x526b48` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x526b48` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x526b48` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x526b48` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x526b48` | **INDIRECT** | `(ram, 0xb70128, 4)` | `(ram, 0xb70128, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x526b48` | **MULTIEQUAL** | `(ram, 0xb70128, 4)` | `(ram, 0xb70128, 4), (ram, 0xb70128, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x526b48` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x526b48` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x526b4d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x526b4f` | **CBRANCH** | `` | `(ram, 0x526b74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x526b5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 55 | `0x526b5c` | **PTRSUB** | `(unique, 0x100000a8, 4)` | `(const, 0x0, 4), (const, 0x8cc874, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x526b5c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a8, 4), (ram, 0x8ccef4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x526b67` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x51d770, 8), (unique, 0x17200, 4), (ram, 0xb70128, 4)` | Direct function call |
| 58 | `0x526b67` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x526b67` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x526b67` | **INDIRECT** | `(ram, 0x8ccef4, 4)` | `(ram, 0x8ccef4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x526b67` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x526b67` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x526b67` | **INDIRECT** | `(ram, 0xb70128, 4)` | `(ram, 0xb70128, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x526b67` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x526b6c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x526b6e` | **CBRANCH** | `` | `(ram, 0x526c45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x526b74` | **INT_SEXT** | `(register, 0x0, 4)` | `(ram, 0x8cc471, 1)` | Sign-extend integer to a larger bit-width |
| 68 | `0x526b74` | **MULTIEQUAL** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (ram, 0x8cc381, 1), (ram, 0x8cc381, 1)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x526b74` | **MULTIEQUAL** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (ram, 0x8cc471, 1), (ram, 0x8cc471, 1)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x526b74` | **MULTIEQUAL** | `(ram, 0x8ccef4, 4)` | `(ram, 0x8ccef4, 4), (ram, 0x8ccef4, 4), (ram, 0x8ccef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x526b74` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x526b74` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x526b74` | **MULTIEQUAL** | `(ram, 0xb70128, 4)` | `(ram, 0xb70128, 4), (ram, 0xb70128, 4), (ram, 0xb70128, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x526b74` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x526b7b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0x8ccef4, 4)` | Integer addition |
| | | | | | |
| 76 | `0x526b87` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 77 | `0x526b89` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 78 | `0x526b91` | **CBRANCH** | `` | `(ram, 0x526b9a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x526b93` | **COPY** | `(register, 0x8, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x526b98` | **BRANCH** | `` | `(ram, 0x526ba1, 1)` | Unconditional jump to target address |
| | | | | | |
| 81 | `0x526b9d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x6, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 82 | `0x526b9d` | **CBRANCH** | `` | `(ram, 0x526ba7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x526b9f` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x526ba7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 85 | `0x526ba7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x526ba7` | **PTRSUB** | `(unique, 0x100000ac, 4)` | `(const, 0x0, 4), (const, 0x8cc874, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x526ba7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ac, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x526bb1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x51e560, 8), (unique, 0x17200, 4)` | Direct function call |
| 89 | `0x526bb1` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x526bb1` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x526bb1` | **INDIRECT** | `(ram, 0x8ccef4, 4)` | `(register, 0x8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x526bb1` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x526bb1` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x526bb1` | **INDIRECT** | `(ram, 0xb70128, 4)` | `(ram, 0xb70128, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x526bb1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x526bb6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x526bb8` | **CBRANCH** | `` | `(ram, 0x526c5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x526bbe` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x526bc0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x526bc0` | **MULTIEQUAL** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (ram, 0x8cc381, 1)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x526bc0` | **MULTIEQUAL** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (ram, 0x8cc471, 1)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x526bc0` | **MULTIEQUAL** | `(ram, 0x8ccef4, 4)` | `(ram, 0x8ccef4, 4), (ram, 0x8ccef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x526bc0` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x526bc0` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x526bc0` | **MULTIEQUAL** | `(ram, 0xb70128, 4)` | `(ram, 0xb70128, 4), (ram, 0xb70128, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x526bc0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x526bc3` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x7, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 108 | `0x526bc3` | **CBRANCH** | `` | `(ram, 0x526c11, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x526bc5` | **INT_SEXT** | `(register, 0x0, 4)` | `(ram, 0x8cc471, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 110 | `0x526bcc` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0x8ccef4, 4)` | Integer addition |
| | | | | | |
| 111 | `0x526bd8` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 112 | `0x526bda` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 113 | `0x526be2` | **CBRANCH** | `` | `(ram, 0x526beb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x526be4` | **COPY** | `(register, 0x8, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x526be9` | **BRANCH** | `` | `(ram, 0x526bf2, 1)` | Unconditional jump to target address |
| | | | | | |
| 116 | `0x526bee` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x6, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 117 | `0x526bee` | **CBRANCH** | `` | `(ram, 0x526bf8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x526bf0` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x526bf8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 120 | `0x526bf8` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x526bf8` | **PTRSUB** | `(unique, 0x100000b0, 4)` | `(const, 0x0, 4), (const, 0x8cc874, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x526bf8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000b0, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x526c02` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 124 | `0x526c03` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x51e560, 8), (unique, 0x17200, 4)` | Direct function call |
| 125 | `0x526c03` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x526c03` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x526c03` | **INDIRECT** | `(ram, 0x8ccef4, 4)` | `(register, 0x8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x526c03` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x526c03` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x526c03` | **INDIRECT** | `(ram, 0xb70128, 4)` | `(ram, 0xb70128, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x526c03` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x526c08` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x526c0a` | **CBRANCH** | `` | `(ram, 0x526bc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x526c0f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 135 | `0x526c0f` | **CBRANCH** | `` | `(ram, 0x526c5a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x526c11` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 137 | `0x526c11` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x526c11` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 139 | `0x526c11` | **MULTIEQUAL** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (ram, 0x8cc381, 1)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x526c11` | **MULTIEQUAL** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (ram, 0x8cc471, 1)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x526c11` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x526c11` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x526c11` | **MULTIEQUAL** | `(ram, 0xb70128, 4)` | `(ram, 0xb70128, 4), (ram, 0xb70128, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x526c11` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x526c11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x526c15` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 147 | `0x526c1b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x180, 4)` | Integer addition |
| 148 | `0x526c1b` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 149 | `0x526c1b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 150 | `0x526c1b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x12, 2)` | Integer inequality comparison (!=) |
| 151 | `0x526c1b` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x526c29` | **COPY** | `(ram, 0x8ccef4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x526c2e` | **CBRANCH** | `` | `(ram, 0x526c4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x526c34` | **CALL** | `` | `(ram, 0x51e560, 8), (const, 0x1d, 4)` | Direct function call |
| 155 | `0x526c34` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x526c34` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x526c34` | **INDIRECT** | `(ram, 0x8ccef4, 4)` | `(ram, 0x8ccef4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x526c34` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x526c34` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x526c34` | **INDIRECT** | `(ram, 0xb70128, 4)` | `(ram, 0xb70128, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x526c34` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x526c3f` | **COPY** | `(ram, 0xb70128, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x526c4a` | **MULTIEQUAL** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (ram, 0x8cc381, 1), (ram, 0x8cc381, 1)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x526c4a` | **MULTIEQUAL** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (ram, 0x8cc471, 1), (ram, 0x8cc471, 1)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x526c4a` | **MULTIEQUAL** | `(ram, 0x8ccef4, 4)` | `(ram, 0x8ccef4, 4), (ram, 0x8ccef4, 4), (ram, 0x8ccef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x526c4a` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x526c4a` | **MULTIEQUAL** | `(ram, 0xb70128, 4)` | `(ram, 0xb70128, 4), (ram, 0xb70128, 4), (ram, 0xb70128, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x526c4a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 169 | `0x526c4b` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(register, 0x4, 4), (const, 0xc34, 4)` | Integer addition |
| 170 | `0x526c4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0x8ccef4, 4)` | Store value to memory address |
| 171 | `0x526c4b` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x526c4b` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x526c4b` | **INDIRECT** | `(ram, 0x8ccef4, 4)` | `(ram, 0x8ccef4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x526c4b` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x526c4b` | **INDIRECT** | `(ram, 0xb70128, 4)` | `(ram, 0xb70128, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x526c4b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x526c4b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x526c52` | **COPY** | `(ram, 0xb6ec2d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x526c59` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 180 | `0x526c59` | **COPY** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1)` | Direct copy/assignment of a value |
| 181 | `0x526c59` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 182 | `0x526c59` | **COPY** | `(ram, 0x8ccef4, 4)` | `(ram, 0x8ccef4, 4)` | Direct copy/assignment of a value |
| 183 | `0x526c59` | **COPY** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1)` | Direct copy/assignment of a value |
| 184 | `0x526c59` | **COPY** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1)` | Direct copy/assignment of a value |
| 185 | `0x526c59` | **COPY** | `(ram, 0xb70128, 4)` | `(ram, 0xb70128, 4)` | Direct copy/assignment of a value |
| 186 | `0x526c59` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x526c5a` | **MULTIEQUAL** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (ram, 0x8cc381, 1)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x526c5a` | **MULTIEQUAL** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (ram, 0x8cc471, 1)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x526c5a` | **MULTIEQUAL** | `(ram, 0x8ccef4, 4)` | `(ram, 0x8ccef4, 4), (ram, 0x8ccef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x526c5a` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x526c5a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x526c5a` | **COPY** | `(unique, 0x100000c5, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x526c67` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(register, 0x4, 4), (const, 0xc34, 4)` | Integer addition |
| 194 | `0x526c67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0x8ccef4, 4)` | Store value to memory address |
| 195 | `0x526c67` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x526c67` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x526c67` | **INDIRECT** | `(ram, 0x8ccef4, 4)` | `(ram, 0x8ccef4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x526c67` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x526c67` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x526c67` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x526c6e` | **COPY** | `(ram, 0xb6ec2d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x526c74` | **COPY** | `(ram, 0xb70128, 4)` | `(unique, 0x100000c5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x526c7b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 204 | `0x526c7b` | **COPY** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1)` | Direct copy/assignment of a value |
| 205 | `0x526c7b` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 206 | `0x526c7b` | **COPY** | `(ram, 0x8ccef4, 4)` | `(ram, 0x8ccef4, 4)` | Direct copy/assignment of a value |
| 207 | `0x526c7b` | **COPY** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1)` | Direct copy/assignment of a value |
| 208 | `0x526c7b` | **COPY** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1)` | Direct copy/assignment of a value |
| 209 | `0x526c7b` | **COPY** | `(ram, 0xb70128, 4)` | `(ram, 0xb70128, 4)` | Direct copy/assignment of a value |
| 210 | `0x526c7b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SREM** | Signed integer remainder / modulo |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |