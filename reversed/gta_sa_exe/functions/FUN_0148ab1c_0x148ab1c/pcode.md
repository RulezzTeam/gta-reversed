# P-code Listing: `FUN_0148ab1c`

> **Function:** `FUN_0148ab1c` | **Entry:** `0x148ab1c` | **Total ops:** 21

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `InlineIsEqualUnknown` | `0x1489d7c` | ATL | [method.md](../ATL_InlineIsEqualUnknown_0x1489d7c/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `_InternalQueryInterface` | `0x148a9bc` | ATL::CAccessibleProxy | [method.md](../ATL_CAccessibleProxy_InternalQueryInterface_0x148a9bc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| long | long | — |
| int | int | — |
| void * * | void | — |
| _GUID * | _GUID | [doc](../../types/structs/GUID/GUID.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148ab20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x148ab24` | **CBRANCH** | `` | `(ram, 0x148ab2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x148ab26` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004003, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x148ab2b` | **BRANCH** | `` | `(ram, 0x148ab79, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x148ab30` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 5 | `0x148ab36` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x148ab41` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1489d7c, 8), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 7 | `0x148ab46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x148ab48` | **CBRANCH** | `` | `(ram, 0x148ab60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x148ab50` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (stack, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 10 | `0x148ab55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x148ab5b` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 12 | `0x148ab5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x148ab5b` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 14 | `0x148ab5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x148ab5e` | **BRANCH** | `` | `(ram, 0x148ab76, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x148ab6b` | **PTRADD** | `(unique, 0x10000049, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x148ab6b` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x148ab6e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148a9bc, 8), (register, 0x4, 4), (stack, 0x8, 4),...` | Direct function call |
| | | | | | |
| 19 | `0x148ab79` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x148ab7c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |