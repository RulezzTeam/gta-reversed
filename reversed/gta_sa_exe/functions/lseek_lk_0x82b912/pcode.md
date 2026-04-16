# P-code Listing: `__lseek_lk`

> **Function:** `__lseek_lk` | **Entry:** `0x82b912` | **Total ops:** 36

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
| uint | uint | — |
| ulong | ulong | — |
| typedef DWORD ulong | typedef DWORD ulong | — |
| undefined4 * | undefined4 | — |
| typedef HANDLE void * | typedef HANDLE void | — |
| byte * | byte | — |
| typedef LONG long | typedef LONG long | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82b918` | **CALL** | `(unique, 0x10000088, 4)` | `(ram, 0x833d2c, 8), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x82b918` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x82b91d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x82b921` | **CBRANCH** | `` | `(ram, 0x82b933, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x82b923` | **CALL** | `(unique, 0x10000094, 4)` | `(ram, 0x82b181, 8)` | Direct function call |
| 5 | `0x82b923` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x82b928` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x9, 4)` | Store value to memory address |
| | | | | | |
| 7 | `0x82b92e` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x82b932` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 9 | `0x82b93f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858090, 8), (register, 0x0, 4), (stack, 0x8, 4), ...` | Direct function call |
| | | | | | |
| 10 | `0x82b947` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x82b94a` | **CBRANCH** | `` | `(ram, 0x82b954, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x82b94c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858094, 8)` | Direct function call |
| | | | | | |
| 13 | `0x82b952` | **BRANCH** | `` | `(ram, 0x82b956, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x82b954` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x82b956` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x82b956` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x82b958` | **CBRANCH** | `` | `(ram, 0x82b966, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x82b95b` | **CALL** | `` | `(ram, 0x82b193, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 19 | `0x82b961` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x82b964` | **BRANCH** | `` | `(ram, 0x82b983, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x82b968` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 22 | `0x82b96b` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000008c, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| 23 | `0x82b96b` | **CAST** | `(unique, 0x1000008c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x82b96e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 25 | `0x82b96e` | **PTRSUB** | `(unique, 0x10000080, 4)` | `(const, 0x0, 4), (const, 0xc9c300, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x82b96e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000080, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x82b97a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 28 | `0x82b97a` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer multiplication |
| 29 | `0x82b97a` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 30 | `0x82b97a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x82b97e` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 32 | `0x82b97e` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 33 | `0x82b97e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| | | | | | |
| 34 | `0x82b983` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x82b985` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |