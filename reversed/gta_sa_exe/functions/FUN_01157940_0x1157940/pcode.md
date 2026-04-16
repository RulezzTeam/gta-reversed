# P-code Listing: `FUN_01157940`

> **Function:** `FUN_01157940` | **Entry:** `0x1157940` | **Total ops:** 70

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_011570c0` | `0x11570c0` | — | [method.md](../FUN_011570c0_0x11570c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| byte * | byte | — |
| uint | uint | — |
| byte[4] | byte[4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1157940` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x1157948` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 2 | `0x1157948` | **CBRANCH** | `` | `(ram, 0x1157959, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1157950` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x100, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 4 | `0x1157950` | **CBRANCH** | `` | `(ram, 0x1157959, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x1157952` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1157958` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 7 | `0x1157959` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x115795b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x115795b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x115795f` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x1157964` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x1157966` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x115796b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x115796d` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x1157972` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x1157974` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x1157974` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x1157982` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x115798e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11570c0, 8)` | Direct function call |
| 20 | `0x115798e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(unique, 0x17000, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x115798e` | **INDIRECT** | `(stack, 0xffffffffffffffb5, 1)` | `(unique, 0x17000, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x115798e` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(unique, 0x17000, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x115798e` | **INDIRECT** | `(stack, 0xffffffffffffffb7, 1)` | `(unique, 0x17000, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x115798e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(unique, 0x17000, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x115798e` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(unique, 0x17000, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x1157995` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x115799a` | **COPY** | `(register, 0x18, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x11579a0` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 29 | `0x11579a0` | **INT_XOR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x4, 1)` | Bitwise exclusive OR |
| 30 | `0x11579a0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 31 | `0x11579a0` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 32 | `0x11579a0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x11579a0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x7600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x11579a0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x11579a0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x11579a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x11579a0` | **INDIRECT** | `(stack, 0xffffffffffffffb5, 1)` | `(stack, 0xffffffffffffffb5, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x11579a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb5, 1)` | `(stack, 0xffffffffffffffb5, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x11579a0` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x11579a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x11579a0` | **INDIRECT** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x11579a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x11579a4` | **SUBPIECE** | `(register, 0x5, 1)` | `(unique, 0x10000030, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 44 | `0x11579a4` | **INT_RIGHT** | `(unique, 0x10000030, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 45 | `0x11579a8` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (const, 0x1ff, 4)` | Bitwise AND |
| | | | | | |
| 46 | `0x11579ae` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 47 | `0x11579ae` | **INT_OR** | `(register, 0x4, 2)` | `(register, 0x4, 2), (unique, 0x17100, 2)` | Bitwise OR |
| 48 | `0x11579ae` | **INT_ZEXT** | `(register, 0x4, 2)` | `(register, 0x5, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x11579ae` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x10000034, 2)` | Zero-extend integer to a larger bit-width |
| 50 | `0x11579ae` | **PTRSUB** | `(unique, 0x10000024, 4)` | `(const, 0x0, 4), (const, 0x14238c0, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x11579ae` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000024, 4), (register, 0x1c, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| 52 | `0x11579ae` | **CAST** | `(unique, 0x10000034, 2)` | `(register, 0x4, 2)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x11579b6` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x11579b7` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 55 | `0x11579b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x11579b8` | **CBRANCH** | `` | `(ram, 0x11579a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x11579ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x11579be` | **CBRANCH** | `` | `(ram, 0x11579e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x11579cb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (stack, 0xffffffff...` | Store value to memory address |
| | | | | | |
| 60 | `0x11579d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 61 | `0x11579d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 62 | `0x11579d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x11579d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 64 | `0x11579d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x11579d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 66 | `0x11579da` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x11579df` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 68 | `0x11579e0` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x11579e8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_XOR** | Bitwise exclusive OR |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |