# P-code Listing: `FUN_00833f4f`

> **Function:** `FUN_00833f4f` | **Entry:** `0x833f4f` | **Total ops:** 59

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x8581b4` | — | — | No |
| `?` | `0x858094` | — | — | No |
| `__dosmaperr` | `0x82b193` | — | [method.md](../dosmaperr_0x82b193/method.md) | No |
| `FUN_00833e02` | `0x833e02` | — | [method.md](../FUN_00833e02_0x833e02/method.md) | No |
| `FUN_0082b181` | `0x82b181` | — | [method.md](../FUN_0082b181_0x82b181/method.md) | No |
| `FUN_0082b18a` | `0x82b18a` | — | [method.md](../FUN_0082b18a_0x82b18a/method.md) | No |
| `__set_osfhnd` | `0x833c31` | — | [method.md](../set_osfhnd_0x833c31/method.md) | No |
| `__unlock_fhandle` | `0x833de0` | — | [method.md](../unlock_fhandle_0x833de0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 * | undefined4 | — |
| byte | byte | — |
| typedef HANDLE void * | typedef HANDLE void | — |
| typedef DWORD ulong | typedef DWORD ulong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x833f53` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x833f55` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000099, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x833f55` | **INT_AND** | `(unique, 0x10000099, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x833f59` | **CBRANCH** | `` | `(ram, 0x833f5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x833f5b` | **COPY** | `(register, 0xc, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x833f5e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000009d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x833f5e` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x833f5e` | **INT_AND** | `(unique, 0x1000009d, 4)` | `(stack, 0x8, 4), (const, 0x4000, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x833f62` | **CBRANCH** | `` | `(ram, 0x833f67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x833f64` | **INT_OR** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x80, 1)` | Bitwise OR |
| | | | | | |
| 10 | `0x833f67` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x833f67` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x833f67` | **INT_AND** | `(unique, 0x100000a1, 4)` | `(stack, 0x8, 4), (const, 0x80, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x833f6b` | **CBRANCH** | `` | `(ram, 0x833f70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x833f6d` | **INT_OR** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x10, 1)` | Bitwise OR |
| | | | | | |
| 15 | `0x833f70` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x833f73` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8581b4, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 17 | `0x833f79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x833f7b` | **CBRANCH** | `` | `(ram, 0x833f8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x833f7d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858094, 8)` | Direct function call |
| | | | | | |
| 20 | `0x833f84` | **CALL** | `` | `(ram, 0x82b193, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 21 | `0x833f8a` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x833f8d` | **BRANCH** | `` | `(ram, 0x833ff5, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x833f8f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x833f92` | **CBRANCH** | `` | `(ram, 0x833f99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x833f94` | **INT_OR** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x40, 1)` | Bitwise OR |
| | | | | | |
| 26 | `0x833f97` | **BRANCH** | `` | `(ram, 0x833fa1, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x833f99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x833f9c` | **CBRANCH** | `` | `(ram, 0x833fa1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x833f9e` | **INT_OR** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 30 | `0x833fa1` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x833fa2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x833e02, 8)` | Direct function call |
| | | | | | |
| 32 | `0x833fa9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x833fac` | **CBRANCH** | `` | `(ram, 0x833fc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x833fae` | **CALL** | `(unique, 0x100000b9, 4)` | `(ram, 0x82b181, 8)` | Direct function call |
| 35 | `0x833fae` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x833fb3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x18, 4)` | Store value to memory address |
| | | | | | |
| 37 | `0x833fb9` | **CALL** | `(unique, 0x100000bd, 4)` | `(ram, 0x82b18a, 8)` | Direct function call |
| 38 | `0x833fb9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x833fbe` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 40 | `0x833fc1` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x833fc3` | **BRANCH** | `` | `(ram, 0x833ff4, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x833fc9` | **CALL** | `` | `(ram, 0x833c31, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 43 | `0x833fc9` | **CAST** | `(unique, 0x100000ad, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x833fd2` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100000b1, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| 45 | `0x833fd2` | **CAST** | `(unique, 0x100000b1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x833fd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 47 | `0x833fd5` | **PTRSUB** | `(unique, 0x100000a5, 4)` | `(const, 0x0, 4), (const, 0xc9c300, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x833fd5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a5, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x833fdc` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 50 | `0x833fe2` | **INT_OR** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 51 | `0x833fe6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 52 | `0x833fe6` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer multiplication |
| 53 | `0x833fe6` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 54 | `0x833fe6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0xc, 1)` | Store value to memory address |
| 55 | `0x833fe6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x833fea` | **CALL** | `` | `(ram, 0x833de0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 57 | `0x833ff5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x833ff7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |