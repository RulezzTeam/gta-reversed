# P-code Listing: `FUN_00646cf0`

> **Function:** `FUN_00646cf0` | **Entry:** `0x646cf0` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x646cfc` | **BRANCHIND** | `` | `(stack, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1 | `0x646d07` | **INT_ADD** | `(unique, 0x1000000a, 4)` | `(stack, 0x4, 4), (const, 0x486, 4)` | Integer addition |
| 2 | `0x646d07` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x646d07` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 4 | `0x646d07` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x646d07` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000000a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x646d0e` | **CBRANCH** | `` | `(ram, 0x646d17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x646d14` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 8 | `0x646d17` | **INT_ADD** | `(unique, 0x1000000e, 4)` | `(stack, 0x4, 4), (const, 0x487, 4)` | Integer addition |
| 9 | `0x646d17` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x646d17` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x646d17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x646d17` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000000e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x646d1e` | **CBRANCH** | `` | `(ram, 0x646d54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x646d24` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 15 | `0x646d27` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 16 | `0x646d28` | **COPY** | `(register, 0x4, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x646d2a` | **BRANCH** | `` | `(ram, 0x646d32, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x646d2c` | **COPY** | `(register, 0x4, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x646d2e` | **BRANCH** | `` | `(ram, 0x646d32, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x646d30` | **COPY** | `(register, 0x4, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x646d32` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x4, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x646d36` | **INT_ADD** | `(unique, 0x10000012, 4)` | `(stack, 0x4, 4), (const, 0x486, 4)` | Integer addition |
| 23 | `0x646d36` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x646d36` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Bitwise AND |
| 25 | `0x646d36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x646d36` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000012, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x646d3c` | **CBRANCH** | `` | `(ram, 0x646d45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x646d42` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 29 | `0x646d45` | **INT_ADD** | `(unique, 0x10000016, 4)` | `(stack, 0x4, 4), (const, 0x487, 4)` | Integer addition |
| 30 | `0x646d45` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x646d45` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Bitwise AND |
| 32 | `0x646d45` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 33 | `0x646d45` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000016, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x646d4b` | **CBRANCH** | `` | `(ram, 0x646d54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x646d51` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 36 | `0x646d54` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 37 | `0x646d54` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |