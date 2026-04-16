# P-code Listing: `FUN_00541c40`

> **Function:** `FUN_00541c40` | **Entry:** `0x541c40` | **Total ops:** 167

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053f530` | `0x53f530` | — | [method.md](../FUN_0053f530_0x53f530/method.md) | No |
| `FUN_0053ef80` | `0x53ef80` | — | [method.md](../FUN_0053ef80_0x53ef80/method.md) | No |
| `FUN_0053eff0` | `0x53eff0` | — | [method.md](../FUN_0053eff0_0x53eff0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| undefined2 * | undefined2 | — |
| bool | bool | — |
| byte | byte | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x541c49` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1 | `0x541c50` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x541c54` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x541c57` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x541c5e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x541c5e` | **COPY** | `(unique, 0x100000f9, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 6 | `0x541c5e` | **COPY** | `(unique, 0x10000111, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x541c62` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x541c62` | **CBRANCH** | `` | `(ram, 0x541c64, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 9 | `0x541c62` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 10 | `0x541c62` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 11 | `0x541c62` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 12 | `0x541c62` | **BRANCH** | `` | `(ram, 0x541c62, 1)` | Unconditional jump to target address |
| 13 | `0x541c62` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x541c62` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000f9, 4), (unique, 0x100000fd, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x541c62` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000111, 4), (unique, 0x10000115, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x541c62` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x541c62` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x541c62` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x541c62` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x541c62` | **COPY** | `(unique, 0x100000fd, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 21 | `0x541c62` | **COPY** | `(unique, 0x10000115, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x541c67` | **CALL** | `(unique, 0x10000119, 4)` | `(ram, 0x53f530, 8), (unique, 0x7600, 4), (unique, 0x6600,...` | Direct function call |
| 23 | `0x541c67` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x541c67` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x541c6f` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x541c74` | **COPY** | `(unique, 0x100000f1, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x541c74` | **COPY** | `(unique, 0x10000109, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x541c76` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x541c76` | **CBRANCH** | `` | `(ram, 0x541c78, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 30 | `0x541c76` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 31 | `0x541c76` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 32 | `0x541c76` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 33 | `0x541c76` | **BRANCH** | `` | `(ram, 0x541c76, 1)` | Unconditional jump to target address |
| 34 | `0x541c76` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x541c76` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000f1, 4), (unique, 0x100000f5, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x541c76` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000109, 4), (unique, 0x1000010d, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x541c76` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x541c76` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x541c76` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x541c76` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x541c76` | **COPY** | `(unique, 0x100000f5, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 42 | `0x541c76` | **COPY** | `(unique, 0x1000010d, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x541c78` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x36, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x541c7f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x541c86` | **CALL** | `(unique, 0x1000011d, 4)` | `(ram, 0x53f530, 8), (unique, 0x7600, 4), (unique, 0x6800,...` | Direct function call |
| 46 | `0x541c86` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x541c86` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x541c8d` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x541c92` | **COPY** | `(unique, 0x100000e9, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x541c92` | **COPY** | `(unique, 0x10000101, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x541c94` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 52 | `0x541c94` | **CBRANCH** | `` | `(ram, 0x541c96, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 53 | `0x541c94` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 54 | `0x541c94` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 55 | `0x541c94` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 56 | `0x541c94` | **BRANCH** | `` | `(ram, 0x541c94, 1)` | Unconditional jump to target address |
| 57 | `0x541c94` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x541c94` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000e9, 4), (unique, 0x100000ed, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x541c94` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000101, 4), (unique, 0x10000105, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x541c94` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x541c94` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x541c94` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x541c94` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 64 | `0x541c94` | **COPY** | `(unique, 0x100000ed, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 65 | `0x541c94` | **COPY** | `(unique, 0x10000105, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x541c98` | **CALL** | `` | `(ram, 0x53ef80, 8)` | Direct function call |
| 67 | `0x541c98` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x541ca0` | **CALL** | `` | `(ram, 0x53ef80, 8)` | Direct function call |
| 69 | `0x541ca0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x541cab` | **CALL** | `` | `(ram, 0x53ef80, 8)` | Direct function call |
| 71 | `0x541cab` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x541cb2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x53eff0, 8)` | Direct function call |
| 73 | `0x541cb2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x541cb7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x541cb9` | **CBRANCH** | `` | `(ram, 0x541cc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x541cc1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 77 | `0x541cc1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x541cc1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x48, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x541cc7` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(unique, 0x10000121, 4), (const, 0x116, 4)` | Integer addition |
| 80 | `0x541cc7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 81 | `0x541cc7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x541cc7` | **CAST** | `(unique, 0x10000121, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 83 | `0x541cc7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x541ccd` | **INT_ADD** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 85 | `0x541cd1` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x4, 1), (register, 0x8, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 86 | `0x541cd3` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(unique, 0x10000129, 4), (const, 0x116, 4)` | Integer addition |
| 87 | `0x541cd3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 88 | `0x541cd3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x541cd3` | **CAST** | `(unique, 0x10000129, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 90 | `0x541cd3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x541cd9` | **CBRANCH** | `` | `(ram, 0x541ce2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x541cdb` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(unique, 0x10000131, 4), (const, 0x116, 4)` | Integer addition |
| 93 | `0x541cdb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 94 | `0x541cdb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x541cdb` | **CAST** | `(unique, 0x10000131, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 96 | `0x541cdb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x541ce2` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(unique, 0x10000139, 4), (const, 0x10e, 4)` | Integer addition |
| 98 | `0x541ce2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 99 | `0x541ce2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 100 | `0x541ce2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x541ce2` | **CAST** | `(unique, 0x10000139, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 102 | `0x541ce2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x541cea` | **CBRANCH** | `` | `(ram, 0x541d1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x541cec` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(unique, 0x10000141, 4), (const, 0x10a, 4)` | Integer addition |
| 105 | `0x541cec` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 106 | `0x541cec` | **CAST** | `(unique, 0x10000141, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 107 | `0x541cec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x541cf8` | **BRANCHIND** | `` | `(unique, 0x17100, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 109 | `0x541cff` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000151, 4)` | Load value from memory address |
| 110 | `0x541cff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 111 | `0x541cff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 112 | `0x541cff` | **CAST** | `(unique, 0x10000151, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x541d07` | **BRANCH** | `` | `(ram, 0x541d1f, 1)` | Unconditional jump to target address |
| | | | | | |
| 114 | `0x541d09` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000014d, 4)` | Load value from memory address |
| 115 | `0x541d09` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 116 | `0x541d09` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 117 | `0x541d09` | **CAST** | `(unique, 0x1000014d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x541d11` | **BRANCH** | `` | `(ram, 0x541d1f, 1)` | Unconditional jump to target address |
| | | | | | |
| 119 | `0x541d13` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000149, 4)` | Load value from memory address |
| 120 | `0x541d13` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 121 | `0x541d13` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 122 | `0x541d13` | **CAST** | `(unique, 0x10000149, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x541d1b` | **BRANCH** | `` | `(ram, 0x541d1f, 1)` | Unconditional jump to target address |
| | | | | | |
| 124 | `0x541d1d` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x541d1f` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(unique, 0x10000155, 4), (const, 0x116, 4)` | Integer addition |
| 126 | `0x541d1f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 127 | `0x541d1f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 128 | `0x541d1f` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x206, 1), (register, 0x20...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x541d1f` | **CAST** | `(unique, 0x10000155, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 130 | `0x541d1f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x541d26` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x111, 4)` | Integer addition |
| 132 | `0x541d26` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(unique, 0x7a00, 4), (unique, 0x1000015d, 4)` | Integer addition |
| 133 | `0x541d26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 1)` | Store value to memory address |
| 134 | `0x541d26` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x541d26` | **CAST** | `(unique, 0x1000015d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 136 | `0x541d26` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x541d2d` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(unique, 0x10000165, 4), (const, 0x72, 4)` | Integer addition |
| 138 | `0x541d2d` | **CAST** | `(unique, 0x10000165, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 139 | `0x541d2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x541d30` | **COPY** | `(register, 0x4, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x541d35` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x541d35` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x541d35` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x541d35` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x541d35` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x541d39` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 147 | `0x541d39` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x541d3c` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x541d3f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 150 | `0x541d3f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 151 | `0x541d40` | **CBRANCH** | `` | `(ram, 0x541d35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x541d42` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(unique, 0x1000016d, 4), (const, 0x117, 4)` | Integer addition |
| 153 | `0x541d42` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 154 | `0x541d42` | **CAST** | `(unique, 0x1000016d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 155 | `0x541d42` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x541d48` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 157 | `0x541d4a` | **CBRANCH** | `` | `(ram, 0x541d54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x541d4c` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer addition |
| | | | | | |
| 159 | `0x541d4e` | **INT_ADD** | `(unique, 0x10000179, 4)` | `(unique, 0x10000175, 4), (const, 0x117, 4)` | Integer addition |
| 160 | `0x541d4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 161 | `0x541d4e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x541d4e` | **CAST** | `(unique, 0x10000175, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 163 | `0x541d4e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000179, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x541d54` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x541d5b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 166 | `0x541d5b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |