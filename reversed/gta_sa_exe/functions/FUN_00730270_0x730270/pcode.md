# P-code Listing: `FUN_00730270`

> **Function:** `FUN_00730270` | **Entry:** `0x730270` | **Total ops:** 79

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73027d` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x73027d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x73027d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x730280` | **COPY** | `(register, 0x14, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x730283` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x730285` | **INT_MULT** | `(unique, 0x10000035, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x730288` | **COPY** | `(register, 0xc, 4)` | `(const, 0x7fffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x730291` | **CBRANCH** | `` | `(ram, 0x7302e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x730293` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 9 | `0x730293` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x730293` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x730293` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x730293` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x730293` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x730293` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x730296` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 16 | `0x730296` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 17 | `0x730296` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 18 | `0x730296` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 19 | `0x730296` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x73029a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x73029c` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 22 | `0x73029d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x7302a3` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 24 | `0x7302a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x7302a3` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x76...` | Indirect (virtual/computed) function call |
| 26 | `0x7302a3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7302a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7302aa` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffffc, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 29 | `0x7302ac` | **CBRANCH** | `` | `(ram, 0x7302b8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7302ac` | **COPY** | `(unique, 0x10000045, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 31 | `0x7302ac` | **COPY** | `(unique, 0x10000051, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x7302ae` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x1000006d, 4), (stack, 0xfffffffffffffffc, 4)` | Unsigned integer less-than-or-equal (<=) |
| 33 | `0x7302ae` | **CAST** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7302b2` | **CBRANCH** | `` | `(ram, 0x7302b8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7302b2` | **COPY** | `(unique, 0x10000049, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 36 | `0x7302b2` | **COPY** | `(unique, 0x10000055, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x7302b6` | **COPY** | `(unique, 0x1000004d, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| 38 | `0x7302b6` | **COPY** | `(unique, 0x10000059, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x7302b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 40 | `0x7302b8` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000045, 4), (unique, 0x10000049, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7302b8` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000051, 4), (unique, 0x10000055, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x7302ba` | **CBRANCH** | `` | `(ram, 0x730293, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x7302bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x7302bf` | **CBRANCH** | `` | `(ram, 0x7302e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x7302c1` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 46 | `0x7302c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x7302c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x7302c4` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 49 | `0x7302c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x7302c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x7302c7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 52 | `0x7302c7` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 53 | `0x7302c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 54 | `0x7302c7` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 55 | `0x7302c7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x7302ca` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 57 | `0x7302cb` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 58 | `0x7302cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 59 | `0x7302cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x7302d2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x18, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 61 | `0x7302d2` | **CBRANCH** | `` | `(ram, 0x7302ea, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x7302d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (register, 0x14, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x7302d6` | **CBRANCH** | `` | `(ram, 0x7302ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x7302d8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 65 | `0x7302d8` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 66 | `0x7302d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 67 | `0x7302d8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x7302dd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 69 | `0x7302dd` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 70 | `0x7302dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 71 | `0x7302dd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x7302e5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 73 | `0x7302ea` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 74 | `0x7302ea` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 75 | `0x7302ea` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x7302f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 77 | `0x7302f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 78 | `0x7302f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |