_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004d7196`

> **Function:** `FUN_004d7196` | **Entry:** `0x4d7196` | **Total ops:** 825

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00506fd0` | `0x506fd0` | — | [method.md](../FUN_00506fd0_0x506fd0/method.md) | No |
| `FUN_00507dc0` | `0x507dc0` | — | [method.md](../FUN_00507dc0_0x507dc0/method.md) | No |
| `FUN_00507040` | `0x507040` | — | [method.md](../FUN_00507040_0x507040/method.md) | No |
| `FUN_00506f70` | `0x506f70` | — | [method.md](../FUN_00506f70_0x506f70/method.md) | No |
| `FUN_00506ea0` | `0x506ea0` | — | [method.md](../FUN_00506ea0_0x506ea0/method.md) | No |
| `FUN_004d6cc0` | `0x4d6cc0` | — | [method.md](../FUN_004d6cc0_0x4d6cc0/method.md) | No |
| `FUN_004d7f20` | `0x4d7f20` | — | [method.md](../FUN_004d7f20_0x4d7f20/method.md) | No |
| `FUN_00441c10` | `0x441c10` | — | [method.md](../FUN_00441c10_0x441c10/method.md) | No |
| `FUN_00507050` | `0x507050` | — | [method.md](../FUN_00507050_0x507050/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| char | char | — |
| float | float | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d7196` | **INT_EQUAL** | `(unique, 0x18700, 1)` | `(register, 0x20b, 1), (register, 0x207, 1)` | Integer equality comparison (==) |
| 1 | `0x4d7196` | **CBRANCH** | `` | `(ram, 0x4d71df, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4d7196` | **SUBPIECE** | `(stack, 0x12, 1)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3 | `0x4d7198` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x506fd0, 8)` | Direct function call |
| 4 | `0x4d7198` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4d7198` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x4, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4d7198` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x4, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4d7198` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4d7198` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x4d719d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x4d71a4` | **CBRANCH** | `` | `(ram, 0x4d71bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4d71a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4d71a8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x4d71ae` | **CALL** | `` | `(ram, 0x507dc0, 8), (unique, 0x17000, 1), (const, 0x2, 4)` | Direct function call |
| 14 | `0x4d71ae` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4d71ae` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4d71ae` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4d71ae` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4d71ae` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x4d71ba` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 20 | `0x4d71ba` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 21 | `0x4d71ba` | **COPY** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4)` | Direct copy/assignment of a value |
| 22 | `0x4d71ba` | **COPY** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4)` | Direct copy/assignment of a value |
| 23 | `0x4d71ba` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 24 | `0x4d71ba` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x4d71bb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x507040, 8)` | Direct function call |
| 26 | `0x4d71bb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4d71bb` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4d71bb` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4d71bb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4d71bb` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x4d71c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4d71c0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x4d71c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x4d71c3` | **CBRANCH** | `` | `(ram, 0x4d75d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x4d71d2` | **CALL** | `` | `(ram, 0x506f70, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 36 | `0x4d71d2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4d71d2` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4d71d2` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4d71d2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4d71d2` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x4d71de` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 42 | `0x4d71de` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 43 | `0x4d71de` | **COPY** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4)` | Direct copy/assignment of a value |
| 44 | `0x4d71de` | **COPY** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4)` | Direct copy/assignment of a value |
| 45 | `0x4d71de` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 46 | `0x4d71de` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x4d71e3` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| | | | | | |
| 48 | `0x4d71e5` | **CBRANCH** | `` | `(ram, 0x4d720a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x4d71e7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x506fd0, 8)` | Direct function call |
| 50 | `0x4d71e7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4d71e7` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4d71e7` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4d71e7` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4d71e7` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x4d71ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x4d71ee` | **CBRANCH** | `` | `(ram, 0x4d75d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x4d71fd` | **CALL** | `` | `(ram, 0x506f70, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 58 | `0x4d71fd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4d71fd` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4d71fd` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4d71fd` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4d71fd` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x4d7209` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 64 | `0x4d7209` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 65 | `0x4d7209` | **COPY** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4)` | Direct copy/assignment of a value |
| 66 | `0x4d7209` | **COPY** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4)` | Direct copy/assignment of a value |
| 67 | `0x4d7209` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 68 | `0x4d7209` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x4d720a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x506fd0, 8)` | Direct function call |
| 70 | `0x4d720a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4d720a` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4d720a` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4d720a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4d720a` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x4d720f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x4d7211` | **CBRANCH** | `` | `(ram, 0x4d7246, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x4d7213` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 78 | `0x4d7213` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x4d7216` | **CBRANCH** | `` | `(ram, 0x4d7239, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x4d7221` | **CALL** | `` | `(ram, 0x506f70, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 81 | `0x4d7221` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4d7221` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4d7221` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4d7221` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4d7221` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x4d7234` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x23, 4), (const, 0x0, 4), (c...` | Direct function call |
| 87 | `0x4d7234` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4d7234` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4d7234` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4d7234` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4d7234` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x4d7239` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 93 | `0x4d7239` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x4d7239` | **MULTIEQUAL** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (ram, 0xb6f10c, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x4d7239` | **MULTIEQUAL** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (ram, 0xb6f110, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x4d7239` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x4d7239` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x4d723c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 99 | `0x4d723c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 100 | `0x4d723c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4d723c` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4d723c` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4d723c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4d723c` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x4d7245` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 106 | `0x4d7245` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 107 | `0x4d7245` | **COPY** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4)` | Direct copy/assignment of a value |
| 108 | `0x4d7245` | **COPY** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4)` | Direct copy/assignment of a value |
| 109 | `0x4d7245` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 110 | `0x4d7245` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x4d7248` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| | | | | | |
| 112 | `0x4d724a` | **CBRANCH** | `` | `(ram, 0x4d72e0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x4d7250` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 114 | `0x4d7250` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000454, 4)` | Load value from memory address |
| 115 | `0x4d7250` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 116 | `0x4d7250` | **CAST** | `(unique, 0x10000454, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x4d7253` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 118 | `0x4d7253` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000458, 4)` | Load value from memory address |
| 119 | `0x4d7253` | **CAST** | `(unique, 0x10000458, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x4d7256` | **CBRANCH** | `` | `(ram, 0x4d7290, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x4d7258` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer equality comparison (==) |
| | | | | | |
| 122 | `0x4d725a` | **CBRANCH** | `` | `(ram, 0x4d7278, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x4d725c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 124 | `0x4d725c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000045c, 4), (register, 0x...` | Store value to memory address |
| 125 | `0x4d725c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4d725c` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4d725c` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4d725c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4d725c` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4d725c` | **CAST** | `(unique, 0x1000045c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x4d7260` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000308, 4), (const, 0x0, 1)` | Store value to memory address |
| 132 | `0x4d7260` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4d7260` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4d7260` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4d7260` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4d7260` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4d7260` | **PTRADD** | `(unique, 0x10000308, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 138 | `0x4d7260` | **PTRADD** | `(unique, 0x1000030c, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 139 | `0x4d7260` | **PTRADD** | `(unique, 0x10000310, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 140 | `0x4d7260` | **PTRADD** | `(unique, 0x10000314, 4)` | `(register, 0x18, 4), (const, 0xb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 141 | `0x4d7260` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000030c, 4), (const, 0x0, 1)` | Store value to memory address |
| 142 | `0x4d7260` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000310, 4), (const, 0x0, 1)` | Store value to memory address |
| 143 | `0x4d7260` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000314, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 144 | `0x4d7263` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000318, 4), (const, 0x0, 1)` | Store value to memory address |
| 145 | `0x4d7263` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4d7263` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4d7263` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4d7263` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4d7263` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4d7263` | **PTRADD** | `(unique, 0x10000318, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 151 | `0x4d7263` | **PTRADD** | `(unique, 0x1000031c, 4)` | `(register, 0x18, 4), (const, 0x19, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 152 | `0x4d7263` | **PTRADD** | `(unique, 0x10000320, 4)` | `(register, 0x18, 4), (const, 0x1a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 153 | `0x4d7263` | **PTRADD** | `(unique, 0x10000324, 4)` | `(register, 0x18, 4), (const, 0x1b, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 154 | `0x4d7263` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000031c, 4), (const, 0x0, 1)` | Store value to memory address |
| 155 | `0x4d7263` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000320, 4), (const, 0x0, 1)` | Store value to memory address |
| 156 | `0x4d7263` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000324, 4), (const, 0xc0, 1)` | Store value to memory address |
| | | | | | |
| 157 | `0x4d726a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000328, 4), (const, 0x0, 1)` | Store value to memory address |
| 158 | `0x4d726a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4d726a` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4d726a` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4d726a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4d726a` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4d726a` | **PTRADD** | `(unique, 0x10000328, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 164 | `0x4d726a` | **PTRADD** | `(unique, 0x1000032c, 4)` | `(register, 0x18, 4), (const, 0x1d, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 165 | `0x4d726a` | **PTRADD** | `(unique, 0x10000330, 4)` | `(register, 0x18, 4), (const, 0x1e, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 166 | `0x4d726a` | **PTRADD** | `(unique, 0x10000334, 4)` | `(register, 0x18, 4), (const, 0x1f, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 167 | `0x4d726a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000032c, 4), (const, 0x0, 1)` | Store value to memory address |
| 168 | `0x4d726a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000330, 4), (const, 0x80, 1)` | Store value to memory address |
| 169 | `0x4d726a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000334, 4), (const, 0x3f, 1)` | Store value to memory address |
| | | | | | |
| 170 | `0x4d7277` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 171 | `0x4d7277` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 172 | `0x4d7277` | **COPY** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4)` | Direct copy/assignment of a value |
| 173 | `0x4d7277` | **COPY** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4)` | Direct copy/assignment of a value |
| 174 | `0x4d7277` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 175 | `0x4d7277` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x4d7278` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 177 | `0x4d7278` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000460, 4)` | Load value from memory address |
| 178 | `0x4d7278` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| 179 | `0x4d7278` | **CAST** | `(unique, 0x10000460, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x4d727b` | **CBRANCH** | `` | `(ram, 0x4d75d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x4d7281` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x4d7281` | **MULTIEQUAL** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (ram, 0xb6f10c, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x4d7281` | **MULTIEQUAL** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (ram, 0xb6f110, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x4d7281` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x4d7281` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 186 | `0x4d7283` | **CALL** | `` | `(ram, 0x4d6cc0, 8)` | Direct function call |
| 187 | `0x4d7283` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4d7283` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4d7283` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4d7283` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4d7283` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 192 | `0x4d728f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 193 | `0x4d728f` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 194 | `0x4d728f` | **COPY** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4)` | Direct copy/assignment of a value |
| 195 | `0x4d728f` | **COPY** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4)` | Direct copy/assignment of a value |
| 196 | `0x4d728f` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 197 | `0x4d728f` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x4d7290` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer equality comparison (==) |
| | | | | | |
| 199 | `0x4d7292` | **CBRANCH** | `` | `(ram, 0x4d72b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x4d7294` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 201 | `0x4d7294` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000464, 4), (register, 0x...` | Store value to memory address |
| 202 | `0x4d7294` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4d7294` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4d7294` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4d7294` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4d7294` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4d7294` | **CAST** | `(unique, 0x10000464, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x4d7298` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000338, 4), (const, 0x0, 1)` | Store value to memory address |
| 209 | `0x4d7298` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4d7298` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4d7298` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4d7298` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4d7298` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4d7298` | **PTRADD** | `(unique, 0x10000338, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 215 | `0x4d7298` | **PTRADD** | `(unique, 0x1000033c, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 216 | `0x4d7298` | **PTRADD** | `(unique, 0x10000340, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 217 | `0x4d7298` | **PTRADD** | `(unique, 0x10000344, 4)` | `(register, 0x18, 4), (const, 0xb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 218 | `0x4d7298` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000033c, 4), (const, 0x0, 1)` | Store value to memory address |
| 219 | `0x4d7298` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000340, 4), (const, 0x0, 1)` | Store value to memory address |
| 220 | `0x4d7298` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000344, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 221 | `0x4d729b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000348, 4), (const, 0x0, 1)` | Store value to memory address |
| 222 | `0x4d729b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4d729b` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4d729b` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4d729b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4d729b` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4d729b` | **PTRADD** | `(unique, 0x10000348, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 228 | `0x4d729b` | **PTRADD** | `(unique, 0x1000034c, 4)` | `(register, 0x18, 4), (const, 0x19, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 229 | `0x4d729b` | **PTRADD** | `(unique, 0x10000350, 4)` | `(register, 0x18, 4), (const, 0x1a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 230 | `0x4d729b` | **PTRADD** | `(unique, 0x10000354, 4)` | `(register, 0x18, 4), (const, 0x1b, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 231 | `0x4d729b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000034c, 4), (const, 0x0, 1)` | Store value to memory address |
| 232 | `0x4d729b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000350, 4), (const, 0x8, 1)` | Store value to memory address |
| 233 | `0x4d729b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000354, 4), (const, 0xc2, 1)` | Store value to memory address |
| | | | | | |
| 234 | `0x4d72a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000358, 4), (const, 0x0, 1)` | Store value to memory address |
| 235 | `0x4d72a2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4d72a2` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4d72a2` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4d72a2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4d72a2` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4d72a2` | **PTRADD** | `(unique, 0x10000358, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 241 | `0x4d72a2` | **PTRADD** | `(unique, 0x1000035c, 4)` | `(register, 0x18, 4), (const, 0x1d, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 242 | `0x4d72a2` | **PTRADD** | `(unique, 0x10000360, 4)` | `(register, 0x18, 4), (const, 0x1e, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 243 | `0x4d72a2` | **PTRADD** | `(unique, 0x10000364, 4)` | `(register, 0x18, 4), (const, 0x1f, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 244 | `0x4d72a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000035c, 4), (const, 0x0, 1)` | Store value to memory address |
| 245 | `0x4d72a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000360, 4), (const, 0x80, 1)` | Store value to memory address |
| 246 | `0x4d72a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000364, 4), (const, 0x3f, 1)` | Store value to memory address |
| | | | | | |
| 247 | `0x4d72af` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 248 | `0x4d72af` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 249 | `0x4d72af` | **COPY** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4)` | Direct copy/assignment of a value |
| 250 | `0x4d72af` | **COPY** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4)` | Direct copy/assignment of a value |
| 251 | `0x4d72af` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 252 | `0x4d72af` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x4d72b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 254 | `0x4d72b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000468, 4)` | Load value from memory address |
| 255 | `0x4d72b0` | **CAST** | `(unique, 0x10000468, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x4d72b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 257 | `0x4d72b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000046c, 4)` | Load value from memory address |
| 258 | `0x4d72b3` | **CAST** | `(unique, 0x1000046c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x4d72b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 260 | `0x4d72b8` | **CBRANCH** | `` | `(ram, 0x4d74db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x4d72be` | **FLOAT_ADD** | `(unique, 0x100000cc, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 262 | `0x4d72c4` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x14, 4), (unique, 0x100000cc, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 263 | `0x4d72cd` | **CBRANCH** | `` | `(ram, 0x4d72d5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 264 | `0x4d72cd` | **COPY** | `(unique, 0x10000438, 4)` | `(unique, 0x100000cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x4d72d1` | **COPY** | `(unique, 0x1000043c, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 266 | `0x4d72d5` | **MULTIEQUAL** | `(unique, 0x100000d0, 4)` | `(unique, 0x10000438, 4), (unique, 0x1000043c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 267 | `0x4d72d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 268 | `0x4d72d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000470, 4), (unique, 0x10...` | Store value to memory address |
| 269 | `0x4d72d6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4d72d6` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4d72d6` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4d72d6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4d72d6` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x4d72d6` | **CAST** | `(unique, 0x10000470, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x4d72df` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 276 | `0x4d72df` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 277 | `0x4d72df` | **COPY** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4)` | Direct copy/assignment of a value |
| 278 | `0x4d72df` | **COPY** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4)` | Direct copy/assignment of a value |
| 279 | `0x4d72df` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 280 | `0x4d72df` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 281 | `0x4d72e6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xc8132c, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| | | | | | |
| 282 | `0x4d72f1` | **CBRANCH** | `` | `(ram, 0x4d7305, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x4d72f3` | **COPY** | `(stack, 0x14, 4)` | `(const, 0x41600000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x4d72fb` | **COPY** | `(stack, 0x18, 4)` | `(const, 0x3d800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x4d7303` | **BRANCH** | `` | `(ram, 0x4d7370, 1)` | Unconditional jump to target address |
| | | | | | |
| 286 | `0x4d730a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 287 | `0x4d730c` | **CBRANCH** | `` | `(ram, 0x4d7313, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x4d730e` | **INT_ADD** | `(unique, 0x10000474, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 289 | `0x4d730e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000474, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x4d7311` | **BRANCH** | `` | `(ram, 0x4d7318, 1)` | Unconditional jump to target address |
| | | | | | |
| 291 | `0x4d7313` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 292 | `0x4d7318` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x4d7318` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x4d7318` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 295 | `0x4d731c` | **FLOAT_SUB** | `(unique, 0x100002be, 4)` | `(unique, 0x10000478, 4), (ram, 0xb6f110, 4)` | Floating-point subtraction |
| 296 | `0x4d731c` | **CAST** | `(unique, 0x10000478, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x4d7328` | **FLOAT_MULT** | `(unique, 0x100002d6, 4)` | `(ram, 0xb6f10c, 4), (ram, 0xb6f10c, 4)` | Floating-point multiplication |
| | | | | | |
| 298 | `0x4d7330` | **FLOAT_MULT** | `(unique, 0x100002c2, 4)` | `(unique, 0x100002be, 4), (unique, 0x100002be, 4)` | Floating-point multiplication |
| | | | | | |
| 299 | `0x4d7332` | **FLOAT_ADD** | `(unique, 0x100002c6, 4)` | `(unique, 0x100002c2, 4), (unique, 0x100002d6, 4)` | Floating-point addition |
| | | | | | |
| 300 | `0x4d7336` | **FLOAT_SQRT** | `(unique, 0x100002ca, 4)` | `(unique, 0x100002c6, 4)` | Floating-point square root |
| | | | | | |
| 301 | `0x4d7338` | **FLOAT_MULT** | `(unique, 0x100002ce, 4)` | `(unique, 0x100002ca, 4), (const, 0x3f124925, 4)` | Floating-point multiplication |
| | | | | | |
| 302 | `0x4d7341` | **CALL** | `(unique, 0x1000047c, 10)` | `(ram, 0x4d7f20, 8), (unique, 0x100002ce, 4)` | Direct function call |
| 303 | `0x4d7341` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x4d7341` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x4d7341` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4d7341` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4d7341` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x4d7341` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000047c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x4d7346` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x41400000, 4)` | P-code operation |
| 310 | `0x4d7346` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 311 | `0x4d734f` | **COPY** | `(stack, 0x18, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x4d7357` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 313 | `0x4d7367` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0xc2080000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 314 | `0x4d736a` | **CBRANCH** | `` | `(ram, 0x4d7494, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x4d7370` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 316 | `0x4d7370` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004b2, 4)` | Load value from memory address |
| 317 | `0x4d7370` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer equality comparison (==) |
| 318 | `0x4d7370` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x4d7370` | **MULTIEQUAL** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (ram, 0xb6f10c, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x4d7370` | **MULTIEQUAL** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (ram, 0xb6f110, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x4d7370` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x4d7370` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x4d7370` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x4d7370` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x4d7370` | **CAST** | `(unique, 0x100004b2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x4d7373` | **CBRANCH** | `` | `(ram, 0x4d73ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x4d7375` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000368, 4), (const, 0xae, 1)` | Store value to memory address |
| 328 | `0x4d7375` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4d7375` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4d7375` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4d7375` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4d7375` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4d7375` | **PTRADD** | `(unique, 0x10000368, 4)` | `(register, 0x18, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 334 | `0x4d7375` | **PTRADD** | `(unique, 0x1000036c, 4)` | `(register, 0x18, 4), (const, 0x21, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 335 | `0x4d7375` | **PTRADD** | `(unique, 0x10000370, 4)` | `(register, 0x18, 4), (const, 0x22, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 336 | `0x4d7375` | **PTRADD** | `(unique, 0x10000374, 4)` | `(register, 0x18, 4), (const, 0x23, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 337 | `0x4d7375` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000036c, 4), (const, 0x0, 1)` | Store value to memory address |
| 338 | `0x4d7375` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000370, 4), (const, 0x0, 1)` | Store value to memory address |
| 339 | `0x4d7375` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000374, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 340 | `0x4d737c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000378, 4), (const, 0x0, 1)` | Store value to memory address |
| 341 | `0x4d737c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4d737c` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4d737c` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4d737c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4d737c` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4d737c` | **PTRADD** | `(unique, 0x10000378, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 347 | `0x4d737c` | **PTRADD** | `(unique, 0x1000037c, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 348 | `0x4d737c` | **PTRADD** | `(unique, 0x10000380, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 349 | `0x4d737c` | **PTRADD** | `(unique, 0x10000384, 4)` | `(register, 0x18, 4), (const, 0xb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 350 | `0x4d737c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000037c, 4), (const, 0x0, 1)` | Store value to memory address |
| 351 | `0x4d737c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000380, 4), (const, 0x0, 1)` | Store value to memory address |
| 352 | `0x4d737c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000384, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 353 | `0x4d737f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000388, 4), (const, 0x0, 1)` | Store value to memory address |
| 354 | `0x4d737f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4d737f` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4d737f` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4d737f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4d737f` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4d737f` | **PTRADD** | `(unique, 0x10000388, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 360 | `0x4d737f` | **PTRADD** | `(unique, 0x1000038c, 4)` | `(register, 0x18, 4), (const, 0x19, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 361 | `0x4d737f` | **PTRADD** | `(unique, 0x10000390, 4)` | `(register, 0x18, 4), (const, 0x1a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 362 | `0x4d737f` | **PTRADD** | `(unique, 0x10000394, 4)` | `(register, 0x18, 4), (const, 0x1b, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 363 | `0x4d737f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000038c, 4), (const, 0x0, 1)` | Store value to memory address |
| 364 | `0x4d737f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000390, 4), (const, 0x8, 1)` | Store value to memory address |
| 365 | `0x4d737f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000394, 4), (const, 0xc2, 1)` | Store value to memory address |
| | | | | | |
| 366 | `0x4d738c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xc8132c, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| | | | | | |
| 367 | `0x4d7397` | **CBRANCH** | `` | `(ram, 0x4d73a5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 368 | `0x4d7399` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000398, 4), (const, 0x0, 1)` | Store value to memory address |
| 369 | `0x4d7399` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4d7399` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4d7399` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4d7399` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4d7399` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4d7399` | **PTRADD** | `(unique, 0x10000398, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 375 | `0x4d7399` | **PTRADD** | `(unique, 0x1000039c, 4)` | `(register, 0x18, 4), (const, 0x1d, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 376 | `0x4d7399` | **PTRADD** | `(unique, 0x100003a0, 4)` | `(register, 0x18, 4), (const, 0x1e, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 377 | `0x4d7399` | **PTRADD** | `(unique, 0x100003a4, 4)` | `(register, 0x18, 4), (const, 0x1f, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 378 | `0x4d7399` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000039c, 4), (const, 0x0, 1)` | Store value to memory address |
| 379 | `0x4d7399` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003a0, 4), (const, 0x80, 1)` | Store value to memory address |
| 380 | `0x4d7399` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003a4, 4), (const, 0x3d, 1)` | Store value to memory address |
| | | | | | |
| 381 | `0x4d73a0` | **BRANCH** | `` | `(ram, 0x4d742a, 1)` | Unconditional jump to target address |
| | | | | | |
| 382 | `0x4d73a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003a8, 4), (const, 0x0, 1)` | Store value to memory address |
| 383 | `0x4d73a5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x4d73a5` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x4d73a5` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x4d73a5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x4d73a5` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x4d73a5` | **PTRADD** | `(unique, 0x100003a8, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 389 | `0x4d73a5` | **PTRADD** | `(unique, 0x100003ac, 4)` | `(register, 0x18, 4), (const, 0x1d, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 390 | `0x4d73a5` | **PTRADD** | `(unique, 0x100003b0, 4)` | `(register, 0x18, 4), (const, 0x1e, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 391 | `0x4d73a5` | **PTRADD** | `(unique, 0x100003b4, 4)` | `(register, 0x18, 4), (const, 0x1f, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 392 | `0x4d73a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003ac, 4), (const, 0x0, 1)` | Store value to memory address |
| 393 | `0x4d73a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003b0, 4), (const, 0x80, 1)` | Store value to memory address |
| 394 | `0x4d73a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003b4, 4), (const, 0x3f, 1)` | Store value to memory address |
| | | | | | |
| 395 | `0x4d73ac` | **BRANCH** | `` | `(ram, 0x4d742a, 1)` | Unconditional jump to target address |
| | | | | | |
| 396 | `0x4d73ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 397 | `0x4d73ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004b6, 4)` | Load value from memory address |
| 398 | `0x4d73ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xae, 4)` | Integer equality comparison (==) |
| 399 | `0x4d73ae` | **CAST** | `(unique, 0x100004b6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x4d73b5` | **CBRANCH** | `` | `(ram, 0x4d73db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 401 | `0x4d73b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 402 | `0x4d73b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004ca, 4)` | Load value from memory address |
| 403 | `0x4d73b7` | **CAST** | `(unique, 0x100004ca, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x4d73c2` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0xc2200000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 405 | `0x4d73c5` | **CBRANCH** | `` | `(ram, 0x4d73d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 406 | `0x4d73c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 407 | `0x4d73c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004ce, 4)` | Load value from memory address |
| 408 | `0x4d73c7` | **CAST** | `(unique, 0x100004ce, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x4d73ca` | **FLOAT_SUB** | `(unique, 0x10000140, 4)` | `(unique, 0xa900, 4), (const, 0x3ecccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 410 | `0x4d73d0` | **BRANCH** | `` | `(ram, 0x4d7427, 1)` | Unconditional jump to target address |
| 411 | `0x4d73d0` | **COPY** | `(unique, 0x10000440, 4)` | `(unique, 0x10000140, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 412 | `0x4d73d4` | **CALL** | `` | `(ram, 0x4d6cc0, 8)` | Direct function call |
| 413 | `0x4d73d4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x4d73d4` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x4d73d4` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x4d73d4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x4d73d4` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 418 | `0x4d73d9` | **BRANCH** | `` | `(ram, 0x4d742a, 1)` | Unconditional jump to target address |
| | | | | | |
| 419 | `0x4d73df` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 420 | `0x4d73df` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004ba, 4)` | Load value from memory address |
| 421 | `0x4d73df` | **CAST** | `(unique, 0x100004ba, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x4d73e4` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 423 | `0x4d73e7` | **CBRANCH** | `` | `(ram, 0x4d73ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 424 | `0x4d73e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 425 | `0x4d73e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004c6, 4)` | Load value from memory address |
| 426 | `0x4d73e9` | **CAST** | `(unique, 0x100004c6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x4d73ec` | **FLOAT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 428 | `0x4d73f2` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x14, 4), (unique, 0x1000015c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 429 | `0x4d73fb` | **CBRANCH** | `` | `(ram, 0x4d7427, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 430 | `0x4d73fb` | **COPY** | `(unique, 0x10000444, 4)` | `(unique, 0x1000015c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 431 | `0x4d7403` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 432 | `0x4d7403` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004be, 4)` | Load value from memory address |
| 433 | `0x4d7403` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x14, 4)` | Floating-point less-than-or-equal |
| 434 | `0x4d7403` | **CAST** | `(unique, 0x100004be, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x4d740b` | **CBRANCH** | `` | `(ram, 0x4d742a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 436 | `0x4d740d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 437 | `0x4d740d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004c2, 4)` | Load value from memory address |
| 438 | `0x4d740d` | **CAST** | `(unique, 0x100004c2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x4d7410` | **FLOAT_SUB** | `(unique, 0x10000148, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 440 | `0x4d741c` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000148, 4), (stack, 0x14, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 441 | `0x4d741f` | **CBRANCH** | `` | `(ram, 0x4d7427, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 442 | `0x4d7423` | **COPY** | `(unique, 0x10000448, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 443 | `0x4d7427` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 444 | `0x4d7427` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004d2, 4), (unique, 0x10...` | Store value to memory address |
| 445 | `0x4d7427` | **MULTIEQUAL** | `(unique, 0x10000144, 4)` | `(unique, 0x10000440, 4), (unique, 0x10000444, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x4d7427` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x4d7427` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x4d7427` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x4d7427` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x4d7427` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x4d7427` | **CAST** | `(unique, 0x100004d2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x4d742a` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x4d742a` | **MULTIEQUAL** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (ram, 0xb6f10c, 4), (ram, 0xb6f10c, 4...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x4d742a` | **MULTIEQUAL** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (ram, 0xb6f110, 4), (ram, 0xb6f110, 4...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x4d742a` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x4d742a` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4), (ram, 0xc8132c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 457 | `0x4d742e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 458 | `0x4d742e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004d6, 4)` | Load value from memory address |
| 459 | `0x4d742e` | **CAST** | `(unique, 0x100004d6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x4d7433` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 461 | `0x4d7436` | **CBRANCH** | `` | `(ram, 0x4d745d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 462 | `0x4d7438` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 463 | `0x4d7438` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004e6, 4)` | Load value from memory address |
| 464 | `0x4d7438` | **CAST** | `(unique, 0x100004e6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x4d743b` | **FLOAT_ADD** | `(unique, 0x1000019c, 4)` | `(unique, 0xa900, 4), (const, 0x3e800000, 4)` | Floating-point addition |
| | | | | | |
| 466 | `0x4d7441` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x18, 4), (unique, 0x1000019c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 467 | `0x4d744a` | **CBRANCH** | `` | `(ram, 0x4d7452, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 468 | `0x4d744a` | **COPY** | `(unique, 0x1000044c, 4)` | `(unique, 0x1000019c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 469 | `0x4d744e` | **COPY** | `(unique, 0x10000450, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 470 | `0x4d7452` | **MULTIEQUAL** | `(unique, 0x100001a0, 4)` | `(unique, 0x1000044c, 4), (unique, 0x10000450, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 471 | `0x4d7453` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 472 | `0x4d7453` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004ea, 4), (unique, 0x10...` | Store value to memory address |
| 473 | `0x4d7453` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x4d7453` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x4d7453` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x4d7453` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x4d7453` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x4d7453` | **CAST** | `(unique, 0x100004ea, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x4d745c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 480 | `0x4d745c` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 481 | `0x4d745c` | **COPY** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4)` | Direct copy/assignment of a value |
| 482 | `0x4d745c` | **COPY** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4)` | Direct copy/assignment of a value |
| 483 | `0x4d745c` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 484 | `0x4d745c` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 485 | `0x4d7461` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 486 | `0x4d7461` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004da, 4)` | Load value from memory address |
| 487 | `0x4d7461` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x18, 4)` | Floating-point less-than-or-equal |
| 488 | `0x4d7461` | **CAST** | `(unique, 0x100004da, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x4d7469` | **CBRANCH** | `` | `(ram, 0x4d75d2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 490 | `0x4d746f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 491 | `0x4d746f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004de, 4)` | Load value from memory address |
| 492 | `0x4d746f` | **CAST** | `(unique, 0x100004de, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x4d7472` | **FLOAT_SUB** | `(unique, 0x100001a4, 4)` | `(unique, 0xa900, 4), (const, 0x3e800000, 4)` | Floating-point subtraction |
| | | | | | |
| 494 | `0x4d747e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001a4, 4), (stack, 0x18, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 495 | `0x4d7481` | **CBRANCH** | `` | `(ram, 0x4d7452, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 496 | `0x4d748a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 497 | `0x4d748a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004e2, 4), (stack, 0x18, 4)` | Store value to memory address |
| 498 | `0x4d748a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x4d748a` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x4d748a` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x4d748a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x4d748a` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x4d748a` | **CAST** | `(unique, 0x100004e2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 504 | `0x4d7493` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 505 | `0x4d7493` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 506 | `0x4d7493` | **COPY** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4)` | Direct copy/assignment of a value |
| 507 | `0x4d7493` | **COPY** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4)` | Direct copy/assignment of a value |
| 508 | `0x4d7493` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 509 | `0x4d7493` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 510 | `0x4d7494` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441c10, 8)` | Direct function call |
| 511 | `0x4d7494` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x4d7494` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x4d7494` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x4d7494` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x4d7494` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 516 | `0x4d7499` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 517 | `0x4d749b` | **CBRANCH** | `` | `(ram, 0x4d7526, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 518 | `0x4d74a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 519 | `0x4d74a7` | **CBRANCH** | `` | `(ram, 0x4d7526, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 520 | `0x4d74a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 521 | `0x4d74a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000049a, 4)` | Load value from memory address |
| 522 | `0x4d74a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer equality comparison (==) |
| 523 | `0x4d74a9` | **CAST** | `(unique, 0x1000049a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 524 | `0x4d74ac` | **CBRANCH** | `` | `(ram, 0x4d74ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 525 | `0x4d74af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003b8, 4), (const, 0x0, 1)` | Store value to memory address |
| 526 | `0x4d74af` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x4d74af` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x4d74af` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x4d74af` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x4d74af` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x4d74af` | **PTRADD** | `(unique, 0x100003b8, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 532 | `0x4d74af` | **PTRADD** | `(unique, 0x100003bc, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 533 | `0x4d74af` | **PTRADD** | `(unique, 0x100003c0, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 534 | `0x4d74af` | **PTRADD** | `(unique, 0x100003c4, 4)` | `(register, 0x18, 4), (const, 0xb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 535 | `0x4d74af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003bc, 4), (const, 0x0, 1)` | Store value to memory address |
| 536 | `0x4d74af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003c0, 4), (const, 0x0, 1)` | Store value to memory address |
| 537 | `0x4d74af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003c4, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 538 | `0x4d74b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003c8, 4), (const, 0xa6, 1)` | Store value to memory address |
| 539 | `0x4d74b2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x4d74b2` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x4d74b2` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x4d74b2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x4d74b2` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x4d74b2` | **PTRADD** | `(unique, 0x100003c8, 4)` | `(register, 0x18, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 545 | `0x4d74b2` | **PTRADD** | `(unique, 0x100003cc, 4)` | `(register, 0x18, 4), (const, 0x21, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 546 | `0x4d74b2` | **PTRADD** | `(unique, 0x100003d0, 4)` | `(register, 0x18, 4), (const, 0x22, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 547 | `0x4d74b2` | **PTRADD** | `(unique, 0x100003d4, 4)` | `(register, 0x18, 4), (const, 0x23, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 548 | `0x4d74b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003cc, 4), (const, 0x0, 1)` | Store value to memory address |
| 549 | `0x4d74b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003d0, 4), (const, 0x0, 1)` | Store value to memory address |
| 550 | `0x4d74b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003d4, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 551 | `0x4d74b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003d8, 4), (const, 0x0, 1)` | Store value to memory address |
| 552 | `0x4d74b9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x4d74b9` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x4d74b9` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x4d74b9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x4d74b9` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x4d74b9` | **PTRADD** | `(unique, 0x100003d8, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 558 | `0x4d74b9` | **PTRADD** | `(unique, 0x100003dc, 4)` | `(register, 0x18, 4), (const, 0x19, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 559 | `0x4d74b9` | **PTRADD** | `(unique, 0x100003e0, 4)` | `(register, 0x18, 4), (const, 0x1a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 560 | `0x4d74b9` | **PTRADD** | `(unique, 0x100003e4, 4)` | `(register, 0x18, 4), (const, 0x1b, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 561 | `0x4d74b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003dc, 4), (const, 0x0, 1)` | Store value to memory address |
| 562 | `0x4d74b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003e0, 4), (const, 0x8, 1)` | Store value to memory address |
| 563 | `0x4d74b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003e4, 4), (const, 0xc2, 1)` | Store value to memory address |
| | | | | | |
| 564 | `0x4d74c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003e8, 4), (const, 0x0, 1)` | Store value to memory address |
| 565 | `0x4d74c0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x4d74c0` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x4d74c0` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x4d74c0` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x4d74c0` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x4d74c0` | **PTRADD** | `(unique, 0x100003e8, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 571 | `0x4d74c0` | **PTRADD** | `(unique, 0x100003ec, 4)` | `(register, 0x18, 4), (const, 0x1d, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 572 | `0x4d74c0` | **PTRADD** | `(unique, 0x100003f0, 4)` | `(register, 0x18, 4), (const, 0x1e, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 573 | `0x4d74c0` | **PTRADD** | `(unique, 0x100003f4, 4)` | `(register, 0x18, 4), (const, 0x1f, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 574 | `0x4d74c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003ec, 4), (const, 0x0, 1)` | Store value to memory address |
| 575 | `0x4d74c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003f0, 4), (const, 0x80, 1)` | Store value to memory address |
| 576 | `0x4d74c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003f4, 4), (const, 0x3f, 1)` | Store value to memory address |
| | | | | | |
| 577 | `0x4d74cd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 578 | `0x4d74cd` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 579 | `0x4d74cd` | **COPY** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4)` | Direct copy/assignment of a value |
| 580 | `0x4d74cd` | **COPY** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4)` | Direct copy/assignment of a value |
| 581 | `0x4d74cd` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 582 | `0x4d74cd` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 583 | `0x4d74ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 584 | `0x4d74ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000049e, 4)` | Load value from memory address |
| 585 | `0x4d74ce` | **CAST** | `(unique, 0x1000049e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 586 | `0x4d74d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 587 | `0x4d74d1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004a2, 4)` | Load value from memory address |
| 588 | `0x4d74d1` | **CAST** | `(unique, 0x100004a2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 589 | `0x4d74d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 590 | `0x4d74d9` | **CBRANCH** | `` | `(ram, 0x4d7500, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 591 | `0x4d74db` | **MULTIEQUAL** | `(unique, 0x100000c8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x4d74db` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x4d74db` | **MULTIEQUAL** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (ram, 0xb6f10c, 4)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x4d74db` | **MULTIEQUAL** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (ram, 0xb6f110, 4)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x4d74db` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x4d74db` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 597 | `0x4d74e3` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0xc2200000, 4), (unique, 0x100000c8, 4)` | Floating-point less-than |
| | | | | | |
| 598 | `0x4d74e6` | **CBRANCH** | `` | `(ram, 0x4d7281, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 599 | `0x4d74ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 600 | `0x4d74ec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004aa, 4)` | Load value from memory address |
| 601 | `0x4d74ec` | **CAST** | `(unique, 0x100004aa, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 602 | `0x4d74f0` | **FLOAT_SUB** | `(unique, 0x100001e8, 4)` | `(unique, 0xa900, 4), (const, 0x3ecccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 603 | `0x4d74f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 604 | `0x4d74f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004ae, 4), (unique, 0x10...` | Store value to memory address |
| 605 | `0x4d74f6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x4d74f6` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x4d74f6` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x4d74f6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x4d74f6` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x4d74f6` | **CAST** | `(unique, 0x100004ae, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 611 | `0x4d74ff` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 612 | `0x4d74ff` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 613 | `0x4d74ff` | **COPY** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4)` | Direct copy/assignment of a value |
| 614 | `0x4d74ff` | **COPY** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4)` | Direct copy/assignment of a value |
| 615 | `0x4d74ff` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 616 | `0x4d74ff` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 617 | `0x4d7500` | **FLOAT_ADD** | `(unique, 0x100000e8, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 618 | `0x4d7506` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xc1400000, 4), (unique, 0x100000e8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 619 | `0x4d7511` | **CBRANCH** | `` | `(ram, 0x4d751b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 620 | `0x4d7515` | **COPY** | `(unique, 0x100000f0, 4)` | `(const, 0xc1400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 621 | `0x4d751b` | **MULTIEQUAL** | `(unique, 0x100000ec, 4)` | `(unique, 0x100000e8, 4), (unique, 0x100000f0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 622 | `0x4d751c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 623 | `0x4d751c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004a6, 4), (unique, 0x10...` | Store value to memory address |
| 624 | `0x4d751c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x4d751c` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x4d751c` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x4d751c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x4d751c` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x4d751c` | **CAST** | `(unique, 0x100004a6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 630 | `0x4d7525` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 631 | `0x4d7525` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 632 | `0x4d7525` | **COPY** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4)` | Direct copy/assignment of a value |
| 633 | `0x4d7525` | **COPY** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4)` | Direct copy/assignment of a value |
| 634 | `0x4d7525` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 635 | `0x4d7525` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 636 | `0x4d7526` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 637 | `0x4d7526` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000486, 4)` | Load value from memory address |
| 638 | `0x4d7526` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer equality comparison (==) |
| 639 | `0x4d7526` | **CAST** | `(unique, 0x10000486, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 640 | `0x4d7529` | **CBRANCH** | `` | `(ram, 0x4d75d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 641 | `0x4d752f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 642 | `0x4d752f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000048a, 4)` | Load value from memory address |
| 643 | `0x4d752f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xae, 4)` | Integer inequality comparison (!=) |
| 644 | `0x4d752f` | **CAST** | `(unique, 0x1000048a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 645 | `0x4d7536` | **CBRANCH** | `` | `(ram, 0x4d7566, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 646 | `0x4d753c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xc2200000, 4)` | Floating-point less-than |
| | | | | | |
| 647 | `0x4d7547` | **CBRANCH** | `` | `(ram, 0x4d7550, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 648 | `0x4d754b` | **CALL** | `` | `(ram, 0x4d6cc0, 8)` | Direct function call |
| 649 | `0x4d754b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x4d754b` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x4d754b` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x4d754b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x4d754b` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 654 | `0x4d7550` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x4d7550` | **MULTIEQUAL** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (ram, 0xb6f10c, 4)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x4d7550` | **MULTIEQUAL** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (ram, 0xb6f110, 4)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x4d7550` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x4d7550` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 659 | `0x4d7551` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003f8, 4), (const, 0x0, 1)` | Store value to memory address |
| 660 | `0x4d7551` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x4d7551` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x4d7551` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x4d7551` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x4d7551` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x4d7551` | **PTRADD** | `(unique, 0x100003f8, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 666 | `0x4d7551` | **PTRADD** | `(unique, 0x100003fc, 4)` | `(register, 0x18, 4), (const, 0x19, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 667 | `0x4d7551` | **PTRADD** | `(unique, 0x10000400, 4)` | `(register, 0x18, 4), (const, 0x1a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 668 | `0x4d7551` | **PTRADD** | `(unique, 0x10000404, 4)` | `(register, 0x18, 4), (const, 0x1b, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 669 | `0x4d7551` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003fc, 4), (const, 0x0, 1)` | Store value to memory address |
| 670 | `0x4d7551` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000400, 4), (const, 0xc8, 1)` | Store value to memory address |
| 671 | `0x4d7551` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000404, 4), (const, 0xc2, 1)` | Store value to memory address |
| | | | | | |
| 672 | `0x4d7558` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000408, 4), (const, 0x0, 1)` | Store value to memory address |
| 673 | `0x4d7558` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x4d7558` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x4d7558` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x4d7558` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x4d7558` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x4d7558` | **PTRADD** | `(unique, 0x10000408, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 679 | `0x4d7558` | **PTRADD** | `(unique, 0x1000040c, 4)` | `(register, 0x18, 4), (const, 0x1d, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 680 | `0x4d7558` | **PTRADD** | `(unique, 0x10000410, 4)` | `(register, 0x18, 4), (const, 0x1e, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 681 | `0x4d7558` | **PTRADD** | `(unique, 0x10000414, 4)` | `(register, 0x18, 4), (const, 0x1f, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 682 | `0x4d7558` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000040c, 4), (const, 0x0, 1)` | Store value to memory address |
| 683 | `0x4d7558` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000410, 4), (const, 0x80, 1)` | Store value to memory address |
| 684 | `0x4d7558` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000414, 4), (const, 0x3f, 1)` | Store value to memory address |
| | | | | | |
| 685 | `0x4d7565` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 686 | `0x4d7565` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 687 | `0x4d7565` | **COPY** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4)` | Direct copy/assignment of a value |
| 688 | `0x4d7565` | **COPY** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4)` | Direct copy/assignment of a value |
| 689 | `0x4d7565` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 690 | `0x4d7565` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 691 | `0x4d756a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x12, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 692 | `0x4d756c` | **CBRANCH** | `` | `(ram, 0x4d7599, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 693 | `0x4d756e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 694 | `0x4d756e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000048e, 4)` | Load value from memory address |
| 695 | `0x4d756e` | **CAST** | `(unique, 0x1000048e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 696 | `0x4d7579` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0xc2200000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 697 | `0x4d757c` | **CBRANCH** | `` | `(ram, 0x4d7599, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 698 | `0x4d757e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 699 | `0x4d757e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000492, 4)` | Load value from memory address |
| 700 | `0x4d757e` | **CAST** | `(unique, 0x10000492, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 701 | `0x4d7582` | **FLOAT_SUB** | `(unique, 0x10000214, 4)` | `(unique, 0xa900, 4), (const, 0x3ecccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 702 | `0x4d7588` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000418, 4), (const, 0x0, 1)` | Store value to memory address |
| 703 | `0x4d7588` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x4d7588` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x4d7588` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x4d7588` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x4d7588` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x4d7588` | **PTRADD** | `(unique, 0x10000418, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 709 | `0x4d7588` | **PTRADD** | `(unique, 0x1000041c, 4)` | `(register, 0x18, 4), (const, 0x1d, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 710 | `0x4d7588` | **PTRADD** | `(unique, 0x10000420, 4)` | `(register, 0x18, 4), (const, 0x1e, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 711 | `0x4d7588` | **PTRADD** | `(unique, 0x10000424, 4)` | `(register, 0x18, 4), (const, 0x1f, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 712 | `0x4d7588` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000041c, 4), (const, 0x0, 1)` | Store value to memory address |
| 713 | `0x4d7588` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000420, 4), (const, 0x80, 1)` | Store value to memory address |
| 714 | `0x4d7588` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000424, 4), (const, 0x3f, 1)` | Store value to memory address |
| | | | | | |
| 715 | `0x4d758f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 716 | `0x4d758f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000496, 4), (unique, 0x10...` | Store value to memory address |
| 717 | `0x4d758f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x4d758f` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x4d758f` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x4d758f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x4d758f` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x4d758f` | **CAST** | `(unique, 0x10000496, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 723 | `0x4d7598` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 724 | `0x4d7598` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 725 | `0x4d7598` | **COPY** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4)` | Direct copy/assignment of a value |
| 726 | `0x4d7598` | **COPY** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4)` | Direct copy/assignment of a value |
| 727 | `0x4d7598` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 728 | `0x4d7598` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 729 | `0x4d759b` | **CALL** | `` | `(ram, 0x4d6cc0, 8)` | Direct function call |
| 730 | `0x4d759b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x4d759b` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x4d759b` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x4d759b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x4d759b` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 735 | `0x4d75a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 736 | `0x4d75a0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 737 | `0x4d75a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 738 | `0x4d75aa` | **CBRANCH** | `` | `(ram, 0x4d75ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 739 | `0x4d75ac` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x507050, 8)` | Direct function call |
| 740 | `0x4d75ac` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x4d75ac` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x4d75ac` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x4d75ac` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x4d75ac` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 745 | `0x4d75b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 746 | `0x4d75b3` | **CBRANCH** | `` | `(ram, 0x4d75cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 747 | `0x4d75ba` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 748 | `0x4d75ba` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x4d75ba` | **MULTIEQUAL** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (ram, 0xb6f10c, 4)` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x4d75ba` | **MULTIEQUAL** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (ram, 0xb6f110, 4)` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x4d75ba` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x4d75ba` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 753 | `0x4d75bb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x507040, 8), (const, 0x0, 4)` | Direct function call |
| 754 | `0x4d75bb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x4d75bb` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x4d75bb` | **INDIRECT** | `(ram, 0xb6f110, 4)` | `(ram, 0xb6f110, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)