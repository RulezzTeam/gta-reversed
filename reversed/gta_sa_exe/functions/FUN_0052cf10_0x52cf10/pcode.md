# P-code Listing: `FUN_0052cf10`

> **Function:** `FUN_0052cf10` | **Entry:** `0x52cf10` | **Total ops:** 85

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52cf20` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb70158, 4)` | Integer subtraction |
| | | | | | |
| 1 | `0x52cf31` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x1000003f, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 2 | `0x52cf31` | **CBRANCH** | `` | `(ram, 0x52cf3b, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 3 | `0x52cf31` | **CAST** | `(unique, 0x1000003f, 4)` | `(ram, 0xb7015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x52cf33` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96913b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x52cf35` | **CBRANCH** | `` | `(ram, 0x52d001, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x52cf3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x969167, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x52cf41` | **CBRANCH** | `` | `(ram, 0x52d001, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x52cf47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x969168, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x52cf4d` | **CBRANCH** | `` | `(ram, 0x52d001, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x52cf53` | **INT_ADD** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 11 | `0x52cf5f` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb70158, 4), (ram, 0xb7015c, 4)` | Integer addition |
| | | | | | |
| 12 | `0x52cf61` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96913b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x52cf69` | **CBRANCH** | `` | `(ram, 0x52cf71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x52cf6b` | **COPY** | `(ram, 0xb70158, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x52cf71` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3b, 1), (ram, 0xb70152, 1)` | Unsigned integer less-than (<) |
| 16 | `0x52cf71` | **MULTIEQUAL** | `(ram, 0xb70158, 4)` | `(register, 0x8, 4), (ram, 0xb70158, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x52cf78` | **CBRANCH** | `` | `(ram, 0x52d001, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x52cf83` | **INT_ADD** | `(register, 0x0, 1)` | `(ram, 0xb70153, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 19 | `0x52cf85` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x17, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 20 | `0x52cf87` | **COPY** | `(ram, 0xb70152, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x52cf92` | **CBRANCH** | `` | `(ram, 0x52d001, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x52cf99` | **COPY** | `(ram, 0xb70153, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x52cfa5` | **INT_ADD** | `(register, 0x4, 1)` | `(ram, 0xb70154, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 24 | `0x52cfa7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7014e, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x52cfaf` | **CBRANCH** | `` | `(ram, 0x52cfba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x52cfb1` | **COPY** | `(ram, 0xb7014e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x52cfb8` | **BRANCH** | `` | `(ram, 0x52cfc0, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x52cfba` | **INT_ADD** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 29 | `0x52cfc0` | **MULTIEQUAL** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (ram, 0xb7014e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x52cfca` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x86, 4), (const, 0x3f800000, 4)` | Direct function call |
| 31 | `0x52cfca` | **INDIRECT** | `(ram, 0x96913b, 1)` | `(ram, 0x96913b, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x52cfca` | **INDIRECT** | `(ram, 0x969167, 1)` | `(ram, 0x969167, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x52cfca` | **INDIRECT** | `(ram, 0x969168, 1)` | `(ram, 0x969168, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x52cfca` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x52cfca` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x52cfca` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x52cfca` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x52cfca` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(register, 0x4, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x52cfca` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x52cfca` | **INDIRECT** | `(ram, 0xb70158, 4)` | `(ram, 0xb70158, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x52cfca` | **INDIRECT** | `(ram, 0xb7015c, 4)` | `(ram, 0xb7015c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x52cfca` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x52cfda` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb70155, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 44 | `0x52cfe0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003b, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x52cfe0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x52cfe0` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x10000043, 1), (ram, 0xb70154, 1)` | Unsigned integer less-than-or-equal (<=) |
| 47 | `0x52cfe0` | **PTRSUB** | `(unique, 0x1000003b, 4)` | `(const, 0x0, 4), (const, 0x8ccf23, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x52cfe0` | **CAST** | `(unique, 0x10000043, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x52cfe6` | **CBRANCH** | `` | `(ram, 0x52d001, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x52cfe8` | **INT_ADD** | `(register, 0x0, 1)` | `(ram, 0xb70155, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 51 | `0x52cfec` | **COPY** | `(ram, 0xb70154, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x52cff8` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xc, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 53 | `0x52cff8` | **CBRANCH** | `` | `(ram, 0x52d001, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x52cffa` | **COPY** | `(ram, 0xb70155, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x52d001` | **MULTIEQUAL** | `(ram, 0x96913b, 1)` | `(ram, 0x96913b, 1), (ram, 0x96913b, 1), (ram, 0x96913b, 1...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x52d001` | **MULTIEQUAL** | `(ram, 0x969167, 1)` | `(ram, 0x969167, 1), (ram, 0x969167, 1), (ram, 0x969167, 1...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x52d001` | **MULTIEQUAL** | `(ram, 0x969168, 1)` | `(ram, 0x969168, 1), (ram, 0x969168, 1), (ram, 0x969168, 1...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x52d001` | **MULTIEQUAL** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (ram, 0xb7014e, 1), (ram, 0xb7014e, 1...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x52d001` | **MULTIEQUAL** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (ram, 0xb70152, 1), (ram, 0xb70152, 1...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x52d001` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x52d001` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1), (ram, 0xb70154, 1...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x52d001` | **MULTIEQUAL** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (ram, 0xb70155, 1), (ram, 0xb70155, 1...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x52d001` | **MULTIEQUAL** | `(ram, 0xb70158, 4)` | `(ram, 0xb70158, 4), (ram, 0xb70158, 4), (ram, 0xb70158, 4...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x52d001` | **MULTIEQUAL** | `(ram, 0xb7015c, 4)` | `(ram, 0xb7015c, 4), (ram, 0xb7015c, 4), (ram, 0xb7015c, 4...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x52d001` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x52d006` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb70158, 4)` | Integer subtraction |
| | | | | | |
| 67 | `0x52d00c` | **INT_MULT** | `(unique, 0x7a000, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 68 | `0x52d011` | **INT_DIV** | `(unique, 0x10000037, 4)` | `(unique, 0x10000044, 4), (ram, 0xb7015c, 4)` | Unsigned integer division |
| 69 | `0x52d011` | **CAST** | `(unique, 0x10000044, 4)` | `(unique, 0x7a000, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x52d019` | **COPY** | `(ram, 0xb70150, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| 71 | `0x52d019` | **SUBPIECE** | `(register, 0x0, 2)` | `(unique, 0x10000037, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 72 | `0x52d01f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 73 | `0x52d01f` | **COPY** | `(ram, 0x96913b, 1)` | `(ram, 0x96913b, 1)` | Direct copy/assignment of a value |
| 74 | `0x52d01f` | **COPY** | `(ram, 0x969167, 1)` | `(ram, 0x969167, 1)` | Direct copy/assignment of a value |
| 75 | `0x52d01f` | **COPY** | `(ram, 0x969168, 1)` | `(ram, 0x969168, 1)` | Direct copy/assignment of a value |
| 76 | `0x52d01f` | **COPY** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1)` | Direct copy/assignment of a value |
| 77 | `0x52d01f` | **COPY** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2)` | Direct copy/assignment of a value |
| 78 | `0x52d01f` | **COPY** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1)` | Direct copy/assignment of a value |
| 79 | `0x52d01f` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 80 | `0x52d01f` | **COPY** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| 81 | `0x52d01f` | **COPY** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1)` | Direct copy/assignment of a value |
| 82 | `0x52d01f` | **COPY** | `(ram, 0xb70158, 4)` | `(ram, 0xb70158, 4)` | Direct copy/assignment of a value |
| 83 | `0x52d01f` | **COPY** | `(ram, 0xb7015c, 4)` | `(ram, 0xb7015c, 4)` | Direct copy/assignment of a value |
| 84 | `0x52d01f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **INT_DIV** | Unsigned integer division |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |