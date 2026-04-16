# P-code Listing: `FUN_0080bf20`

> **Function:** `FUN_0080bf20` | **Entry:** `0x80bf20` | **Total ops:** 460

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0080c430` | `0x80c430` | — | [method.md](../FUN_0080c430_0x80c430/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte * | byte | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80bf2a` | **INT_ADD** | `(unique, 0x10000205, 4)` | `(stack, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x80bf2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x80bf2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x80bf2d` | **INT_ADD** | `(unique, 0x10000209, 4)` | `(stack, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 4 | `0x80bf2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x80bf2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000209, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x80bf38` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x80bf40` | **CBRANCH** | `` | `(ram, 0x80c1e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x80bf46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x80bf4b` | **CBRANCH** | `` | `(ram, 0x80c1e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x80bf51` | **INT_ADD** | `(unique, 0x10000245, 4)` | `(stack, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 11 | `0x80bf51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x80bf51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000245, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x80bf54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x80bf57` | **CBRANCH** | `` | `(ram, 0x80c0a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x80bf5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x80bf60` | **CBRANCH** | `` | `(ram, 0x80c0a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x80bf66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x80bf69` | **CBRANCH** | `` | `(ram, 0x80c421, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x80bf6f` | **INT_ADD** | `(unique, 0x10000269, 4)` | `(stack, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 20 | `0x80bf6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x80bf6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000269, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x80bf72` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x80bf74` | **CBRANCH** | `` | `(ram, 0x80c421, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x80bf7e` | **INT_ADD** | `(unique, 0x1000026d, 4)` | `(stack, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 25 | `0x80bf7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x80bf7e` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x80bf7e` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x80bf7e` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x8, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x80bf7e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x80bf7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x80bf85` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x80bf87` | **COPY** | `(stack, 0xc, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x80bf8f` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x80bf97` | **CBRANCH** | `` | `(ram, 0x80c06f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 35 | `0x80bf97` | **COPY** | `(unique, 0x100001e5, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x80bf9d` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100001e5, 4), (unique, 0x100001e9, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x80bf9d` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x80bf9d` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x80bf9d` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x80bfa8` | **INT_SUB** | `(register, 0x8, 1)` | `(const, 0x8, 1), (unique, 0x10000124, 1)` | Integer subtraction |
| | | | | | |
| 41 | `0x80bfb4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 42 | `0x80bfb6` | **SUBPIECE** | `(unique, 0x10000124, 1)` | `(ram, 0x8e26e0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 43 | `0x80bfb8` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x8, 1), (const, 0x1f, 1)` | Bitwise AND |
| 44 | `0x80bfb8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000108, 1)` | Zero-extend integer to a larger bit-width |
| 45 | `0x80bfb8` | **INT_RIGHT** | `(unique, 0x10000108, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 46 | `0x80bfbc` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x80bfbf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x80bfbf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 49 | `0x80bfc6` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x8, 1), (const, 0x1f, 1)` | Bitwise AND |
| 50 | `0x80bfc6` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x10000109, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x80bfc6` | **INT_RIGHT** | `(unique, 0x10000109, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 52 | `0x80bfc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 53 | `0x80bfc8` | **PTRSUB** | `(unique, 0x10000132, 4)` | `(const, 0x0, 4), (const, 0xc9a730, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x80bfc8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000132, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x80bfcf` | **INT_MULT** | `(unique, 0x10000042, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 56 | `0x80bfd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 57 | `0x80bfd1` | **PTRSUB** | `(unique, 0x10000136, 4)` | `(const, 0x0, 4), (const, 0xc9a730, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x80bfd1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000136, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x80bfd8` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x10000042, 4), (unique, 0x17200, 4)` | Bitwise OR |
| | | | | | |
| 60 | `0x80bfdc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 61 | `0x80bfdc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 62 | `0x80bfdf` | **INT_MULT** | `(unique, 0x10000046, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 63 | `0x80bfe5` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x8, 1), (const, 0x1f, 1)` | Bitwise AND |
| 64 | `0x80bfe5` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x1000010a, 1)` | Zero-extend integer to a larger bit-width |
| 65 | `0x80bfe5` | **INT_RIGHT** | `(unique, 0x1000010a, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 66 | `0x80bfe7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 67 | `0x80bfe7` | **PTRSUB** | `(unique, 0x1000013a, 4)` | `(const, 0x0, 4), (const, 0xc9a730, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x80bfe7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000013a, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x80bfee` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x10000046, 4), (unique, 0x17200, 4)` | Bitwise OR |
| | | | | | |
| 70 | `0x80bff2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x80bff2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 72 | `0x80bff5` | **INT_MULT** | `(unique, 0x1000004a, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 73 | `0x80bfff` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x8, 1), (const, 0x1f, 1)` | Bitwise AND |
| 74 | `0x80bfff` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x1000010b, 1)` | Zero-extend integer to a larger bit-width |
| 75 | `0x80bfff` | **INT_RIGHT** | `(unique, 0x1000010b, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 76 | `0x80c001` | **INT_ADD** | `(unique, 0x10000271, 4)` | `(stack, 0x14, 4), (const, 0x4000, 4)` | Integer addition |
| 77 | `0x80c001` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 78 | `0x80c001` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000271, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x80c007` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 80 | `0x80c007` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x1000004a, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 81 | `0x80c007` | **PTRSUB** | `(unique, 0x1000013e, 4)` | `(const, 0x0, 4), (const, 0xc9a730, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x80c007` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000013e, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x80c00e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e26e0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x80c010` | **CBRANCH** | `` | `(ram, 0x80c017, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x80c012` | **INT_ADD** | `(unique, 0x10000279, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 86 | `0x80c012` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x80c012` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x80c015` | **BRANCH** | `` | `(ram, 0x80c02f, 1)` | Unconditional jump to target address |
| | | | | | |
| 89 | `0x80c019` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 90 | `0x80c01c` | **INT_ADD** | `(register, 0x1c, 4)` | `(ram, 0x8e26e0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 91 | `0x80c01d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 92 | `0x80c01d` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 93 | `0x80c01d` | **INT_ADD** | `(unique, 0x10000275, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 94 | `0x80c01d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 95 | `0x80c01d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x80c022` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 97 | `0x80c027` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x80c430, 8), (unique, 0x17200, 4), (register, 0x8,...` | Direct function call |
| 98 | `0x80c027` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x80c02f` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x80c02f` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x80c037` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000064, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 102 | `0x80c037` | **INT_AND** | `(unique, 0x10000064, 4)` | `(stack, 0x10, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 103 | `0x80c03a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 104 | `0x80c03c` | **CBRANCH** | `` | `(ram, 0x80c04f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x80c03e` | **INT_AND** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 106 | `0x80c041` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 107 | `0x80c044` | **INT_OR** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0x0, 1)` | Bitwise OR |
| | | | | | |
| 108 | `0x80c046` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0xc, 1)` | Store value to memory address |
| 109 | `0x80c046` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x80c048` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x80c04d` | **BRANCH** | `` | `(ram, 0x80c05a, 1)` | Unconditional jump to target address |
| | | | | | |
| 112 | `0x80c04f` | **INT_XOR** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Bitwise exclusive OR |
| | | | | | |
| 113 | `0x80c051` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 114 | `0x80c053` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 115 | `0x80c056` | **INT_XOR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (register, 0xc, 1)` | Bitwise exclusive OR |
| | | | | | |
| 116 | `0x80c058` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x0, 1)` | Store value to memory address |
| 117 | `0x80c058` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x80c05a` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x80c05a` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(register, 0x4, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x80c05e` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x10, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 121 | `0x80c05f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 122 | `0x80c065` | **CBRANCH** | `` | `(ram, 0x80bf9d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 123 | `0x80c065` | **COPY** | `(unique, 0x100001e9, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x80c06f` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 125 | `0x80c07f` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x80c085` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x80c087` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 128 | `0x80c087` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x80c094` | **CBRANCH** | `` | `(ram, 0x80bf7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x80c0a1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 131 | `0x80c0a1` | **COPY** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x80c0a2` | **INT_ADD** | `(unique, 0x10000249, 4)` | `(stack, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 133 | `0x80c0a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x80c0a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000249, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x80c0a5` | **INT_ADD** | `(unique, 0x1000024d, 4)` | `(stack, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 136 | `0x80c0a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x80c0a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x80c0a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 139 | `0x80c0ae` | **CBRANCH** | `` | `(ram, 0x80c421, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x80c0b8` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x80c0b8` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x80c0b8` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x8, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x80c0b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 144 | `0x80c0bc` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x80c0c4` | **COPY** | `(stack, 0xc, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x80c0c8` | **INT_ADD** | `(unique, 0x10000251, 4)` | `(stack, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 147 | `0x80c0c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x80c0c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x80c0cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 150 | `0x80c0d1` | **CBRANCH** | `` | `(ram, 0x80c1b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 151 | `0x80c0d1` | **COPY** | `(unique, 0x100001ed, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x80c0d7` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100001ed, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x80c0d7` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x80c0d7` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x80c0d7` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 156 | `0x80c0e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 157 | `0x80c0e5` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 158 | `0x80c0e8` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x80c0e9` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 160 | `0x80c0e9` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 161 | `0x80c0e9` | **INT_ADD** | `(unique, 0x10000255, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 162 | `0x80c0e9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 163 | `0x80c0e9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000255, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x80c0ed` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 165 | `0x80c0ed` | **INT_ADD** | `(unique, 0x10000259, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 166 | `0x80c0ed` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x80c0f7` | **INT_SUB** | `(register, 0x8, 1)` | `(const, 0x8, 1), (unique, 0x10000128, 1)` | Integer subtraction |
| | | | | | |
| 168 | `0x80c0ff` | **SUBPIECE** | `(unique, 0x10000128, 1)` | `(ram, 0x8e26e0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 169 | `0x80c101` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x8, 1), (const, 0x1f, 1)` | Bitwise AND |
| 170 | `0x80c101` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000010c, 1)` | Zero-extend integer to a larger bit-width |
| 171 | `0x80c101` | **INT_RIGHT** | `(unique, 0x1000010c, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 172 | `0x80c105` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 173 | `0x80c10b` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x8, 1), (const, 0x1f, 1)` | Bitwise AND |
| 174 | `0x80c10b` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x1000010d, 1)` | Zero-extend integer to a larger bit-width |
| 175 | `0x80c10b` | **INT_RIGHT** | `(unique, 0x1000010d, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 176 | `0x80c10d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 177 | `0x80c10d` | **PTRSUB** | `(unique, 0x10000142, 4)` | `(const, 0x0, 4), (const, 0xc9a730, 4)` | Pointer subtraction or struct field offset access |
| 178 | `0x80c10d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000142, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x80c114` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 180 | `0x80c114` | **PTRSUB** | `(unique, 0x10000146, 4)` | `(const, 0x0, 4), (const, 0xc9a730, 4)` | Pointer subtraction or struct field offset access |
| 181 | `0x80c114` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000146, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x80c11b` | **INT_MULT** | `(unique, 0x10000072, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 183 | `0x80c11d` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000072, 4)` | Bitwise OR |
| | | | | | |
| 184 | `0x80c121` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 185 | `0x80c121` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 186 | `0x80c124` | **INT_MULT** | `(unique, 0x10000076, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 187 | `0x80c12a` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x8, 1), (const, 0x1f, 1)` | Bitwise AND |
| 188 | `0x80c12a` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x1000010e, 1)` | Zero-extend integer to a larger bit-width |
| 189 | `0x80c12a` | **INT_RIGHT** | `(unique, 0x1000010e, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 190 | `0x80c12c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 191 | `0x80c12c` | **PTRSUB** | `(unique, 0x1000014a, 4)` | `(const, 0x0, 4), (const, 0xc9a730, 4)` | Pointer subtraction or struct field offset access |
| 192 | `0x80c12c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000014a, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x80c133` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x10000076, 4), (unique, 0x17200, 4)` | Bitwise OR |
| | | | | | |
| 194 | `0x80c137` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 195 | `0x80c137` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 196 | `0x80c13a` | **INT_MULT** | `(unique, 0x1000007a, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 197 | `0x80c144` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x8, 1), (const, 0x1f, 1)` | Bitwise AND |
| 198 | `0x80c144` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x1000010f, 1)` | Zero-extend integer to a larger bit-width |
| 199 | `0x80c144` | **INT_RIGHT** | `(unique, 0x1000010f, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 200 | `0x80c146` | **INT_ADD** | `(unique, 0x1000025d, 4)` | `(stack, 0x14, 4), (const, 0x4000, 4)` | Integer addition |
| 201 | `0x80c146` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 202 | `0x80c146` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x80c14c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 204 | `0x80c14c` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x1000007a, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 205 | `0x80c14c` | **PTRSUB** | `(unique, 0x1000014e, 4)` | `(const, 0x0, 4), (const, 0xc9a730, 4)` | Pointer subtraction or struct field offset access |
| 206 | `0x80c14c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000014e, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 207 | `0x80c153` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e26e0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 208 | `0x80c155` | **CBRANCH** | `` | `(ram, 0x80c15c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x80c157` | **INT_ADD** | `(unique, 0x10000265, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 210 | `0x80c157` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x80c157` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000265, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x80c15a` | **BRANCH** | `` | `(ram, 0x80c174, 1)` | Unconditional jump to target address |
| | | | | | |
| 213 | `0x80c15e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 214 | `0x80c161` | **INT_ADD** | `(register, 0x1c, 4)` | `(ram, 0x8e26e0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 215 | `0x80c162` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 216 | `0x80c162` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 217 | `0x80c162` | **INT_ADD** | `(unique, 0x10000261, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 218 | `0x80c162` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 219 | `0x80c162` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x80c167` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 221 | `0x80c16c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x80c430, 8), (unique, 0x17200, 4), (register, 0x8,...` | Direct function call |
| 222 | `0x80c16c` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x80c174` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x80c174` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 225 | `0x80c17c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000094, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 226 | `0x80c17c` | **INT_AND** | `(unique, 0x10000094, 4)` | `(stack, 0x10, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 227 | `0x80c17f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 228 | `0x80c181` | **CBRANCH** | `` | `(ram, 0x80c194, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x80c183` | **INT_AND** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 230 | `0x80c186` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 231 | `0x80c189` | **INT_OR** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0x0, 1)` | Bitwise OR |
| | | | | | |
| 232 | `0x80c18b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0xc, 1)` | Store value to memory address |
| 233 | `0x80c18b` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 234 | `0x80c18d` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 235 | `0x80c192` | **BRANCH** | `` | `(ram, 0x80c19f, 1)` | Unconditional jump to target address |
| | | | | | |
| 236 | `0x80c194` | **INT_XOR** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Bitwise exclusive OR |
| | | | | | |
| 237 | `0x80c196` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 238 | `0x80c198` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 239 | `0x80c19b` | **INT_XOR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (register, 0xc, 1)` | Bitwise exclusive OR |
| | | | | | |
| 240 | `0x80c19d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x0, 1)` | Store value to memory address |
| 241 | `0x80c19d` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 242 | `0x80c19f` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x80c19f` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(register, 0x4, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 244 | `0x80c1a3` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x10, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 245 | `0x80c1a4` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 246 | `0x80c1aa` | **CBRANCH** | `` | `(ram, 0x80c0d7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x80c1b4` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 248 | `0x80c1c4` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 249 | `0x80c1ca` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 250 | `0x80c1cc` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 251 | `0x80c1cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 252 | `0x80c1d9` | **CBRANCH** | `` | `(ram, 0x80c0b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x80c1e6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 254 | `0x80c1e6` | **COPY** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x80c1e7` | **INT_ADD** | `(unique, 0x1000020d, 4)` | `(stack, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 256 | `0x80c1e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x80c1e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x80c1ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 259 | `0x80c1ed` | **CBRANCH** | `` | `(ram, 0x80c30e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x80c1f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 261 | `0x80c1f6` | **CBRANCH** | `` | `(ram, 0x80c30e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x80c1fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| | | | | | |
| 263 | `0x80c1ff` | **CBRANCH** | `` | `(ram, 0x80c421, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x80c205` | **INT_ADD** | `(unique, 0x10000231, 4)` | `(stack, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 265 | `0x80c205` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x80c205` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000231, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x80c208` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 268 | `0x80c20a` | **CBRANCH** | `` | `(ram, 0x80c421, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x80c214` | **INT_ADD** | `(unique, 0x10000235, 4)` | `(stack, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 270 | `0x80c214` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x80c214` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x80c214` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(unique, 0x100001e1, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x80c214` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x8, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x80c214` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x80c214` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x80c21b` | **INT_NOTEQUAL** | `(unique, 0x100001d8, 1)` | `(unique, 0x100001d4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 277 | `0x80c221` | **CBRANCH** | `` | `(ram, 0x80c2db, 1), (unique, 0x100001d8, 1)` | Conditional branch based on boolean condition |
| 278 | `0x80c221` | **MULTIEQUAL** | `(unique, 0x100001d4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x80c221` | **MULTIEQUAL** | `(unique, 0x100001d9, 4)` | `(unique, 0x100001f9, 4), (unique, 0x100001fd, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x80c221` | **MULTIEQUAL** | `(unique, 0x100001dd, 4)` | `(unique, 0x10000201, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x80c221` | **MULTIEQUAL** | `(unique, 0x100001e1, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x80c221` | **COPY** | `(unique, 0x100001f9, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 283 | `0x80c221` | **COPY** | `(unique, 0x10000201, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x80c236` | **INT_SUB** | `(register, 0x8, 1)` | `(const, 0x8, 1), (unique, 0x1000012c, 1)` | Integer subtraction |
| | | | | | |
| 285 | `0x80c242` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001d9, 4)` | Load value from memory address |
| | | | | | |
| 286 | `0x80c244` | **SUBPIECE** | `(unique, 0x1000012c, 1)` | `(unique, 0x100001e1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 287 | `0x80c246` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x8, 1), (const, 0x1f, 1)` | Bitwise AND |
| 288 | `0x80c246` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000110, 1)` | Zero-extend integer to a larger bit-width |
| 289 | `0x80c246` | **INT_RIGHT** | `(unique, 0x10000110, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 290 | `0x80c24a` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x100001d9, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 291 | `0x80c24d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d9, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 292 | `0x80c24d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 293 | `0x80c254` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x8, 1), (const, 0x1f, 1)` | Bitwise AND |
| 294 | `0x80c254` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x10000111, 1)` | Zero-extend integer to a larger bit-width |
| 295 | `0x80c254` | **INT_RIGHT** | `(unique, 0x10000111, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 296 | `0x80c256` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 297 | `0x80c256` | **PTRSUB** | `(unique, 0x10000152, 4)` | `(const, 0x0, 4), (const, 0xc9a730, 4)` | Pointer subtraction or struct field offset access |
| 298 | `0x80c256` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000152, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 299 | `0x80c25d` | **INT_MULT** | `(unique, 0x100000ae, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 300 | `0x80c25f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 301 | `0x80c25f` | **PTRSUB** | `(unique, 0x10000156, 4)` | `(const, 0x0, 4), (const, 0xc9a730, 4)` | Pointer subtraction or struct field offset access |
| 302 | `0x80c25f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000156, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 303 | `0x80c266` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x100000ae, 4), (unique, 0x17200, 4)` | Bitwise OR |
| | | | | | |
| 304 | `0x80c26a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d9, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 305 | `0x80c26a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 306 | `0x80c26d` | **INT_MULT** | `(unique, 0x100000b2, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 307 | `0x80c273` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x8, 1), (const, 0x1f, 1)` | Bitwise AND |
| 308 | `0x80c273` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x10000112, 1)` | Zero-extend integer to a larger bit-width |
| 309 | `0x80c273` | **INT_RIGHT** | `(unique, 0x10000112, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 310 | `0x80c275` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 311 | `0x80c275` | **PTRSUB** | `(unique, 0x1000015a, 4)` | `(const, 0x0, 4), (const, 0xc9a730, 4)` | Pointer subtraction or struct field offset access |
| 312 | `0x80c275` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000015a, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 313 | `0x80c27c` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x100000b2, 4), (unique, 0x17200, 4)` | Bitwise OR |
| | | | | | |
| 314 | `0x80c280` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d9, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 315 | `0x80c280` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 316 | `0x80c283` | **INT_MULT** | `(unique, 0x100000b6, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 317 | `0x80c28d` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x8, 1), (const, 0x1f, 1)` | Bitwise AND |
| 318 | `0x80c28d` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x10000113, 1)` | Zero-extend integer to a larger bit-width |
| 319 | `0x80c28d` | **INT_RIGHT** | `(unique, 0x10000113, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 320 | `0x80c28f` | **INT_ADD** | `(unique, 0x10000239, 4)` | `(stack, 0x14, 4), (const, 0x4000, 4)` | Integer addition |
| 321 | `0x80c28f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 322 | `0x80c28f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000239, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x80c295` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 324 | `0x80c295` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x100000b6, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 325 | `0x80c295` | **PTRSUB** | `(unique, 0x1000015e, 4)` | `(const, 0x0, 4), (const, 0xc9a730, 4)` | Pointer subtraction or struct field offset access |
| 326 | `0x80c295` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000015e, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 327 | `0x80c29c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001e1, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 328 | `0x80c29e` | **CBRANCH** | `` | `(ram, 0x80c2a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 329 | `0x80c2a0` | **INT_ADD** | `(unique, 0x10000241, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 330 | `0x80c2a0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 331 | `0x80c2a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000241, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x80c2a3` | **BRANCH** | `` | `(ram, 0x80c2bd, 1)` | Unconditional jump to target address |
| | | | | | |
| 333 | `0x80c2a7` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 334 | `0x80c2aa` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x100001e1, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 335 | `0x80c2ab` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 336 | `0x80c2ab` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 337 | `0x80c2ab` | **INT_ADD** | `(unique, 0x1000023d, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 338 | `0x80c2ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 339 | `0x80c2ab` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000023d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x80c2b0` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 341 | `0x80c2b5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x80c430, 8), (unique, 0x17200, 4), (register, 0x8,...` | Direct function call |
| 342 | `0x80c2b5` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(unique, 0x100001e1, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 343 | `0x80c2bd` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x80c2bd` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(unique, 0x100001e1, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 345 | `0x80c2c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001dd, 4), (register, 0x...` | Store value to memory address |
| 346 | `0x80c2c1` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 347 | `0x80c2c7` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100001dd, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 348 | `0x80c2c8` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100001d4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 349 | `0x80c2d1` | **COPY** | `(unique, 0x100001fd, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 350 | `0x80c2db` | **COPY** | `(ram, 0x8e26e0, 4)` | `(unique, 0x100001e1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 351 | `0x80c2eb` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 352 | `0x80c2f1` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 353 | `0x80c2f3` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 354 | `0x80c2f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 355 | `0x80c300` | **CBRANCH** | `` | `(ram, 0x80c214, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x80c30d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 357 | `0x80c30d` | **COPY** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 358 | `0x80c30e` | **INT_ADD** | `(unique, 0x10000211, 4)` | `(stack, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 359 | `0x80c30e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 360 | `0x80c30e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000211, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x80c311` | **INT_ADD** | `(unique, 0x10000215, 4)` | `(stack, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 362 | `0x80c311` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x80c311` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x80c314` | **INT_NOTEQUAL** | `(unique, 0x100001ba, 1)` | `(unique, 0x100001b6, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 365 | `0x80c31a` | **CBRANCH** | `` | `(ram, 0x80c421, 1), (unique, 0x100001ba, 1)` | Conditional branch based on boolean condition |
| 366 | `0x80c31a` | **MULTIEQUAL** | `(unique, 0x100001b2, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x80c31a` | **MULTIEQUAL** | `(unique, 0x100001b6, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x80c31a` | **MULTIEQUAL** | `(unique, 0x100001bb, 4)` | `(stack, 0x4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x80c31a` | **MULTIEQUAL** | `(unique, 0x100001bf, 4)` | `(ram, 0x8e26e0, 4), (unique, 0x100001d0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 370 | `0x80c32c` | **INT_ADD** | `(unique, 0x10000219, 4)` | `(stack, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 371 | `0x80c32c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 372 | `0x80c32c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000219, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x80c32f` | **INT_NOTEQUAL** | `(unique, 0x100001c7, 1)` | `(unique, 0x100001c3, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 374 | `0x80c331` | **CBRANCH** | `` | `(ram, 0x80c3f6, 1), (unique, 0x100001c7, 1)` | Conditional branch based on boolean condition |
| 375 | `0x80c331` | **MULTIEQUAL** | `(unique, 0x100001c3, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x80c331` | **MULTIEQUAL** | `(unique, 0x100001c8, 4)` | `(unique, 0x100001f1, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x80c331` | **MULTIEQUAL** | `(unique, 0x100001cc, 4)` | `(unique, 0x100001f5, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x80c331` | **MULTIEQUAL** | `(unique, 0x100001d0, 4)` | `(unique, 0x100001bf, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x80c331` | **COPY** | `(unique, 0x100001f1, 4)` | `(unique, 0x100001b2, 4)` | Direct copy/assignment of a value |
| 380 | `0x80c331` | **COPY** | `(unique, 0x100001f5, 4)` | `(unique, 0x100001bb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 381 | `0x80c349` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001c8, 4)` | Load value from memory address |
| 382 | `0x80c349` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 383 | `0x80c34c` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x100001c8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 384 | `0x80c34d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 385 | `0x80c34d` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 386 | `0x80c34d` | **INT_ADD** | `(unique, 0x1000021d, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 387 | `0x80c34d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 388 | `0x80c34d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000021d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x80c351` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 390 | `0x80c351` | **INT_ADD** | `(unique, 0x10000221, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 391 | `0x80c351` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000221, 4)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x80c35b` | **INT_SUB** | `(register, 0x8, 1)` | `(const, 0x8, 1), (unique, 0x10000130, 1)` | Integer subtraction |
| | | | | | |
| 393 | `0x80c363` | **SUBPIECE** | `(unique, 0x10000130, 1)` | `(unique, 0x100001d0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 394 | `0x80c365` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x8, 1), (const, 0x1f, 1)` | Bitwise AND |
| 395 | `0x80c365` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000114, 1)` | Zero-extend integer to a larger bit-width |
| 396 | `0x80c365` | **INT_RIGHT** | `(unique, 0x10000114, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 397 | `0x80c369` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 398 | `0x80c36f` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x8, 1), (const, 0x1f, 1)` | Bitwise AND |
| 399 | `0x80c36f` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x10000115, 1)` | Zero-extend integer to a larger bit-width |
| 400 | `0x80c36f` | **INT_RIGHT** | `(unique, 0x10000115, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 401 | `0x80c371` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 402 | `0x80c371` | **PTRSUB** | `(unique, 0x10000162, 4)` | `(const, 0x0, 4), (const, 0xc9a730, 4)` | Pointer subtraction or struct field offset access |
| 403 | `0x80c371` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000162, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 404 | `0x80c378` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 405 | `0x80c378` | **PTRSUB** | `(unique, 0x10000166, 4)` | `(const, 0x0, 4), (const, 0xc9a730, 4)` | Pointer subtraction or struct field offset access |
| 406 | `0x80c378` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000166, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 407 | `0x80c37f` | **INT_MULT** | `(unique, 0x100000de, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 408 | `0x80c381` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x100000de, 4)` | Bitwise OR |
| | | | | | |
| 409 | `0x80c385` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 410 | `0x80c385` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 411 | `0x80c388` | **INT_MULT** | `(unique, 0x100000e2, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 412 | `0x80c38e` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x8, 1), (const, 0x1f, 1)` | Bitwise AND |
| 413 | `0x80c38e` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x10000116, 1)` | Zero-extend integer to a larger bit-width |
| 414 | `0x80c38e` | **INT_RIGHT** | `(unique, 0x10000116, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 415 | `0x80c390` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 416 | `0x80c390` | **PTRSUB** | `(unique, 0x1000016a, 4)` | `(const, 0x0, 4), (const, 0xc9a730, 4)` | Pointer subtraction or struct field offset access |
| 417 | `0x80c390` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000016a, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 418 | `0x80c397` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x100000e2, 4), (unique, 0x17200, 4)` | Bitwise OR |
| | | | | | |
| 419 | `0x80c39b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 420 | `0x80c39b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 421 | `0x80c39e` | **INT_MULT** | `(unique, 0x100000e6, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 422 | `0x80c3a8` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x8, 1), (const, 0x1f, 1)` | Bitwise AND |
| 423 | `0x80c3a8` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x10000117, 1)` | Zero-extend integer to a larger bit-width |
| 424 | `0x80c3a8` | **INT_RIGHT** | `(unique, 0x10000117, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 425 | `0x80c3aa` | **INT_ADD** | `(unique, 0x10000225, 4)` | `(stack, 0x14, 4), (const, 0x4000, 4)` | Integer addition |
| 426 | `0x80c3aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 427 | `0x80c3aa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000225, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x80c3b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 429 | `0x80c3b0` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x100000e6, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 430 | `0x80c3b0` | **PTRSUB** | `(unique, 0x1000016e, 4)` | `(const, 0x0, 4), (const, 0xc9a730, 4)` | Pointer subtraction or struct field offset access |
| 431 | `0x80c3b0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000016e, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 432 | `0x80c3b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001d0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 433 | `0x80c3b9` | **CBRANCH** | `` | `(ram, 0x80c3c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x80c3bb` | **INT_ADD** | `(unique, 0x1000022d, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 435 | `0x80c3bb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 436 | `0x80c3bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x80c3be` | **BRANCH** | `` | `(ram, 0x80c3d8, 1)` | Unconditional jump to target address |
| | | | | | |
| 438 | `0x80c3c2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 439 | `0x80c3c5` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x100001d0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 440 | `0x80c3c6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 441 | `0x80c3c6` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 442 | `0x80c3c6` | **INT_ADD** | `(unique, 0x10000229, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 443 | `0x80c3c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 444 | `0x80c3c6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000229, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x80c3cb` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 446 | `0x80c3d0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x80c430, 8), (unique, 0x17200, 4), (register, 0x8,...` | Direct function call |
| 447 | `0x80c3d0` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(unique, 0x100001d0, 4), (const, 0xa47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 448 | `0x80c3d8` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x80c3d8` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(unique, 0x100001d0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 450 | `0x80c3dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001cc, 4), (register, 0x...` | Store value to memory address |
| 451 | `0x80c3dc` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 452 | `0x80c3e2` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100001cc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 453 | `0x80c3e3` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100001c3, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 454 | `0x80c406` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x100001bb, 4), (stack, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 455 | `0x80c40c` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x100001b2, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 456 | `0x80c40e` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x100001b6, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 457 | `0x80c421` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 458 | `0x80c428` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 459 | `0x80c428` | **COPY** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_SUB** | Integer subtraction |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_LEFT** | Left bit shift |
| **STORE** | Store value to memory address |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |