# P-code Listing: `FUN_0079092d`

> **Function:** `FUN_0079092d` | **Entry:** `0x79092d` | **Total ops:** 52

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
| `FUN_00785b11` | `0x785b11` | — | [method.md](../FUN_00785b11_0x785b11/method.md) | No |
| `FUN_0078a332` | `0x78a332` | — | [method.md](../FUN_0078a332_0x78a332/method.md) | No |
| `FUN_0078cb70` | `0x78cb70` | — | [method.md](../FUN_0078cb70_0x78cb70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x790934` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x790934` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x790938` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x790938` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x79093c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x79093c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x790940` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x790942` | **CBRANCH** | `` | `(ram, 0x790947, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x790944` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 9 | `0x790947` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x79094b` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 11 | `0x79094b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x79094b` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 13 | `0x79094b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x79094e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 15 | `0x790950` | **CBRANCH** | `` | `(ram, 0x790998, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x790954` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785b11, 8)` | Direct function call |
| | | | | | |
| 17 | `0x790959` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 18 | `0x79095b` | **CBRANCH** | `` | `(ram, 0x790998, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x79095f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78a332, 8)` | Direct function call |
| | | | | | |
| 20 | `0x790964` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 21 | `0x790966` | **CBRANCH** | `` | `(ram, 0x790998, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x79096a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78cb70, 8)` | Direct function call |
| | | | | | |
| 23 | `0x79096f` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 24 | `0x790971` | **CBRANCH** | `` | `(ram, 0x790998, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x790973` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000059, 4)` | Load value from memory address |
| 26 | `0x790973` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 27 | `0x790973` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x790973` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x790973` | **CAST** | `(unique, 0x10000059, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x790977` | **CBRANCH** | `` | `(ram, 0x790984, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x790979` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x79097d` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 33 | `0x79097d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x79097d` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 35 | `0x79097d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x790980` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 37 | `0x790982` | **CBRANCH** | `` | `(ram, 0x790998, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x790984` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 39 | `0x790988` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 40 | `0x790988` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x79098f` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 42 | `0x79098f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x79098f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 44 | `0x79098f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x790992` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 46 | `0x790994` | **CBRANCH** | `` | `(ram, 0x790998, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x790996` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x790998` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x790998` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x790999` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 51 | `0x790999` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |