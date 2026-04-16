# P-code Listing: `FUN_0082adef`

> **Function:** `FUN_0082adef` | **Entry:** `0x82adef` | **Total ops:** 40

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
| `?` | `0x858078` | — | — | No |
| `?` | `0x858094` | — | — | No |
| `__free_osfhnd` | `0x833cad` | — | [method.md](../free_osfhnd_0x833cad/method.md) | No |
| `__dosmaperr` | `0x82b193` | — | [method.md](../dosmaperr_0x82b193/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| typedef DWORD ulong | typedef DWORD ulong | — |
| typedef BOOL int | typedef BOOL int | — |
| typedef HANDLE void * | typedef HANDLE void | — |
| typedef intptr_t int | typedef intptr_t int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82adf6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x833d2c, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x82adfb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x82adff` | **CBRANCH** | `` | `(ram, 0x82ae3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x82ae01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x82ae04` | **CBRANCH** | `` | `(ram, 0x82ae0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x82ae06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x82ae09` | **CBRANCH** | `` | `(ram, 0x82ae21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x82ae0d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x833d2c, 8), (const, 0x2, 4)` | Direct function call |
| | | | | | |
| 8 | `0x82ae16` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x833d2c, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 9 | `0x82ae1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x82ae1f` | **CBRANCH** | `` | `(ram, 0x82ae3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x82ae22` | **CALL** | `(unique, 0x100000a5, 4)` | `(ram, 0x833d2c, 8), (stack, 0x4, 4)` | Direct function call |
| 12 | `0x82ae22` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x82ae29` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858078, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 14 | `0x82ae2f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x82ae31` | **CBRANCH** | `` | `(ram, 0x82ae3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x82ae33` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858094, 8)` | Direct function call |
| | | | | | |
| 17 | `0x82ae3b` | **BRANCH** | `` | `(ram, 0x82ae3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x82ae3d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x82ae3f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x82ae40` | **CALL** | `` | `(ram, 0x833cad, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 21 | `0x82ae47` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100000a9, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| 22 | `0x82ae47` | **CAST** | `(unique, 0x100000a9, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x82ae4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 24 | `0x82ae4a` | **PTRSUB** | `(unique, 0x1000009d, 4)` | `(const, 0x0, 4), (const, 0xc9c300, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x82ae4a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000009d, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x82ae51` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 27 | `0x82ae58` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 28 | `0x82ae58` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer multiplication |
| 29 | `0x82ae58` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 30 | `0x82ae58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x82ae58` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x82ae5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x82ae5f` | **CBRANCH** | `` | `(ram, 0x82ae6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x82ae62` | **CALL** | `` | `(ram, 0x82b193, 8), (register, 0x1c, 4)` | Direct function call |
| | | | | | |
| 35 | `0x82ae68` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x82ae6b` | **BRANCH** | `` | `(ram, 0x82ae6f, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x82ae6d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x82ae6f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x82ae71` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |