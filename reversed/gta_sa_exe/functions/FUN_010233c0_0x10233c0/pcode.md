# P-code Listing: `FUN_010233c0`

> **Function:** `FUN_010233c0` | **Entry:** `0x10233c0` | **Total ops:** 20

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
| 0 | `0x10233c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x10233ca` | **CBRANCH** | `` | `(ram, 0x10233d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x10233cc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x10233d1` | **BRANCH** | `` | `(ram, 0x1023456, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x10233d8` | **CALL** | `(unique, 0x1000007f, 4)` | `(ram, 0x10212a0, 8), (const, 0x1a, 4)` | Direct function call |
| 5 | `0x10233d8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x10233e7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 7 | `0x10233ef` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x101, 4)` | Integer addition |
| | | | | | |
| 8 | `0x10233f5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115cedd, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 9 | `0x1023406` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x102340a` | **CBRANCH** | `` | `(ram, 0x1023413, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x102340c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x1023411` | **BRANCH** | `` | `(ram, 0x1023456, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x1023424` | **CALL** | `` | `(ram, 0x116a2d0, 8), (register, 0x0, 4), (register, 0x0, ...` | Direct function call |
| 14 | `0x1023424` | **PTRSUB** | `(unique, 0x1000007b, 4)` | `(const, 0x0, 4), (const, 0x153d414, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x1023434` | **CALL** | `` | `(ram, 0x1023060, 8), (const, 0x1, 4), (register, 0x0, 4),...` | Direct function call |
| | | | | | |
| 16 | `0x1023449` | **CALL** | `` | `(ram, 0x115ced8, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 17 | `0x1023451` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x1023456` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x1023459` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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