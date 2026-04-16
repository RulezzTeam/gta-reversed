# P-code Listing: `FUN_01023460`

> **Function:** `FUN_01023460` | **Entry:** `0x1023460` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_010212a0` | `0x10212a0` | — | [method.md](../FUN_010212a0_0x10212a0/method.md) | No |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `operator_new` | `0x115cedd` | — | [method.md](../operator_new_0x115cedd/method.md) | No |
| `FUN_0116a2d0` | `0x116a2d0` | — | [method.md](../FUN_0116a2d0_0x116a2d0/method.md) | No |
| `FUN_01023060` | `0x1023060` | — | [method.md](../FUN_01023060_0x1023060/method.md) | No |
| `_free` | `0x115ced8` | — | [method.md](../free_0x115ced8/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| char * | char | — |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1023466` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x102346a` | **CBRANCH** | `` | `(ram, 0x1023476, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x102346c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1023471` | **BRANCH** | `` | `(ram, 0x10234f6, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x1023478` | **CALL** | `(unique, 0x1000007f, 4)` | `(ram, 0x10212a0, 8), (const, 0x1b, 4)` | Direct function call |
| 5 | `0x1023478` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x1023487` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 7 | `0x102348f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x101, 4)` | Integer addition |
| | | | | | |
| 8 | `0x1023495` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115cedd, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 9 | `0x10234a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x10234aa` | **CBRANCH** | `` | `(ram, 0x10234b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x10234ac` | **COPY** | `(register, 0x0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x10234b1` | **BRANCH** | `` | `(ram, 0x10234f6, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x10234c4` | **CALL** | `` | `(ram, 0x116a2d0, 8), (register, 0x0, 4), (register, 0x0, ...` | Direct function call |
| 14 | `0x10234c4` | **PTRSUB** | `(unique, 0x1000007b, 4)` | `(const, 0x0, 4), (const, 0x153d41c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x10234d4` | **CALL** | `` | `(ram, 0x1023060, 8), (const, 0x1, 4), (register, 0x0, 4),...` | Direct function call |
| | | | | | |
| 16 | `0x10234e9` | **CALL** | `` | `(ram, 0x115ced8, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 17 | `0x10234f1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x10234f6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x10234f9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |