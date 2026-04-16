# P-code Listing: `FUN_0145bdfc`

> **Function:** `FUN_0145bdfc` | **Entry:** `0x145bdfc` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0145be4c` | `0x145be4c` | — | [method.md](../FUN_0145be4c_0x145be4c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145be0d` | **CALL** | `(unique, 0x1000004b, 4)` | `(ram, 0x145be4c, 8), (const, 0x1fe, 4), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x145be0d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x145be18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x145be1c` | **CBRANCH** | `` | `(ram, 0x145be35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x145be21` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x145be26` | **COPY** | `(unique, 0x1000003b, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 6 | `0x145be26` | **COPY** | `(unique, 0x10000043, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x145be29` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x145be29` | **CBRANCH** | `` | `(ram, 0x145be2b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 9 | `0x145be29` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 10 | `0x145be29` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 11 | `0x145be29` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 12 | `0x145be29` | **BRANCH** | `` | `(ram, 0x145be29, 1)` | Unconditional jump to target address |
| 13 | `0x145be29` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x145be29` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000003b, 4), (unique, 0x1000003f, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x145be29` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000043, 4), (unique, 0x10000047, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x145be29` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x145be29` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x145be29` | **COPY** | `(unique, 0x1000003f, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 19 | `0x145be29` | **COPY** | `(unique, 0x10000047, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x145be2b` | **LOAD** | `(unique, 0x13b00, 2)` | `(const, 0x1a1, 4), (unique, 0x1000004f, 4)` | Load value from memory address |
| 21 | `0x145be2b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000053, 4), (unique, 0x13...` | Store value to memory address |
| 22 | `0x145be2b` | **CAST** | `(unique, 0x1000004f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 23 | `0x145be2b` | **CAST** | `(unique, 0x10000053, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x145be33` | **BRANCH** | `` | `(ram, 0x145be3c, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x145be41` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |