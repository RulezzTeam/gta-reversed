# P-code Listing: `FUN_00cc35a0`

> **Function:** `FUN_00cc35a0` | **Entry:** `0xcc35a0` | **Total ops:** 46

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `parse_digit` | `0xcc3540` | __crt_strtox | [method.md](../crt_strtox_parse_digit_0xcc3540/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef size_t uint | typedef size_t uint | — |
| uint | uint | — |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc35a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0xcc35aa` | **CBRANCH** | `` | `(ram, 0xcc35b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0xcc35ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0xcc35b0` | **CBRANCH** | `` | `(ram, 0xcc35b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0xcc35b2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0xcc35b4` | **BRANCH** | `` | `(ram, 0xcc3649, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0xcc35bd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 7 | `0xcc35cb` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 8 | `0xcc35d3` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 9 | `0xcc35d5` | **INT_SUB** | `(unique, 0x67800, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer subtraction |
| 10 | `0xcc35d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x67800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0xcc35d8` | **CBRANCH** | `` | `(ram, 0xcc35de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0xcc35da` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0xcc35dc` | **BRANCH** | `` | `(ram, 0xcc3649, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0xcc35de` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0xcc35e5` | **BRANCH** | `` | `(ram, 0xcc35f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0xcc35ea` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 17 | `0xcc35f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0xcc35f3` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 19 | `0xcc35f6` | **CBRANCH** | `` | `(ram, 0xcc3646, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0xcc35fe` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2, 4)` | Integer multiplication |
| 21 | `0xcc35fe` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0xcc35fe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0xcc3602` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc3540, 8), (unique, 0x17000, 1)` | Direct function call |
| | | | | | |
| 24 | `0xcc3613` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2, 4)` | Integer multiplication |
| 25 | `0xcc3613` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x8, 4), (unique, 0x1000004b, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0xcc3613` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 27 | `0xcc3613` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(unique, 0x7200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 28 | `0xcc3618` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc3540, 8), (unique, 0x17000, 1)` | Direct function call |
| | | | | | |
| 29 | `0xcc3623` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000004f, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 30 | `0xcc3623` | **CAST** | `(unique, 0x1000004f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0xcc3627` | **CBRANCH** | `` | `(ram, 0xcc362f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0xcc3629` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000053, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 33 | `0xcc3629` | **CAST** | `(unique, 0x10000053, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0xcc362d` | **CBRANCH** | `` | `(ram, 0xcc3633, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0xcc3636` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 36 | `0xcc3639` | **INT_OR** | `(register, 0x8, 1)` | `(unique, 0x10000046, 1), (unique, 0x10000047, 1)` | Bitwise OR |
| | | | | | |
| 37 | `0xcc363f` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff4, 4)` | Integer addition |
| 38 | `0xcc363f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0xcc3642` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x8, 1)` | Store value to memory address |
| 40 | `0xcc3642` | **SUBPIECE** | `(unique, 0x10000046, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 41 | `0xcc3642` | **SUBPIECE** | `(unique, 0x10000047, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 42 | `0xcc3649` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0xcc3649` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0xcc364c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 45 | `0xcc364c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_SUB** | Integer subtraction |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |