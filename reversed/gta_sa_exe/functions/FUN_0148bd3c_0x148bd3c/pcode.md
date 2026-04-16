# P-code Listing: `FUN_0148bd3c`

> **Function:** `FUN_0148bd3c` | **Entry:** `0x148bd3c` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_wcsncpy` | `0x148eb80` | — | [method.md](../wcsncpy_0x148eb80/method.md) | No |
| `_strncpy` | `0x148eeec` | — | [method.md](../strncpy_0x148eeec/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| wchar_t * | wchar_t | — |
| int | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148bd42` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x80070057, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x148bd4f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x148bd53` | **CBRANCH** | `` | `(ram, 0x148bd63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x148bd55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x148bd59` | **CBRANCH** | `` | `(ram, 0x148bdc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x148bd5b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x148bd5f` | **CBRANCH** | `` | `(ram, 0x148bd63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x148bd69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x148bd6d` | **CBRANCH** | `` | `(ram, 0x148bd71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x148bd74` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x5, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x148bd77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x148bd7a` | **CBRANCH** | `` | `(ram, 0x148bda0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x148bd89` | **CALL** | `` | `(ram, 0x148eb80, 8), (stack, 0x14, 4), (const, 0x100117f8...` | Direct function call |
| | | | | | |
| 13 | `0x148bd97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 2)` | Store value to memory address |
| 14 | `0x148bd97` | **INT_SUB** | `(unique, 0x10000072, 4)` | `(stack, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| 15 | `0x148bd97` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x14, 4), (unique, 0x10000072, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x148bd9e` | **BRANCH** | `` | `(ram, 0x148bdbf, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x148bdad` | **CALL** | `` | `(ram, 0x148eeec, 8), (unique, 0x1000007e, 4), (const, 0x1...` | Direct function call |
| 18 | `0x148bdad` | **CAST** | `(unique, 0x1000007e, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x148bdbb` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(unique, 0x10000082, 4), (unique, 0x1000007a, 4)` | Integer addition |
| 20 | `0x148bdbb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x148bdbb` | **INT_SUB** | `(unique, 0x1000007a, 4)` | `(stack, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| 22 | `0x148bdbb` | **CAST** | `(unique, 0x10000082, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| 23 | `0x148bdbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x148bdbf` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x148bdcf` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 26 | `0x148bdcf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x148bdcf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80070057, 4)` | Direct copy/assignment of a value |
| 28 | `0x148bdcf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x148bdd5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 30 | `0x148bdd5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 31 | `0x148bdd5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |