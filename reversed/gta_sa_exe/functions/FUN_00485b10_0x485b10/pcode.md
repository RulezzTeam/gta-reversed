# P-code Listing: `FUN_00485b10`

> **Function:** `FUN_00485b10` | **Entry:** `0x485b10` | **Total ops:** 84

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x485b16` | **CALL** | `(unique, 0x10000062, 4)` | `(ram, 0x53fb70, 8), (stack, 0x4, 2)` | Direct function call |
| 1 | `0x485b16` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x485b2c` | **BRANCHIND** | `` | `(stack, 0x8, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 3 | `0x485b33` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 4 | `0x485b33` | **COPY** | `(register, 0x0, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x485b36` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 6 | `0x485b39` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x485b39` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x485b39` | **COPY** | `(register, 0x0, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x485b3d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 10 | `0x485b40` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x485b40` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x485b40` | **COPY** | `(register, 0x0, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x485b44` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 14 | `0x485b47` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x485b47` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x485b47` | **COPY** | `(register, 0x0, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x485b4b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 18 | `0x485b4e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x485b4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x485b4e` | **COPY** | `(register, 0x0, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x485b52` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 22 | `0x485b55` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x485b55` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x485b55` | **COPY** | `(register, 0x0, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x485b59` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 26 | `0x485b5c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x485b5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x485b5c` | **COPY** | `(register, 0x0, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x485b60` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 30 | `0x485b63` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x485b63` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x485b63` | **COPY** | `(register, 0x0, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x485b67` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 34 | `0x485b6a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x485b6a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x485b6a` | **COPY** | `(register, 0x0, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x485b6e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 38 | `0x485b71` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x485b71` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x485b71` | **COPY** | `(register, 0x0, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x485b75` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 42 | `0x485b78` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x485b78` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x485b78` | **COPY** | `(register, 0x0, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x485b7c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 46 | `0x485b7f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x485b7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xb, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x485b7f` | **COPY** | `(register, 0x0, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x485b83` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 50 | `0x485b86` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x485b86` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x485b86` | **COPY** | `(register, 0x0, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x485b8a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 54 | `0x485b8d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x485b8d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xd, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 56 | `0x485b8d` | **COPY** | `(register, 0x0, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x485b91` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 58 | `0x485b94` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x485b94` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 60 | `0x485b94` | **COPY** | `(register, 0x0, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x485b98` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 62 | `0x485b9b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x485b9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 64 | `0x485b9b` | **COPY** | `(register, 0x0, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x485b9f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 66 | `0x485ba2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x485ba2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x485ba2` | **COPY** | `(register, 0x0, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x485ba6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 70 | `0x485ba9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x485ba9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x11, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x485ba9` | **COPY** | `(register, 0x0, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x485bad` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 74 | `0x485bb0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x485bb0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x12, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x485bb0` | **COPY** | `(register, 0x0, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x485bb4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 78 | `0x485bb7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x485bb7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x13, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x485bb7` | **COPY** | `(register, 0x0, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x485bbb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 82 | `0x485bbe` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x485bc1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **PTRADD** | Pointer arithmetic with element-size scaling |