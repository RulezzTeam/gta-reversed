# P-code Listing: `FUN_00e3c710`

> **Function:** `FUN_00e3c710` | **Entry:** `0xe3c710` | **Total ops:** 25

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
| `operator_new` | `0x115c14d` | — | [method.md](../operator_new_0x115c14d/method.md) | No |
| `CreateIndirect` | `0x108b690` | CDialog | [method.md](../CDialog_CreateIndirect_0x108b690/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `_free` | `0x115be08` | — | [method.md](../free_0x115be08/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| DLGTEMPLATE * | DLGTEMPLATE | [doc](../../types/structs/DLGTEMPLATE/DLGTEMPLATE.md) |
| CWnd * | CWnd | [doc](../../types/structs/CWnd/CWnd.md) |
| int | int | — |
| undefined4 | undefined4 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xe3c71c` | **LOAD** | `(unique, 0x10000091, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 1 | `0xe3c71c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0xe3c721` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 3 | `0xe3c721` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 4 | `0xe3c729` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x10000095, 4), (register, 0x0, 4)` | Signed integer remainder / modulo |
| 5 | `0xe3c729` | **CAST** | `(unique, 0x10000095, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0xe3c72b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0xe3c72d` | **CBRANCH** | `` | `(ram, 0xe3c736, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0xe3c72f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0xe3c734` | **BRANCH** | `` | `(ram, 0xe3c797, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0xe3c73a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c14d, 8), (unique, 0x10000099, 4)` | Direct function call |
| 11 | `0xe3c73a` | **CAST** | `(unique, 0x10000099, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0xe3c74b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0xe3c74f` | **CBRANCH** | `` | `(ram, 0xe3c758, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0xe3c751` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0xe3c756` | **BRANCH** | `` | `(ram, 0xe3c797, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0xe3c767` | **PTRADD** | `(unique, 0x1000009d, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0xe3c767` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0xe3c76a` | **CALL** | `` | `(ram, 0x108b690, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| | | | | | |
| 19 | `0xe3c77b` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0x4, 4), (register, 0x0, 4),...` | Direct function call |
| 20 | `0xe3c77b` | **CAST** | `(unique, 0x100000a1, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0xe3c78d` | **CALL** | `` | `(ram, 0x115be08, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 22 | `0xe3c795` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0xe3c797` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0xe3c79a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |