# P-code Listing: `___sbh_alloc_new_region`

> **Function:** `___sbh_alloc_new_region` | **Entry:** `0x82c8e1` | **Total ops:** 110

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x8581f4` | — | — | No |
| `?` | `0x8581f8` | — | — | No |
| `?` | `0x8581a4` | — | — | No |
| `?` | `0x8581fc` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| typedef LPVOID void * | typedef LPVOID void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82c8ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9c2dc, 4), (ram, 0xc9c2ec, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x82c8f1` | **CBRANCH** | `` | `(ram, 0x82c927, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x82c8f1` | **COPY** | `(unique, 0x10000106, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x82c8f3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x1000001c, 4), (const, 0x50, 4)` | Integer addition |
| 4 | `0x82c8f3` | **INT_MULT** | `(unique, 0x1000001c, 4)` | `(ram, 0xc9c2ec, 4), (const, 0x5, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x82c8f7` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7100, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x82c908` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8581f4, 8), (ram, 0xc9c2f4, 4), (const, 0x0, 4), ...` | Direct function call |
| 7 | `0x82c908` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x82c908` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x82c908` | **INDIRECT** | `(ram, 0xc9c2ec, 4)` | `(ram, 0xc9c2ec, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x82c908` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x82c90e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x82c910` | **CBRANCH** | `` | `(ram, 0x82c916, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x82c912` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x82c915` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 15 | `0x82c915` | **COPY** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4)` | Direct copy/assignment of a value |
| 16 | `0x82c915` | **COPY** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| 17 | `0x82c915` | **COPY** | `(ram, 0xc9c2ec, 4)` | `(ram, 0xc9c2ec, 4)` | Direct copy/assignment of a value |
| 18 | `0x82c915` | **COPY** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x82c916` | **INT_ADD** | `(ram, 0xc9c2ec, 4)` | `(ram, 0xc9c2ec, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 20 | `0x82c922` | **COPY** | `(unique, 0x1000010a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x82c927` | **MULTIEQUAL** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (ram, 0xc9c2dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x82c927` | **MULTIEQUAL** | `(ram, 0xc9c2e0, 4)` | `(unique, 0x10000106, 4), (unique, 0x1000010a, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x82c927` | **MULTIEQUAL** | `(ram, 0xc9c2ec, 4)` | `(ram, 0xc9c2ec, 4), (ram, 0xc9c2ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x82c927` | **MULTIEQUAL** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x82c93e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x14, 4)` | Integer multiplication |
| 26 | `0x82c93e` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(unique, 0x1000010e, 4), (unique, 0x6a00, 4)` | Integer addition |
| 27 | `0x82c93e` | **CAST** | `(unique, 0x1000010e, 4)` | `(ram, 0xc9c2e0, 4)` | Type cast without changing bit representation |
| 28 | `0x82c93e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x82c941` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8581f8, 8), (ram, 0xc9c2f4, 4), (const, 0x8, 4), ...` | Direct function call |
| 30 | `0x82c941` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x82c941` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x82c941` | **INDIRECT** | `(ram, 0xc9c2ec, 4)` | `(ram, 0xc9c2ec, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x82c941` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x82c947` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x82c949` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 36 | `0x82c949` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x82c949` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x82c949` | **INDIRECT** | `(ram, 0xc9c2ec, 4)` | `(ram, 0xc9c2ec, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x82c949` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x82c949` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x82c94c` | **CBRANCH** | `` | `(ram, 0x82c952, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x82c94e` | **MULTIEQUAL** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (ram, 0xc9c2dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x82c94e` | **MULTIEQUAL** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (ram, 0xc9c2e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x82c94e` | **MULTIEQUAL** | `(ram, 0xc9c2ec, 4)` | `(ram, 0xc9c2ec, 4), (ram, 0xc9c2ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x82c94e` | **MULTIEQUAL** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x82c95f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8581a4, 8), (const, 0x0, 4), (const, 0x100000, 4)...` | Direct function call |
| 47 | `0x82c95f` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x82c95f` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x82c95f` | **INDIRECT** | `(ram, 0xc9c2ec, 4)` | `(ram, 0xc9c2ec, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x82c95f` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x82c965` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x82c967` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 53 | `0x82c967` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x82c967` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x82c967` | **INDIRECT** | `(ram, 0xc9c2ec, 4)` | `(ram, 0xc9c2ec, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x82c967` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x82c967` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x82c96a` | **CBRANCH** | `` | `(ram, 0x82c97e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x82c96c` | **LOAD** | `(unique, 0x1000011a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x82c96c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 61 | `0x82c96c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x82c976` | **CALL** | `` | `(ram, 0x8581fc, 8), (ram, 0xc9c2f4, 4), (const, 0x0, 4), ...` | Direct function call |
| 63 | `0x82c976` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x82c976` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x82c976` | **INDIRECT** | `(ram, 0xc9c2ec, 4)` | `(ram, 0xc9c2ec, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x82c976` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x82c97c` | **BRANCH** | `` | `(ram, 0x82c94e, 1)` | Unconditional jump to target address |
| | | | | | |
| 68 | `0x82c97e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 69 | `0x82c97e` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x82c97e` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x82c97e` | **INDIRECT** | `(ram, 0xc9c2ec, 4)` | `(ram, 0xc9c2ec, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x82c97e` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x82c97e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x82c982` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 75 | `0x82c982` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x82c982` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x82c982` | **INDIRECT** | `(ram, 0xc9c2ec, 4)` | `(ram, 0xc9c2ec, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x82c982` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x82c984` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 80 | `0x82c984` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x82c984` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x82c984` | **INDIRECT** | `(ram, 0xc9c2ec, 4)` | `(ram, 0xc9c2ec, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x82c984` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x82c984` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x82c987` | **INT_ADD** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 86 | `0x82c98d` | **LOAD** | `(unique, 0x10000116, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x82c98d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x82c98d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x82c990` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0xffffff...` | Store value to memory address |
| 90 | `0x82c990` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x82c990` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x82c990` | **INDIRECT** | `(ram, 0xc9c2ec, 4)` | `(ram, 0xc9c2ec, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x82c990` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x82c995` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 95 | `0x82c995` | **COPY** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4)` | Direct copy/assignment of a value |
| 96 | `0x82c995` | **COPY** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| 97 | `0x82c995` | **COPY** | `(ram, 0xc9c2ec, 4)` | `(ram, 0xc9c2ec, 4)` | Direct copy/assignment of a value |
| 98 | `0x82c995` | **COPY** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4)` | Direct copy/assignment of a value |
| 99 | `0x82c995` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x82c997` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 101 | `0x82c997` | **COPY** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4)` | Direct copy/assignment of a value |
| 102 | `0x82c997` | **COPY** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| 103 | `0x82c997` | **COPY** | `(ram, 0xc9c2ec, 4)` | `(ram, 0xc9c2ec, 4)` | Direct copy/assignment of a value |
| 104 | `0x82c997` | **COPY** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4)` | Direct copy/assignment of a value |
| 105 | `0x82c997` | **COPY** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4)` | Direct copy/assignment of a value |
| 106 | `0x82c997` | **COPY** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| 107 | `0x82c997` | **COPY** | `(ram, 0xc9c2ec, 4)` | `(ram, 0xc9c2ec, 4)` | Direct copy/assignment of a value |
| 108 | `0x82c997` | **COPY** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4)` | Direct copy/assignment of a value |
| 109 | `0x82c997` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **BRANCH** | Unconditional jump to target address |