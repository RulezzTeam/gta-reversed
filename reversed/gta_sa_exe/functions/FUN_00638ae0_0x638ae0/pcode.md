# P-code Listing: `FUN_00638ae0`

> **Function:** `FUN_00638ae0` | **Entry:** `0x638ae0` | **Total ops:** 69

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006fa840` | `0x6fa840` | — | [method.md](../FUN_006fa840_0x6fa840/method.md) | No |
| `FUN_005ee190` | `0x5ee190` | — | [method.md](../FUN_005ee190_0x5ee190/method.md) | No |
| `FUN_005ebe50` | `0x5ebe50` | — | [method.md](../FUN_005ebe50_0x5ebe50/method.md) | No |
| `FUN_00681740` | `0x681740` | — | [method.md](../FUN_00681740_0x681740/method.md) | No |
| `FUN_006331f0` | `0x6331f0` | — | [method.md](../FUN_006331f0_0x6331f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined * | undefined | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x638ae6` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1 | `0x638ae6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x638ae6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x638ae9` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 4 | `0x638ae9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x638ae9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x638af1` | **CALL** | `(unique, 0x100000b0, 4)` | `(ram, 0x6fa840, 8), (unique, 0x17200, 4)` | Direct function call |
| 7 | `0x638af1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x638af6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x638b01` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 10 | `0x638b01` | **CBRANCH** | `` | `(ram, 0x638bc2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x638b0c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x638b10` | **BRANCH** | `` | `(ram, 0x638b20, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x638b20` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 14 | `0x638b20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x638b20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x638b20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x638b23` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 18 | `0x638b23` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 19 | `0x638b27` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x7400, 4), (const, 0x80000003, 4)` | Bitwise AND |
| 20 | `0x638b27` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100000b8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 21 | `0x638b27` | **CAST** | `(unique, 0x100000b8, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x638b2d` | **CBRANCH** | `` | `(ram, 0x638b34, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x638b2f` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 24 | `0x638b30` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffffc, 4)` | Bitwise OR |
| | | | | | |
| 25 | `0x638b33` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 26 | `0x638b34` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x638b37` | **INT_MULT** | `(unique, 0x10000097, 4)` | `(register, 0x18, 4), (const, 0x9, 4)` | Integer multiplication |
| 28 | `0x638b37` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x10000097, 4), (const, 0x1, 4)` | Integer addition |
| 29 | `0x638b37` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x1000009b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x638b3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 31 | `0x638b3b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x638b3e` | **CBRANCH** | `` | `(ram, 0x638bad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x638b40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x638b40` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x638b43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x638b46` | **CBRANCH** | `` | `(ram, 0x638bad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x638b48` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 38 | `0x638b4b` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000008f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x638b4b` | **PTRSUB** | `(unique, 0x1000008f, 4)` | `(const, 0x0, 4), (const, 0xc3ab00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x638b50` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x638b53` | **CALL** | `` | `(ram, 0x5ee190, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 42 | `0x638b53` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x638b53` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x638b5a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5ebe50, 8), (stack, 0xffffffffffffffdc, 4), (stac...` | Direct function call |
| | | | | | |
| 45 | `0x638b61` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x638b63` | **CBRANCH** | `` | `(ram, 0x638bad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x638b73` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681740, 8), (const, 0xf6, 4)` | Direct function call |
| | | | | | |
| 48 | `0x638b7a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x638b7c` | **CBRANCH** | `` | `(ram, 0x638bad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x638b7e` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 51 | `0x638b7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x638b7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x638b81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x638b83` | **CBRANCH** | `` | `(ram, 0x638bad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x638b89` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 56 | `0x638b89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x638b89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x638b8c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x638b8e` | **CBRANCH** | `` | `(ram, 0x638bad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x638b96` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 61 | `0x638b96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 62 | `0x638b96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x638b99` | **CALL** | `` | `(ram, 0x6331f0, 8), (register, 0x0, 4), (const, 0x1, 4), ...` | Direct function call |
| | | | | | |
| 64 | `0x638ba8` | **CALL** | `` | `(ram, 0x6331f0, 8), (stack, 0x4, 4), (const, 0x0, 4), (un...` | Direct function call |
| | | | | | |
| 65 | `0x638bb1` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 66 | `0x638bb9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 67 | `0x638bb9` | **CBRANCH** | `` | `(ram, 0x638b12, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x638bc6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |