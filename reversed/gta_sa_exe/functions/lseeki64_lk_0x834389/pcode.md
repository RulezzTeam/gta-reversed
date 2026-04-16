# P-code Listing: `__lseeki64_lk`

> **Function:** `__lseeki64_lk` | **Entry:** `0x834389` | **Total ops:** 43

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__get_osfhandle` | `0x833d2c` | — | [method.md](../get_osfhandle_0x833d2c/method.md) | No |
| `FUN_0082b181` | `0x82b181` | — | [method.md](../FUN_0082b181_0x82b181/method.md) | No |
| `?` | `0x858090` | — | — | No |
| `?` | `0x858094` | — | — | No |
| `__dosmaperr` | `0x82b193` | — | [method.md](../dosmaperr_0x82b193/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef LONG long | typedef LONG long | — |
| uint | uint | — |
| typedef DWORD ulong | typedef DWORD ulong | — |
| undefined4 * | undefined4 | — |
| typedef HANDLE void * | typedef HANDLE void | — |
| byte * | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x83439d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x8343a0` | **CALL** | `(unique, 0x10000099, 4)` | `(ram, 0x833d2c, 8), (stack, 0x4, 4)` | Direct function call |
| 2 | `0x8343a0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x8343a0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x8343a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x8343ab` | **CBRANCH** | `` | `(ram, 0x8343ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x8343ad` | **CALL** | `(unique, 0x100000a5, 4)` | `(ram, 0x82b181, 8)` | Direct function call |
| 7 | `0x8343ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x8343ad` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x8343b2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x9, 4)` | Store value to memory address |
| | | | | | |
| 10 | `0x8343b8` | **BRANCH** | `` | `(ram, 0x8343e3, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x8343bd` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x8343c5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858090, 8), (register, 0x0, 4), (stack, 0x8, 4), ...` | Direct function call |
| 13 | `0x8343c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x8343cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x8343d0` | **CBRANCH** | `` | `(ram, 0x8343e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x8343d2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858094, 8)` | Direct function call |
| 17 | `0x8343d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x8343d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x8343da` | **CBRANCH** | `` | `(ram, 0x8343e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x8343dd` | **CALL** | `` | `(ram, 0x82b193, 8), (register, 0x0, 4)` | Direct function call |
| 21 | `0x8343dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x8343e3` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x8343e5` | **COPY** | `(register, 0x8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x8343e7` | **BRANCH** | `` | `(ram, 0x834408, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x8343e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x8343eb` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x1000009d, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| 27 | `0x8343eb` | **CAST** | `(unique, 0x1000009d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x8343ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 29 | `0x8343ee` | **PTRSUB** | `(unique, 0x1000008d, 4)` | `(const, 0x0, 4), (const, 0xc9c300, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x8343ee` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000008d, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x8343f5` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 32 | `0x8343fb` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 33 | `0x8343fb` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer multiplication |
| 34 | `0x8343fb` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 35 | `0x8343fb` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x8343ff` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 37 | `0x8343ff` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 38 | `0x8343ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| | | | | | |
| 39 | `0x834408` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x834408` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x83440b` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 42 | `0x83440b` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (register, 0x0, 4)` | Concatenate two values into a larger one |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |