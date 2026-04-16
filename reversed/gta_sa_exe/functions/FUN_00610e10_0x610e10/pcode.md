# P-code Listing: `FUN_00610e10`

> **Function:** `FUN_00610e10` | **Entry:** `0x610e10` | **Total ops:** 103

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005bcfe0` | `0x5bcfe0` | — | [method.md](../FUN_005bcfe0_0x5bcfe0/method.md) | No |
| `FUN_005bd1a0` | `0x5bd1a0` | — | [method.md](../FUN_005bd1a0_0x5bd1a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x610e15` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x610e1a` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc0ec3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x610e1f` | **COPY** | `(ram, 0xc0ec70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x610e25` | **COPY** | `(ram, 0xc0ec6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x610e2b` | **COPY** | `(ram, 0xc0ec68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x610e31` | **COPY** | `(ram, 0xc0ec64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x610e31` | **COPY** | `(unique, 0x1000001f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x610e37` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x610e37` | **CBRANCH** | `` | `(ram, 0x610e39, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 9 | `0x610e37` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 10 | `0x610e37` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x610e37` | **BRANCH** | `` | `(ram, 0x610e37, 1)` | Unconditional jump to target address |
| 12 | `0x610e37` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x610e37` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000001f, 4), (unique, 0x10000023, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x610e37` | **INDIRECT** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x610e37` | **MULTIEQUAL** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4), (ram, 0xc0ec64, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x610e37` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x610e37` | **MULTIEQUAL** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (ram, 0xc0ec68, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x610e37` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x610e37` | **MULTIEQUAL** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (ram, 0xc0ec6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x610e37` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x610e37` | **MULTIEQUAL** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (ram, 0xc0ec70, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x610e37` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x610e37` | **COPY** | `(unique, 0x10000023, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x610e39` | **COPY** | `(ram, 0xc0ec34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x610e3f` | **COPY** | `(ram, 0xc0ec30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x610e45` | **COPY** | `(ram, 0xc0ec2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x610e4b` | **COPY** | `(ram, 0xc0ec28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x610e51` | **COPY** | `(ram, 0xc0ec24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x610e57` | **COPY** | `(ram, 0xc0ec23, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x610e5e` | **COPY** | `(ram, 0xc0ec22, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x610e64` | **COPY** | `(ram, 0x8d2530, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x610e6e` | **COPY** | `(ram, 0x8d2534, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x610e78` | **COPY** | `(ram, 0x8d2538, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x610e82` | **COPY** | `(ram, 0x8d253c, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x610e8c` | **COPY** | `(ram, 0xc0fcb6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x610e92` | **COPY** | `(ram, 0xc0fcb2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x610e98` | **COPY** | `(ram, 0xc0fcb3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x610e9e` | **COPY** | `(ram, 0xc0fcb4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x610ea4` | **COPY** | `(ram, 0xc0fcb5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x610eaa` | **CALL** | `` | `(ram, 0x5bcfe0, 8)` | Direct function call |
| 41 | `0x610eaa` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x610eaa` | **INDIRECT** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x610eaa` | **INDIRECT** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x610eaa` | **INDIRECT** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x610eaa` | **INDIRECT** | `(ram, 0xc0ec22, 1)` | `(ram, 0xc0ec22, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x610eaa` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x610eaa` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x610eaa` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x610eaa` | **INDIRECT** | `(ram, 0xc0ec2c, 4)` | `(ram, 0xc0ec2c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x610eaa` | **INDIRECT** | `(ram, 0xc0ec30, 4)` | `(ram, 0xc0ec30, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x610eaa` | **INDIRECT** | `(ram, 0xc0ec34, 4)` | `(ram, 0xc0ec34, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x610eaa` | **INDIRECT** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x610eaa` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x610eaa` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x610eaa` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x610eaa` | **INDIRECT** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x610eaa` | **INDIRECT** | `(ram, 0xc0fcb3, 1)` | `(ram, 0xc0fcb3, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x610eaa` | **INDIRECT** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x610eaa` | **INDIRECT** | `(ram, 0xc0fcb5, 1)` | `(ram, 0xc0fcb5, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x610eaa` | **INDIRECT** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x610eb0` | **CALL** | `` | `(ram, 0x5bd1a0, 8)` | Direct function call |
| 62 | `0x610eb0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 63 | `0x610eb0` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x610eb0` | **COPY** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4)` | Direct copy/assignment of a value |
| 65 | `0x610eb0` | **INDIRECT** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x610eb0` | **COPY** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4)` | Direct copy/assignment of a value |
| 67 | `0x610eb0` | **INDIRECT** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x610eb0` | **COPY** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4)` | Direct copy/assignment of a value |
| 69 | `0x610eb0` | **INDIRECT** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x610eb0` | **COPY** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4)` | Direct copy/assignment of a value |
| 71 | `0x610eb0` | **INDIRECT** | `(ram, 0xc0ec22, 1)` | `(ram, 0xc0ec22, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x610eb0` | **COPY** | `(ram, 0xc0ec22, 1)` | `(ram, 0xc0ec22, 1)` | Direct copy/assignment of a value |
| 73 | `0x610eb0` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x610eb0` | **COPY** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1)` | Direct copy/assignment of a value |
| 75 | `0x610eb0` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x610eb0` | **COPY** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4)` | Direct copy/assignment of a value |
| 77 | `0x610eb0` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x610eb0` | **COPY** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4)` | Direct copy/assignment of a value |
| 79 | `0x610eb0` | **INDIRECT** | `(ram, 0xc0ec2c, 4)` | `(ram, 0xc0ec2c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x610eb0` | **COPY** | `(ram, 0xc0ec2c, 4)` | `(ram, 0xc0ec2c, 4)` | Direct copy/assignment of a value |
| 81 | `0x610eb0` | **INDIRECT** | `(ram, 0xc0ec30, 4)` | `(ram, 0xc0ec30, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x610eb0` | **COPY** | `(ram, 0xc0ec30, 4)` | `(ram, 0xc0ec30, 4)` | Direct copy/assignment of a value |
| 83 | `0x610eb0` | **INDIRECT** | `(ram, 0xc0ec34, 4)` | `(ram, 0xc0ec34, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x610eb0` | **COPY** | `(ram, 0xc0ec34, 4)` | `(ram, 0xc0ec34, 4)` | Direct copy/assignment of a value |
| 85 | `0x610eb0` | **INDIRECT** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x610eb0` | **COPY** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4)` | Direct copy/assignment of a value |
| 87 | `0x610eb0` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x610eb0` | **COPY** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4)` | Direct copy/assignment of a value |
| 89 | `0x610eb0` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x610eb0` | **COPY** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4)` | Direct copy/assignment of a value |
| 91 | `0x610eb0` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x610eb0` | **COPY** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4)` | Direct copy/assignment of a value |
| 93 | `0x610eb0` | **INDIRECT** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x610eb0` | **COPY** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1)` | Direct copy/assignment of a value |
| 95 | `0x610eb0` | **INDIRECT** | `(ram, 0xc0fcb3, 1)` | `(ram, 0xc0fcb3, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x610eb0` | **COPY** | `(ram, 0xc0fcb3, 1)` | `(ram, 0xc0fcb3, 1)` | Direct copy/assignment of a value |
| 97 | `0x610eb0` | **INDIRECT** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x610eb0` | **COPY** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1)` | Direct copy/assignment of a value |
| 99 | `0x610eb0` | **INDIRECT** | `(ram, 0xc0fcb5, 1)` | `(ram, 0xc0fcb5, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x610eb0` | **COPY** | `(ram, 0xc0fcb5, 1)` | `(ram, 0xc0fcb5, 1)` | Direct copy/assignment of a value |
| 101 | `0x610eb0` | **INDIRECT** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x610eb0` | **COPY** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |