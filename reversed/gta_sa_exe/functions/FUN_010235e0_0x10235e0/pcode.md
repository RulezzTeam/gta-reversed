# P-code Listing: `FUN_010235e0`

> **Function:** `FUN_010235e0` | **Entry:** `0x10235e0` | **Total ops:** 24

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
| int | int | — |
| char * | char | — |
| typedef size_t uint | typedef size_t uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x10235e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x10235ea` | **CBRANCH** | `` | `(ram, 0x10235f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x10235ec` | **COPY** | `(register, 0x0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x10235f1` | **BRANCH** | `` | `(ram, 0x1023683, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x10235f8` | **CALL** | `(unique, 0x10000083, 4)` | `(ram, 0x10212a0, 8), (const, 0x1d, 4)` | Direct function call |
| 5 | `0x10235f8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x1023607` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 7 | `0x102360f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x101, 4)` | Integer addition |
| | | | | | |
| 8 | `0x1023615` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115cedd, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 9 | `0x1023626` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x102362a` | **CBRANCH** | `` | `(ram, 0x1023633, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x102362c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x1023631` | **BRANCH** | `` | `(ram, 0x1023683, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x1023644` | **CALL** | `` | `(ram, 0x116a2d0, 8), (register, 0x0, 4), (register, 0x0, ...` | Direct function call |
| 14 | `0x1023644` | **PTRSUB** | `(unique, 0x1000007f, 4)` | `(const, 0x0, 4), (const, 0x153d42c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x1023654` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1023060, 8), (const, 0x1, 4), (register, 0x0, 4),...` | Direct function call |
| | | | | | |
| 16 | `0x1023669` | **CALL** | `` | `(ram, 0x115ced8, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 17 | `0x1023671` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x1023675` | **CBRANCH** | `` | `(ram, 0x102367e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x1023677` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x102367c` | **BRANCH** | `` | `(ram, 0x1023683, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x102367e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x1023683` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x1023686` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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