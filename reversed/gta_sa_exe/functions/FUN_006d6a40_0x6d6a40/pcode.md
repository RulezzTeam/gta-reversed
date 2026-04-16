# P-code Listing: `FUN_006d6a40`

> **Function:** `FUN_006d6a40` | **Entry:** `0x6d6a40` | **Total ops:** 73

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00532ae0` | `0x532ae0` | — | [method.md](../FUN_00532ae0_0x532ae0/method.md) | No |
| `FUN_006d10e0` | `0x6d10e0` | — | [method.md](../FUN_006d10e0_0x6d10e0/method.md) | No |
| `FUN_004c89b0` | `0x4c89b0` | — | [method.md](../FUN_004c89b0_0x4c89b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte | byte | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d6a49` | **CALL** | `` | `(ram, 0x532ae0, 8), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x6d6a49` | **INDIRECT** | `(ram, 0xb4e478, 1)` | `(ram, 0xb4e478, 1), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x6d6a49` | **INDIRECT** | `(ram, 0xb4e479, 1)` | `(ram, 0xb4e479, 1), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x6d6a4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 4 | `0x6d6a4e` | **PTRSUB** | `(unique, 0x10000039, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d6a4e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000039, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x6d6a58` | **CALL** | `` | `(ram, 0x6d10e0, 8), (unique, 0x17200, 4)` | Direct function call |
| 7 | `0x6d6a58` | **INDIRECT** | `(ram, 0xb4e478, 1)` | `(ram, 0xb4e478, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6d6a58` | **INDIRECT** | `(ram, 0xb4e479, 1)` | `(ram, 0xb4e479, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x6d6a63` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(register, 0x4, 4), (const, 0x438, 4)` | Integer addition |
| 10 | `0x6d6a63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb4e478, 1)` | Store value to memory address |
| 11 | `0x6d6a63` | **INDIRECT** | `(ram, 0xb4e478, 1)` | `(ram, 0xb4e478, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6d6a63` | **INDIRECT** | `(ram, 0xb4e479, 1)` | `(ram, 0xb4e479, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6d6a63` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x6d6a70` | **INT_ADD** | `(unique, 0x10000045, 4)` | `(register, 0x4, 4), (const, 0x439, 4)` | Integer addition |
| 15 | `0x6d6a70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb4e479, 1)` | Store value to memory address |
| 16 | `0x6d6a70` | **INDIRECT** | `(ram, 0xb4e478, 1)` | `(ram, 0xb4e478, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6d6a70` | **INDIRECT** | `(ram, 0xb4e479, 1)` | `(ram, 0xb4e479, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6d6a70` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6d6a76` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4c89b0, 8), (stack, 0x4, 4)` | Direct function call |
| 20 | `0x6d6a76` | **INDIRECT** | `(ram, 0xb4e478, 1)` | `(ram, 0xb4e478, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6d6a76` | **INDIRECT** | `(ram, 0xb4e479, 1)` | `(ram, 0xb4e479, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x6d6a7b` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 23 | `0x6d6a7b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x6d6a7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x6d6a7f` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(register, 0x4, 4), (const, 0x488, 4)` | Integer addition |
| 26 | `0x6d6a7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 27 | `0x6d6a7f` | **INDIRECT** | `(ram, 0xb4e478, 1)` | `(ram, 0xb4e478, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6d6a7f` | **INDIRECT** | `(ram, 0xb4e479, 1)` | `(ram, 0xb4e479, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6d6a7f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x6d6a9a` | **BRANCHIND** | `` | `(unique, 0x17100, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 31 | `0x6d6aa1` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(register, 0x4, 4), (const, 0x42c, 4)` | Integer addition |
| 32 | `0x6d6aa1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x6d6aa1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x6d6aa7` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise OR |
| | | | | | |
| 35 | `0x6d6aa9` | **BRANCH** | `` | `(ram, 0x6d6ab3, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x6d6aab` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(register, 0x4, 4), (const, 0x42c, 4)` | Integer addition |
| 37 | `0x6d6aab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x6d6aab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x6d6ab1` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7f, 1)` | Bitwise AND |
| | | | | | |
| 40 | `0x6d6ab3` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(register, 0x4, 4), (const, 0x42c, 4)` | Integer addition |
| 41 | `0x6d6ab3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 42 | `0x6d6ab3` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x6d6ab3` | **INDIRECT** | `(ram, 0xb4e478, 1)` | `(ram, 0xb4e478, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6d6ab3` | **INDIRECT** | `(ram, 0xb4e479, 1)` | `(ram, 0xb4e479, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6d6ab3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x6d6acb` | **BRANCHIND** | `` | `(unique, 0x17100, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 47 | `0x6d6ad3` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(register, 0x4, 4), (const, 0x513, 4)` | Integer addition |
| 48 | `0x6d6ad3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 49 | `0x6d6ad3` | **INDIRECT** | `(ram, 0xb4e478, 1)` | `(ram, 0xb4e478, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6d6ad3` | **INDIRECT** | `(ram, 0xb4e479, 1)` | `(ram, 0xb4e479, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6d6ad3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x6d6adb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 53 | `0x6d6adb` | **COPY** | `(ram, 0xb4e478, 1)` | `(ram, 0xb4e478, 1)` | Direct copy/assignment of a value |
| 54 | `0x6d6adb` | **COPY** | `(ram, 0xb4e479, 1)` | `(ram, 0xb4e479, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x6d6adf` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(register, 0x4, 4), (const, 0x513, 4)` | Integer addition |
| 56 | `0x6d6adf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 57 | `0x6d6adf` | **INDIRECT** | `(ram, 0xb4e478, 1)` | `(ram, 0xb4e478, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6d6adf` | **INDIRECT** | `(ram, 0xb4e479, 1)` | `(ram, 0xb4e479, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6d6adf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x6d6ae7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 61 | `0x6d6ae7` | **COPY** | `(ram, 0xb4e478, 1)` | `(ram, 0xb4e478, 1)` | Direct copy/assignment of a value |
| 62 | `0x6d6ae7` | **COPY** | `(ram, 0xb4e479, 1)` | `(ram, 0xb4e479, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x6d6aea` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(register, 0x4, 4), (const, 0x513, 4)` | Integer addition |
| 64 | `0x6d6aea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 1)` | Store value to memory address |
| 65 | `0x6d6aea` | **INDIRECT** | `(ram, 0xb4e478, 1)` | `(ram, 0xb4e478, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6d6aea` | **INDIRECT** | `(ram, 0xb4e479, 1)` | `(ram, 0xb4e479, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6d6aea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x6d6af1` | **MULTIEQUAL** | `(ram, 0xb4e478, 1)` | `(ram, 0xb4e478, 1), (ram, 0xb4e478, 1)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x6d6af1` | **MULTIEQUAL** | `(ram, 0xb4e479, 1)` | `(ram, 0xb4e479, 1), (ram, 0xb4e479, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x6d6af3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 71 | `0x6d6af3` | **COPY** | `(ram, 0xb4e478, 1)` | `(ram, 0xb4e478, 1)` | Direct copy/assignment of a value |
| 72 | `0x6d6af3` | **COPY** | `(ram, 0xb4e479, 1)` | `(ram, 0xb4e479, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |