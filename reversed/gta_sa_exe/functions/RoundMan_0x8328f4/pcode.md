# P-code Listing: `__RoundMan`

> **Function:** `__RoundMan` | **Entry:** `0x8328f4` | **Total ops:** 47

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__ZeroTail` | `0x832875` | — | [method.md](../ZeroTail_0x832875/method.md) | No |
| `__IncMan` | `0x8328a7` | — | [method.md](../IncMan_0x8328a7/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| byte | byte | — |
| uint * | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8328f8` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x832902` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 2 | `0x83290a` | **INT_SDIV** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Signed integer division |
| 3 | `0x83290a` | **INT_SREM** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 4 | `0x83290f` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x1f, 1), (unique, 0x1000006c, 1)` | Integer subtraction |
| | | | | | |
| 5 | `0x832916` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 6 | `0x832916` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 7 | `0x832916` | **SUBPIECE** | `(unique, 0x1000006c, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 8 | `0x83291d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 9 | `0x83291d` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 10 | `0x83291d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 11 | `0x83291d` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Bitwise AND |
| 12 | `0x83291d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x83291d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x832920` | **CBRANCH** | `` | `(ram, 0x832943, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x832927` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x832875, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 16 | `0x83292c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x832930` | **CBRANCH** | `` | `(ram, 0x832940, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x832936` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8328a7, 8), (stack, 0x4, 4), (register, 0x1c, 4)` | Direct function call |
| | | | | | |
| 19 | `0x832943` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x832948` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 21 | `0x832948` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0xffffffff, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 22 | `0x83294d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 23 | `0x83294d` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 24 | `0x83294d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 25 | `0x83294d` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Bitwise AND |
| 26 | `0x83294d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 27 | `0x83294d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x832950` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 29 | `0x832953` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0xc, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 30 | `0x832953` | **CBRANCH** | `` | `(ram, 0x83295e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x832955` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 32 | `0x832955` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 33 | `0x832955` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x832958` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x3, 4), (register, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 35 | `0x83295a` | **COPY** | `(unique, 0x10000076, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x83295c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x83295c` | **CBRANCH** | `` | `(ram, 0x83295e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 38 | `0x83295c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 39 | `0x83295c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x83295c` | **BRANCH** | `` | `(ram, 0x83295c, 1)` | Unconditional jump to target address |
| 41 | `0x83295c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x83295c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000076, 4), (unique, 0x1000007a, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x83295c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x83295c` | **COPY** | `(unique, 0x1000007a, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x83295e` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x832965` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **INT_SDIV** | Signed integer division |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |