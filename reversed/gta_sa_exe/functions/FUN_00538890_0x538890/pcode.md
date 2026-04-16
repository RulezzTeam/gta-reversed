# P-code Listing: `FUN_00538890`

> **Function:** `FUN_00538890` | **Entry:** `0x538890` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008232d8` | `0x8232d8` | — | [method.md](../FUN_008232d8_0x8232d8/method.md) | No |
| `_fread` | `0x823521` | — | [method.md](../fread_0x823521/method.md) | No |
| `_fclose` | `0x82318b` | — | [method.md](../fclose_0x82318b/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef size_t uint | typedef size_t uint | — |
| FILE * | FILE | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53889b` | **CALL** | `(unique, 0x10000066, 4)` | `(ram, 0x8232d8, 8), (stack, 0x4, 4), (stack, 0x10, 4)` | Direct function call |
| 1 | `0x53889b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x5388a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x5388a7` | **CBRANCH** | `` | `(ram, 0x5388ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x5388a9` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5388ad` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 6 | `0x5388b4` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5388b6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x5388bc` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(register, 0x18, 4), (stack, 0x8, 4)` | Integer addition |
| 9 | `0x5388bc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5388c2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x823521, 8), (unique, 0x6c00, 4), (const, 0x1, 4),...` | Direct function call |
| | | | | | |
| 11 | `0x5388ca` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000006e, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 12 | `0x5388ca` | **CAST** | `(unique, 0x1000006e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5388cc` | **CBRANCH** | `` | `(ram, 0x5388ea, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x5388ce` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 15 | `0x5388d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x5388d5` | **CBRANCH** | `` | `(ram, 0x5388b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x5388d8` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(register, 0x18, 4), (stack, 0x8, 4)` | Integer addition |
| 18 | `0x5388d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x5388d8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5388dc` | **CALL** | `` | `(ram, 0x82318b, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 21 | `0x5388e4` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x5388e9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 23 | `0x5388ec` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x5388f0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |