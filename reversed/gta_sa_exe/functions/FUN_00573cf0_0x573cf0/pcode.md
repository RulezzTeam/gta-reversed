# P-code Listing: `FUN_00573cf0`

> **Function:** `FUN_00573cf0` | **Entry:** `0x573cf0` | **Total ops:** 93

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00584b50` | `0x584b50` | — | [method.md](../FUN_00584b50_0x584b50/method.md) | No |
| `FUN_00584bb0` | `0x584bb0` | — | [method.md](../FUN_00584bb0_0x584bb0/method.md) | No |
| `thunk_FUN_015670a0` | `0x40e3a0` | — | [method.md](../thunk_FUN_015670a0_0x40e3a0/method.md) | No |
| `thunk_FUN_0040ea15` | `0x40ea10` | — | [method.md](../thunk_FUN_0040ea15_0x40ea10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| char | char | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x573cf6` | **INT_ADD** | `(unique, 0x10000152, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 1 | `0x573cf6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x573cf6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x573cf9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x573cfb` | **CBRANCH** | `` | `(ram, 0x573e5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x573d01` | **INT_ADD** | `(unique, 0x10000156, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 6 | `0x573d01` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x573d01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 8 | `0x573d01` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x573d08` | **CBRANCH** | `` | `(ram, 0x573e5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x573d0e` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 11 | `0x573d0e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x573d0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x573d11` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x573d13` | **CBRANCH** | `` | `(ram, 0x573e5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x573d19` | **INT_ADD** | `(unique, 0x1000015e, 4)` | `(register, 0x4, 4), (const, 0x5a, 4)` | Integer addition |
| 16 | `0x573d19` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x573d19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x573d1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x573d1e` | **CBRANCH** | `` | `(ram, 0x573e5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x573d24` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 21 | `0x573d24` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x573d24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x573d28` | **FLOAT_MULT** | `(unique, 0x10000021, 4)` | `(unique, 0xa900, 4), (const, 0x3e2aaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x573d36` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x573d3a` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 26 | `0x573d3a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x573d3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x573d3d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x573d45` | **INT_ADD** | `(unique, 0x1000016a, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 30 | `0x573d45` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x573d45` | **FLOAT_SUB** | `(unique, 0x10000039, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 32 | `0x573d45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x573d4c` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 34 | `0x573d4c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x573d4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x573d4f` | **INT_ADD** | `(unique, 0x10000172, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 37 | `0x573d4f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x573d4f` | **FLOAT_SUB** | `(unique, 0x10000045, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 39 | `0x573d4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x573d5a` | **FLOAT_MULT** | `(unique, 0x10000051, 4)` | `(unique, 0x10000021, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x573d6a` | **FLOAT_SUB** | `(unique, 0x1000005d, 4)` | `(const, 0x42700000, 4), (unique, 0x10000051, 4)` | Floating-point subtraction |
| | | | | | |
| 42 | `0x573d72` | **INT2FLOAT** | `(unique, 0x10000075, 4)` | `(stack, 0xfffffffffffffff4, 4)` | P-code operation |
| 43 | `0x573d72` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x573d72` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x573d72` | **COPY** | `(unique, 0x1000014e, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x573d78` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x573d7c` | **COPY** | `(register, 0x14, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x573d81` | **FLOAT_MULT** | `(unique, 0x10000069, 4)` | `(unique, 0x10000075, 4), (unique, 0x10000021, 4)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x573d85` | **FLOAT_ADD** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000069, 4), (unique, 0x10000039, 4)` | Floating-point addition |
| | | | | | |
| 50 | `0x573d90` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x573d90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x573d9a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000006d, 4), (unique, 0x1000005d, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 53 | `0x573d9d` | **CBRANCH** | `` | `(ram, 0x573e0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x573d9f` | **INT2FLOAT** | `(unique, 0x10000099, 4)` | `(stack, 0xfffffffffffffff4, 4)` | P-code operation |
| | | | | | |
| 55 | `0x573da3` | **FLOAT_MULT** | `(unique, 0x10000089, 4)` | `(unique, 0x10000099, 4), (unique, 0x10000021, 4)` | Floating-point multiplication |
| | | | | | |
| 56 | `0x573da7` | **FLOAT_ADD** | `(unique, 0x1000008d, 4)` | `(unique, 0x10000089, 4), (unique, 0x10000045, 4)` | Floating-point addition |
| | | | | | |
| 57 | `0x573db1` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000008d, 4), (unique, 0x1000005d, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 58 | `0x573db4` | **CBRANCH** | `` | `(ram, 0x573e0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x573db6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000014e, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 60 | `0x573dbd` | **INT2FLOAT** | `(unique, 0x100000c1, 4)` | `(unique, 0x6600, 4)` | P-code operation |
| | | | | | |
| 61 | `0x573dc1` | **FLOAT_MULT** | `(unique, 0x100000a5, 4)` | `(unique, 0x100000c1, 4), (unique, 0x10000021, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x573dc5` | **FLOAT_ADD** | `(unique, 0x100000a9, 4)` | `(unique, 0x100000a5, 4), (unique, 0x10000039, 4)` | Floating-point addition |
| | | | | | |
| 63 | `0x573dcd` | **FLOAT_ADD** | `(unique, 0x100000b1, 4)` | `(unique, 0x10000051, 4), (const, 0x44110000, 4)` | Floating-point addition |
| | | | | | |
| 64 | `0x573dd7` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b1, 4), (unique, 0x100000a9, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 65 | `0x573dda` | **CBRANCH** | `` | `(ram, 0x573e0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x573ddc` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 67 | `0x573de3` | **INT2FLOAT** | `(unique, 0x100000e9, 4)` | `(unique, 0x6600, 4)` | P-code operation |
| | | | | | |
| 68 | `0x573de7` | **FLOAT_MULT** | `(unique, 0x100000cd, 4)` | `(unique, 0x100000e9, 4), (unique, 0x10000021, 4)` | Floating-point multiplication |
| | | | | | |
| 69 | `0x573deb` | **FLOAT_ADD** | `(unique, 0x100000d1, 4)` | `(unique, 0x100000cd, 4), (unique, 0x10000045, 4)` | Floating-point addition |
| | | | | | |
| 70 | `0x573df3` | **FLOAT_ADD** | `(unique, 0x100000d9, 4)` | `(unique, 0x10000051, 4), (const, 0x43c20000, 4)` | Floating-point addition |
| | | | | | |
| 71 | `0x573dfd` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d9, 4), (unique, 0x100000d1, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 72 | `0x573e00` | **CBRANCH** | `` | `(ram, 0x573e0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x573e04` | **CALL** | `` | `(ram, 0x584b50, 8), (unique, 0x1000014e, 4), (stack, 0xff...` | Direct function call |
| | | | | | |
| 74 | `0x573e09` | **BRANCH** | `` | `(ram, 0x573e12, 1)` | Unconditional jump to target address |
| | | | | | |
| 75 | `0x573e0d` | **CALL** | `` | `(ram, 0x584bb0, 8), (unique, 0x1000014e, 4), (stack, 0xff...` | Direct function call |
| | | | | | |
| 76 | `0x573e15` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 77 | `0x573e16` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 78 | `0x573e16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x573e1b` | **CBRANCH** | `` | `(ram, 0x573d90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x573e25` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x1000014e, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 81 | `0x573e26` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 82 | `0x573e26` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x573e2f` | **CBRANCH** | `` | `(ram, 0x573d72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x573e39` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x573e3e` | **CBRANCH** | `` | `(ram, 0x573e4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x573e40` | **CALL** | `` | `(ram, 0x40e3a0, 8)` | Direct function call |
| | | | | | |
| 87 | `0x573e49` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 88 | `0x573e4e` | **CALL** | `` | `(ram, 0x40ea10, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 89 | `0x573e56` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(register, 0x4, 4), (const, 0x5b, 4)` | Integer addition |
| 90 | `0x573e56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 91 | `0x573e56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x573e5e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_MULT** | Floating-point multiplication |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT2FLOAT** | P-code operation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |