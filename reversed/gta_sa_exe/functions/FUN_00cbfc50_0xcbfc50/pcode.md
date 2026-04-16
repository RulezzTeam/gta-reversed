# P-code Listing: `FUN_00cbfc50`

> **Function:** `FUN_00cbfc50` | **Entry:** `0xcbfc50` | **Total ops:** 47

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1301884, 4)` | — | — | Yes |
| `?` | `(ram, 0x155764e, 4)` | — | — | Yes |
| `FUN_00cbf050` | `0xcbf050` | — | [method.md](../FUN_00cbf050_0xcbf050/method.md) | No |
| `FUN_00cbf2e0` | `0xcbf2e0` | — | [method.md](../FUN_00cbf2e0_0xcbf2e0/method.md) | No |
| `?` | `(ram, 0x1557656, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcbfc76` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1301884, 4), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Indirect (virtual/computed) function call |
| 1 | `0xcbfc76` | **INDIRECT** | `(ram, 0x1301884, 4)` | `(ram, 0x1301884, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0xcbfc76` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0xcbfc76` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0xcbfc76` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0x8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0xcbfc76` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0x14, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0xcbfc7f` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 7 | `0xcbfc7f` | **INDIRECT** | `(ram, 0x1301884, 4)` | `(ram, 0x1301884, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0xcbfc7f` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0xcbfc7f` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0xcbfc7f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0xcbfc7f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0xcbfc88` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0xcbfc8c` | **CBRANCH** | `` | `(ram, 0xcbfcc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0xcbfc92` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcbf050, 8), (stack, 0x4, 4)` | Direct function call |
| 15 | `0xcbfc92` | **INDIRECT** | `(ram, 0x1301884, 4)` | `(ram, 0x1301884, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0xcbfc92` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0xcbfc92` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0xcbfc92` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0xcbfc92` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0xcbfc9a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0xcbfc9c` | **CBRANCH** | `` | `(ram, 0xcbfcc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0xcbfcbc` | **CALL** | `` | `(ram, 0xcbf2e0, 8), (register, 0x0, 4)` | Direct function call |
| 23 | `0xcbfcbc` | **INDIRECT** | `(ram, 0x1301884, 4)` | `(ram, 0x1301884, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0xcbfcbc` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0xcbfcbc` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0xcbfcbc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0xcbfcbc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0xcbfcc4` | **MULTIEQUAL** | `(ram, 0x1301884, 4)` | `(ram, 0x1301884, 4), (ram, 0x1301884, 4), (ram, 0x1301884...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0xcbfcc4` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0xcbfcc4` | **MULTIEQUAL** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (ram, 0x1557656, 4), (ram, 0x1557656...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0xcbfcc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0xcbfcc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0xcbfcc8` | **CALLIND** | `` | `(ram, 0x1557656, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 34 | `0xcbfcc8` | **INDIRECT** | `(ram, 0x1301884, 4)` | `(ram, 0x1301884, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0xcbfcc8` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0xcbfcc8` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0xcbfcc8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0xcbfcc8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0xcbfccf` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 40 | `0xcbfccf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0xcbfccf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0xcbfcd8` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 43 | `0xcbfcd8` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| 44 | `0xcbfcd8` | **COPY** | `(ram, 0x1301884, 4)` | `(ram, 0x1301884, 4)` | Direct copy/assignment of a value |
| 45 | `0xcbfcd8` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 46 | `0xcbfcd8` | **COPY** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |