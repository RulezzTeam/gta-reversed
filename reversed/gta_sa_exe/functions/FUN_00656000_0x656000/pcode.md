# P-code Listing: `FUN_00656000`

> **Function:** `FUN_00656000` | **Entry:** `0x656000` | **Total ops:** 43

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
| `FUN_00653820` | `0x653820` | — | [method.md](../FUN_00653820_0x653820/method.md) | No |
| `FUN_0053cb50` | `0x53cb50` | — | [method.md](../FUN_0053cb50_0x53cb50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x656003` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x656003` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x656003` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x656006` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x65600b` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 5 | `0x65600b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x65600b` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 7 | `0x65600b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x65600e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1f7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x656013` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x1f8, 4)` | Signed integer less-than (<) |
| 10 | `0x656013` | **CBRANCH** | `` | `(ram, 0x65607b, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x656015` | **CBRANCH** | `` | `(ram, 0x65606a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x656017` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xca, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x65601c` | **CBRANCH** | `` | `(ram, 0x656034, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x65601e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xcd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x656021` | **CBRANCH** | `` | `(ram, 0x656093, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x65602a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x653820, 8), (const, 0x516, 4)` | Direct function call |
| | | | | | |
| 17 | `0x656031` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 18 | `0x656038` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(stack, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 19 | `0x656038` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x656038` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x65603f` | **CALL** | `(unique, 0x10000070, 10)` | `(ram, 0x53cb50, 8), (unique, 0x17200, 4)` | Direct function call |
| 22 | `0x65603f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000070, 10)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x656044` | **FLOAT2FLOAT** | `(unique, 0xc0b00, 10)` | `(const, 0x3ff921fb60000000, 8)` | P-code operation |
| 24 | `0x656044` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0b00, 10)` | Floating-point subtraction |
| | | | | | |
| 25 | `0x656052` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(stack, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 26 | `0x656052` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 27 | `0x656052` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 28 | `0x656052` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x65605a` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(stack, 0x4, 4), (const, 0x55c, 4)` | Integer addition |
| 30 | `0x65605a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 31 | `0x65605a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 32 | `0x65605a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x656060` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x653820, 8), (const, 0xcd, 4)` | Direct function call |
| | | | | | |
| 34 | `0x656067` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 35 | `0x656071` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x653820, 8), (const, 0xca, 4)` | Direct function call |
| | | | | | |
| 36 | `0x656078` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 37 | `0x65607b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x386, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x656080` | **CBRANCH** | `` | `(ram, 0x656093, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x656089` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x653820, 8), (const, 0x1f7, 4)` | Direct function call |
| | | | | | |
| 40 | `0x656090` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 41 | `0x656093` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x656097` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |